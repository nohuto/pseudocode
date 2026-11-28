/*
 * XREFs of sub_1804EA42C @ 0x1804EA42C
 * Callers:
 *     sub_1804E55F0 @ 0x1804E55F0 (sub_1804E55F0.c)
 * Callees:
 *     sub_180098770 @ 0x180098770 (sub_180098770.c)
 *     sub_1800AF488 @ 0x1800AF488 (sub_1800AF488.c)
 *     __security_check_cookie @ 0x180114150 (__security_check_cookie.c)
 *     sub_1801E9A14 @ 0x1801E9A14 (sub_1801E9A14.c)
 *     sub_180295A9C @ 0x180295A9C (sub_180295A9C.c)
 *     sub_1804E8148 @ 0x1804E8148 (sub_1804E8148.c)
 */

void **__fastcall sub_1804EA42C(void **a1, __int64 a2)
{
  unsigned int StagedPackagePathByFullName2; // eax
  __int64 v5; // rdx
  __int64 v6; // r8
  void **v7; // rax
  void **v8; // rdi
  unsigned int v9; // eax
  LPVOID pv; // [rsp+20h] [rbp-28h] BYREF
  int v12; // [rsp+28h] [rbp-20h] BYREF
  _UNKNOWN *retaddr; // [rsp+48h] [rbp+0h]

  *a1 = 0LL;
  v12 = 0;
  StagedPackagePathByFullName2 = GetStagedPackagePathByFullName2(a2, 2LL, &v12);
  if ( StagedPackagePathByFullName2 == 122 )
  {
    v7 = (void **)sub_180098770(&pv, 0LL, (unsigned int)(v12 - 1));
    v8 = v7;
    if ( a1 != v7 )
    {
      sub_1800AF488(a1, *v7);
      *v8 = 0LL;
    }
    if ( pv )
      CoTaskMemFree(pv);
    if ( *a1 )
    {
      v9 = GetStagedPackagePathByFullName2(a2, 2LL, &v12);
      if ( v9 )
        sub_180295A9C(
          (int)retaddr,
          221,
          (int)"internal\\shellcommondesktopbase\\inc\\tiles\\ShellMRTHelper.Common.h",
          v9);
    }
    else
    {
      sub_1801E9A14(
        (int)retaddr,
        225,
        (int)"internal\\shellcommondesktopbase\\inc\\tiles\\ShellMRTHelper.Common.h",
        0x8007000E);
    }
  }
  else if ( StagedPackagePathByFullName2 != 1168 && StagedPackagePathByFullName2 != 15701 )
  {
    sub_1804E8148((int)retaddr, v5, v6, StagedPackagePathByFullName2);
  }
  return a1;
}
