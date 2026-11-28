/*
 * XREFs of sub_180014BAC @ 0x180014BAC
 * Callers:
 *     sub_1800147DC @ 0x1800147DC (sub_1800147DC.c)
 *     sub_180014B3C @ 0x180014B3C (sub_180014B3C.c)
 *     sub_18003D968 @ 0x18003D968 (sub_18003D968.c)
 *     sub_180078478 @ 0x180078478 (sub_180078478.c)
 *     sub_180085914 @ 0x180085914 (sub_180085914.c)
 *     sub_180085B48 @ 0x180085B48 (sub_180085B48.c)
 *     sub_1800AB404 @ 0x1800AB404 (sub_1800AB404.c)
 *     sub_1800C5F4C @ 0x1800C5F4C (sub_1800C5F4C.c)
 *     sub_1801122A8 @ 0x1801122A8 (sub_1801122A8.c)
 *     sub_18011235C @ 0x18011235C (sub_18011235C.c)
 *     sub_180200310 @ 0x180200310 (sub_180200310.c)
 *     sub_18027C5F4 @ 0x18027C5F4 (sub_18027C5F4.c)
 * Callees:
 *     __security_check_cookie @ 0x180114150 (__security_check_cookie.c)
 *     memset @ 0x18011552C (memset.c)
 *     sub_1801E01AC @ 0x1801E01AC (sub_1801E01AC.c)
 */

bool __fastcall sub_180014BAC(__int64 a1, int a2, int *a3)
{
  int v3; // r9d
  int v4; // eax
  _BYTE v6[144]; // [rsp+20h] [rbp-A8h] BYREF

  v3 = *(_DWORD *)(a1 + 72);
  if ( v3 < 1 )
  {
    memset(v6, 0, sizeof(v6));
    sub_1801E01AC(v6);
  }
  v4 = *(_DWORD *)(a1 + 76);
  if ( v4 >= 0 )
  {
    *(_DWORD *)(a1 + 76) = a2;
    v4 = a2;
  }
  if ( a3 )
  {
    *a3 = v4;
    v3 = *(_DWORD *)(a1 + 72);
  }
  *(_DWORD *)(a1 + 72) = v3 - 1;
  return v3 == 1;
}
