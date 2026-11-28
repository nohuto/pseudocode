/*
 * XREFs of _LinkWindow_RegisterClass@0 @ 0x69AABF20
 * Callers:
 *     ?_ShowWizard@CCDBurn@@AAEJXZ @ 0x69A33839 (-_ShowWizard@CCDBurn@@AAEJXZ.c)
 * Callees:
 *     _SHActivateContext@4 @ 0x69952993 (_SHActivateContext@4.c)
 *     @__security_check_cookie@4 @ 0x6997BDB0 (@__security_check_cookie@4.c)
 *     _InitCommonControlsEx@4 @ 0x69CEE5EA (_InitCommonControlsEx@4.c)
 */

BOOL __stdcall LinkWindow_RegisterClass()
{
  BOOL ClassInfoW; // esi
  ULONG_PTR v2; // [esp-4h] [ebp-44h]
  tagWNDCLASSW WndClass; // [esp+8h] [ebp-38h] BYREF
  INITCOMMONCONTROLSEX picce; // [esp+30h] [ebp-10h] BYREF
  ULONG_PTR ulCookie; // [esp+38h] [ebp-8h] BYREF

  picce.dwSize = 8;
  picce.dwICC = 0x8000;
  InitCommonControlsEx(&picce);
  LODWORD(ulCookie) = 0;
  SHActivateContext(&ulCookie);
  ClassInfoW = GetClassInfoW(0, L"SysLink", &WndClass);
  if ( (_DWORD)ulCookie )
  {
    LODWORD(v2) = ulCookie;
    DeactivateActCtx(0, v2);
  }
  if ( ClassInfoW )
  {
    WndClass.lpszClassName = L"Link Window";
    RegisterClassW(&WndClass);
  }
  return ClassInfoW;
}
