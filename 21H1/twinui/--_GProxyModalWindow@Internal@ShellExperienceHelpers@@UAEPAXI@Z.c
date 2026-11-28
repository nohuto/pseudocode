/*
 * XREFs of ??_GProxyModalWindow@Internal@ShellExperienceHelpers@@UAEPAXI@Z @ 0x102CB950
 * Callers:
 *     ??_EProxyModalWindow@Internal@ShellExperienceHelpers@@WBA@AEPAXI@Z @ 0x1015D8C0 (--_EProxyModalWindow@Internal@ShellExperienceHelpers@@WBA@AEPAXI@Z.c)
 * Callees:
 *     ??1ProxyModalWindow@Internal@ShellExperienceHelpers@@UAE@XZ @ 0x102CAFD6 (--1ProxyModalWindow@Internal@ShellExperienceHelpers@@UAE@XZ.c)
 */

ShellExperienceHelpers::Internal::ProxyModalWindow *__thiscall ShellExperienceHelpers::Internal::ProxyModalWindow::`scalar deleting destructor'(
        ShellExperienceHelpers::Internal::ProxyModalWindow *this,
        char a2)
{
  ShellExperienceHelpers::Internal::ProxyModalWindow::~ProxyModalWindow(this);
  if ( (a2 & 1) != 0 )
    operator delete(this);
  return this;
}
