/*
 * XREFs of ?_IsWindowClass@@YGHPAUHWND__@@PBG@Z @ 0x69A3619F
 * Callers:
 *     ?StubWndProc@@YGJPAUHWND__@@IIJ@Z @ 0x69A35E30 (-StubWndProc@@YGJPAUHWND__@@IIJ@Z.c)
 *     ?_FindStubForPidlClass@@YGPAUHWND__@@HPBU_ITEMIDLIST_ABSOLUTE@@@Z @ 0x69A360F8 (-_FindStubForPidlClass@@YGPAUHWND__@@HPBU_ITEMIDLIST_ABSOLUTE@@@Z.c)
 * Callees:
 *     @__security_check_cookie@4 @ 0x6997BDB0 (@__security_check_cookie@4.c)
 */

int __fastcall _IsWindowClass(HWND a1, const WCHAR *a2)
{
  int v3; // esi
  WCHAR ClassName[128]; // [esp+8h] [ebp-104h] BYREF

  if ( !GetClassNameW(a1, ClassName, 128) )
    return 0;
  v3 = 1;
  if ( CompareStringOrdinal(ClassName, -1, a2, -1, 1) != 2 )
    return 0;
  return v3;
}
