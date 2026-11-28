/*
 * XREFs of sub_18058A460 @ 0x18058A460
 * Callers:
 *     <none>
 * Callees:
 *     __security_check_cookie @ 0x180114150 (__security_check_cookie.c)
 *     sub_18058B430 @ 0x18058B430 (sub_18058B430.c)
 *     sub_18058B7C4 @ 0x18058B7C4 (sub_18058B7C4.c)
 *     sub_18058D34C @ 0x18058D34C (sub_18058D34C.c)
 *     sub_18058D620 @ 0x18058D620 (sub_18058D620.c)
 */

__int64 __fastcall sub_18058A460(__int64 a1, _DWORD *a2, char a3)
{
  const WCHAR *v6; // r8
  __int64 v7; // rdx
  int v8; // edx
  int v9; // ecx
  WCHAR String1[264]; // [rsp+30h] [rbp-238h] BYREF

  *a2 = 0;
  if ( (int)sub_18058B430(String1) >= 0 )
  {
    v6 = *(const WCHAR **)(a1 + 616);
    if ( (v6 || String1[0]) && CompareStringOrdinal(String1, -1, v6, -1, 1) != 2 )
    {
      sub_18058D620(a1 + 16, 0LL);
      LOBYTE(v7) = 1;
      sub_18058D34C(a1 + 16, v7);
    }
  }
  CoTaskMemFree(*(LPVOID *)(a1 + 616));
  *(_QWORD *)(a1 + 616) = 0LL;
  if ( (qword_180705B40 & 1) != 0 )
    sub_18058B7C4(v9, v8, (unsigned int)L"CSlideshowWorker::WallpaperChangedWorkItem", 0, *a2, a3);
  return 0LL;
}
