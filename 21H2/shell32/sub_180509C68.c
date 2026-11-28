/*
 * XREFs of sub_180509C68 @ 0x180509C68
 * Callers:
 *     sub_1800A6FE0 @ 0x1800A6FE0 (sub_1800A6FE0.c)
 * Callees:
 *     sub_18003242C @ 0x18003242C (sub_18003242C.c)
 *     sub_180121B74 @ 0x180121B74 (sub_180121B74.c)
 *     sub_180508128 @ 0x180508128 (sub_180508128.c)
 *     sub_1805081A0 @ 0x1805081A0 (sub_1805081A0.c)
 *     sub_180508494 @ 0x180508494 (sub_180508494.c)
 *     sub_1805092B4 @ 0x1805092B4 (sub_1805092B4.c)
 *     sub_18050935C @ 0x18050935C (sub_18050935C.c)
 *     sub_180509620 @ 0x180509620 (sub_180509620.c)
 */

void __fastcall sub_180509C68(int a1)
{
  __int64 v2; // rcx
  __int64 v3; // rcx
  int v4; // eax
  int v5; // eax
  _UNKNOWN *retaddr; // [rsp+38h] [rbp+0h]
  int SystemMetrics; // [rsp+48h] [rbp+10h] BYREF
  int v8; // [rsp+50h] [rbp+18h] BYREF

  if ( !byte_180707448 )
  {
    byte_180707448 = 1;
    v8 = a1;
    SystemMetrics = GetSystemMetrics(67);
    sub_180508128(&v8, &SystemMetrics);
    if ( a1
      || (SystemMetrics = 0,
          sub_18003242C(
            HKEY_LOCAL_MACHINE,
            L"SOFTWARE\\Microsoft\\Windows\\CurrentVersion\\OOBE",
            L"LaunchUserOOBE",
            0,
            &SystemMetrics),
          !SystemMetrics) )
    {
      SystemMetrics = a1;
      sub_180508494(v2, &SystemMetrics);
    }
    else
    {
      sub_180509620(v2);
      sub_1805081A0();
      v4 = sub_18050935C(v3);
      if ( v4 < 0 )
        sub_180121B74((int)retaddr, 149, (int)"shell\\shell32\\unicpp\\shellinfracriticalerror.cpp", v4);
      v5 = sub_1805092B4();
      if ( v5 < 0 )
        sub_180121B74((int)retaddr, 150, (int)"shell\\shell32\\unicpp\\shellinfracriticalerror.cpp", v5);
    }
  }
}
