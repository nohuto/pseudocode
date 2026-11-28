/*
 * XREFs of ??_GEnterpriseChromeServiceProvider@@UAEPAXI@Z @ 0x10239702
 * Callers:
 *     ??_EEnterpriseChromeServiceProvider@@WM@AEPAXI@Z @ 0x1015AC10 (--_EEnterpriseChromeServiceProvider@@WM@AEPAXI@Z.c)
 * Callees:
 *     ??1EnterpriseChromeServiceProvider@@UAE@XZ @ 0x102395E8 (--1EnterpriseChromeServiceProvider@@UAE@XZ.c)
 */

EnterpriseChromeServiceProvider *__thiscall EnterpriseChromeServiceProvider::`scalar deleting destructor'(
        EnterpriseChromeServiceProvider *this,
        char a2)
{
  EnterpriseChromeServiceProvider::~EnterpriseChromeServiceProvider(this);
  if ( (a2 & 1) != 0 )
    operator delete(this);
  return this;
}
