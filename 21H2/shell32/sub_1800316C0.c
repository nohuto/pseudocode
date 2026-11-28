/*
 * XREFs of sub_1800316C0 @ 0x1800316C0
 * Callers:
 *     sub_18001C95C @ 0x18001C95C (sub_18001C95C.c)
 *     sub_18010A900 @ 0x18010A900 (sub_18010A900.c)
 * Callees:
 *     sub_180070E9C @ 0x180070E9C (sub_180070E9C.c)
 *     __security_check_cookie @ 0x180114150 (__security_check_cookie.c)
 */

__int64 __fastcall sub_1800316C0(__int64 a1)
{
  DWORD pcbData[2]; // [rsp+30h] [rbp-18h] BYREF

  *(_QWORD *)pcbData = a1;
  sub_180070E9C();
  *(_QWORD *)(a1 + 240) = 0LL;
  *(_QWORD *)(a1 + 272) = 0LL;
  *(_QWORD *)(a1 + 288) = 0LL;
  *(_QWORD *)(a1 + 296) = 0LL;
  *(_QWORD *)(a1 + 320) = 0LL;
  *(_QWORD *)(a1 + 352) = 0LL;
  *(_QWORD *)(a1 + 360) = 0LL;
  *(_QWORD *)a1 = &off_1805AD178;
  *(_QWORD *)(a1 + 200) = off_1805AD160;
  *(_QWORD *)(a1 + 208) = off_1805AD138;
  *(_QWORD *)(a1 + 224) = off_1805AD100;
  *(_QWORD *)(a1 + 232) = off_1805AD0C8;
  if ( !dword_1807026A0 )
  {
    pcbData[0] = 4;
    if ( SHRegGetValueFromHKCUHKLM(
           L"Software\\Microsoft\\Windows\\CurrentVersion\\Explorer",
           L"DetailsPaneMaxAutoExtract",
           24,
           0LL,
           &dword_1807026A0,
           pcbData)
      || !dword_1807026A0 )
    {
      dword_1807026A0 = 15;
    }
  }
  *(_DWORD *)(a1 + 348) = -1;
  return a1;
}
