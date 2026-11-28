/*
 * XREFs of _CPL_Open@12 @ 0x69A7FAD2
 * Callers:
 *     ?Open@COpenControlPanel@@UAGJPBG0PAUIUnknown@@@Z @ 0x698A4B70 (-Open@COpenControlPanel@@UAGJPBG0PAUIUnknown@@@Z.c)
 *     ?CallBack@CControlPanelFolder@@UAGJPAUIShellFolder@@PAUHWND__@@PAUIDataObject@@IIJ@Z @ 0x69BA9630 (-CallBack@CControlPanelFolder@@UAGJPAUIShellFolder@@PAUHWND__@@PAUIDataObject@@IIJ@Z.c)
 * Callees:
 *     @__security_check_cookie@4 @ 0x6997BDB0 (@__security_check_cookie@4.c)
 *     ?CPL_SwitchToOrLaunch@@YGHPAUHWND__@@PAUHINSTANCE__@@PBGHK@Z @ 0x69A7EB0A (-CPL_SwitchToOrLaunch@@YGHPAUHWND__@@PAUHINSTANCE__@@PBGHK@Z.c)
 *     _CPL_LaunchRunDLLProcess@12 @ 0x69A7FA27 (_CPL_LaunchRunDLLProcess@12.c)
 */

BOOL __fastcall CPL_Open(unsigned int a1, HWND a2, int a3)
{
  HWND v3; // esi
  int v4; // edi
  int v7; // [esp+0h] [ebp-224h]
  unsigned int v8; // [esp+4h] [ebp-220h]
  WCHAR Buffer[262]; // [esp+10h] [ebp-214h] BYREF

  v3 = (HWND)a1;
  v4 = 0;
  if ( (a1 & 0xFFFF0000) == 0 )
  {
    if ( !LoadStringW(g_hinst, a1, Buffer, 260) )
      return v4;
    v3 = (HWND)Buffer;
  }
  if ( v3 )
  {
    if ( a3 )
      return CPL_LaunchRunDLLProcess((int)v3, a2, a3);
    v4 = CPL_SwitchToOrLaunch(0, v3, (HWND)1, (const unsigned __int16 *)2, v7, v8);
    if ( !v4 )
      return CPL_LaunchRunDLLProcess((int)v3, a2, a3);
  }
  return v4;
}
