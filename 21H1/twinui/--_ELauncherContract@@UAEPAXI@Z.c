/*
 * XREFs of ??_ELauncherContract@@UAEPAXI@Z @ 0x10382B20
 * Callers:
 *     <none>
 * Callees:
 *     ??1LauncherContract@@UAE@XZ @ 0x10382AB6 (--1LauncherContract@@UAE@XZ.c)
 */

LauncherContract *__thiscall LauncherContract::`vector deleting destructor'(LauncherContract *this, char a2)
{
  LauncherContract::~LauncherContract(this);
  if ( (a2 & 1) != 0 )
    operator delete(this);
  return this;
}
