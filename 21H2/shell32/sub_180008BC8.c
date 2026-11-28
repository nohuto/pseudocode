/*
 * XREFs of sub_180008BC8 @ 0x180008BC8
 * Callers:
 *     sub_180008B00 @ 0x180008B00 (sub_180008B00.c)
 * Callees:
 *     sub_1800096AC @ 0x1800096AC (sub_1800096AC.c)
 *     sub_180088048 @ 0x180088048 (sub_180088048.c)
 *     sub_1800C41E4 @ 0x1800C41E4 (sub_1800C41E4.c)
 *     __security_check_cookie @ 0x180114150 (__security_check_cookie.c)
 */

__int64 __fastcall sub_180008BC8(_QWORD *a1, __int64 a2, __int64 a3)
{
  int v4; // edi
  __int64 v6; // rax
  unsigned int v7; // [rsp+30h] [rbp-28h] BYREF
  unsigned int v8; // [rsp+34h] [rbp-24h] BYREF
  _BYTE v9[16]; // [rsp+38h] [rbp-20h] BYREF

  if ( (qword_180705B40 & 1) != 0 )
    sub_180088048(a1, &unk_180649FC0, a3, 1LL, v9);
  v4 = -2147467259;
  if ( a1[22] )
  {
    v4 = sub_1800096AC(a1);
    if ( v4 >= 0 )
    {
      if ( (int)sub_1800C41E4(
                  -2147483646LL,
                  L"SOFTWARE\\Microsoft\\Windows\\CurrentVersion\\Explorer\\SyncIntegration",
                  L"TestCacheTimeout",
                  &v8) >= 0 )
        a1[16] = v8;
      if ( (int)sub_1800C41E4(
                  -2147483646LL,
                  L"SOFTWARE\\Microsoft\\Windows\\CurrentVersion\\Explorer\\SyncIntegration",
                  L"TestCacheMaxEntries",
                  &v7) >= 0 )
      {
        v6 = 128LL;
        if ( v7 < 0x80 )
          v6 = v7;
        a1[17] = v6;
      }
    }
  }
  if ( (qword_180705B40 & 1) != 0 )
    sub_180088048(a1, &unk_18064B980, a3, 1LL, v9);
  return (unsigned int)v4;
}
