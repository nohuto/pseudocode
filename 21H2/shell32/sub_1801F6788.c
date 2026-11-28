/*
 * XREFs of sub_1801F6788 @ 0x1801F6788
 * Callers:
 *     sub_1801F1CA0 @ 0x1801F1CA0 (sub_1801F1CA0.c)
 *     sub_1801FBD0C @ 0x1801FBD0C (sub_1801FBD0C.c)
 *     sub_1804C4458 @ 0x1804C4458 (sub_1804C4458.c)
 * Callees:
 *     __security_check_cookie @ 0x180114150 (__security_check_cookie.c)
 *     sub_1801F4C5C @ 0x1801F4C5C (sub_1801F4C5C.c)
 *     sub_1801F58D0 @ 0x1801F58D0 (sub_1801F58D0.c)
 */

int __fastcall sub_1801F6788(__int64 a1, int a2, _WORD *a3)
{
  int result; // eax
  int v7; // [rsp+40h] [rbp-58h] BYREF
  WCHAR RootPathName[4]; // [rsp+48h] [rbp-50h] BYREF
  WCHAR Buffer[20]; // [rsp+50h] [rbp-48h] BYREF

  *a3 = 0;
  result = sub_1801F4C5C(a1, L"Disc Label", a3, 0x22u);
  if ( result < 0 )
  {
    if ( (int)sub_1801F4C5C(a1, L"Blank Disc", &v7, 4u) < 0 || v7 )
      goto LABEL_9;
    *(_DWORD *)RootPathName = a2;
    if ( a2 == -1 )
    {
      sub_1801F58D0(a1, RootPathName);
      a2 = *(_DWORD *)RootPathName;
    }
    if ( a2 < 0
      || (api_ms_win_shcore_path_l1_1_0_172(RootPathName, (unsigned int)a2), !RootPathName[0])
      || (result = GetVolumeInformationW(RootPathName, a3, 0x11u, 0LL, 0LL, 0LL, 0LL, 0)) == 0 )
    {
LABEL_9:
      result = LoadStringW(hInstance, 0x3117u, Buffer, 17);
      if ( result )
        return GetDateFormatW(0x400u, 0, 0LL, Buffer, a3, 17);
    }
  }
  return result;
}
