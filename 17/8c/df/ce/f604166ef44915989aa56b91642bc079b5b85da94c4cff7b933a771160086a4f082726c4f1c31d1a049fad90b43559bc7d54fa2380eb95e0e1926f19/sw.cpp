void build(Solution &s)
{
    auto &p = s.addLibrary("Neargye.nameof", "0.12.0");
    p += Git("https://github.com/Neargye/nameof", "v{v}");
}
