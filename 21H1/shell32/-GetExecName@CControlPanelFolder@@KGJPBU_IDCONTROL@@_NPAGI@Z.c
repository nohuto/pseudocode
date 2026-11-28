/*
 * XREFs of ?GetExecName@CControlPanelFolder@@KGJPBU_IDCONTROL@@_NPAGI@Z @ 0x698AAFB1
 * Callers:
 *     ?_GetFullCPLName@CControlPanelFolder@@CGJPBU_IDCONTROL@@_NPAGI@Z @ 0x698AAF5E (-_GetFullCPLName@CControlPanelFolder@@CGJPBU_IDCONTROL@@_NPAGI@Z.c)
 *     ?CallBack@CControlPanelFolder@@UAGJPAUIShellFolder@@PAUHWND__@@PAUIDataObject@@IIJ@Z @ 0x69BA9630 (-CallBack@CControlPanelFolder@@UAGJPAUIShellFolder@@PAUHWND__@@PAUIDataObject@@IIJ@Z.c)
 * Callees:
 *     ?GetDisplayName@CControlPanelFolder@@KGJPBU_IDCONTROL@@PAGI@Z @ 0x698AB03A (-GetDisplayName@CControlPanelFolder@@KGJPBU_IDCONTROL@@PAGI@Z.c)
 *     ?GetModuleMapped@CControlPanelFolder@@KGJPBU_IDCONTROL@@_NPAGIPAI2I@Z @ 0x698AB06F (-GetModuleMapped@CControlPanelFolder@@KGJPBU_IDCONTROL@@_NPAGIPAI2I@Z.c)
 *     ?StringCchPrintfW@@YAJPAGIPBGZZ @ 0x699385D0 (-StringCchPrintfW@@YAJPAGIPBGZZ.c)
 *     @__security_check_cookie@4 @ 0x6997BDB0 (@__security_check_cookie@4.c)
 */

int __userpurge CControlPanelFolder::GetExecName@<eax>(
        bool a1@<cl>,
        const struct _IDCONTROL *a2,
        unsigned int a3,
        unsigned __int16 *a4,
        unsigned int a5)
{
  int result; // eax
  unsigned __int16 *v6; // [esp+0h] [ebp-420h]
  unsigned __int16 *v7; // [esp+0h] [ebp-420h]
  unsigned int v8; // [esp+4h] [ebp-41Ch]
  unsigned int v9; // [esp+4h] [ebp-41Ch]
  _BYTE v10[520]; // [esp+Ch] [ebp-414h] BYREF
  _WORD v11[260]; // [esp+214h] [ebp-20Ch] BYREF

  result = CControlPanelFolder::GetModuleMapped(
             (const struct _IDCONTROL *)v10,
             a1,
             0,
             (unsigned int)v11,
             (unsigned int *)0x104,
             v6,
             v8);
  if ( result >= 0 )
  {
    if ( !v11[0] )
      result = CControlPanelFolder::GetDisplayName((const struct _IDCONTROL *)0x104, v7, v9);
    if ( result >= 0 )
      return StringCchPrintfW((unsigned __int16 *)a2, a3, L"\"%s\",%s", v10, v11);
  }
  return result;
}
