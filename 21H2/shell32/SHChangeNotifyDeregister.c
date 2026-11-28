/*
 * XREFs of SHChangeNotifyDeregister @ 0x18007B900
 * Callers:
 *     sub_180059EC4 @ 0x180059EC4 (sub_180059EC4.c)
 *     sub_18007D158 @ 0x18007D158 (sub_18007D158.c)
 *     sub_1800D16E0 @ 0x1800D16E0 (sub_1800D16E0.c)
 *     sub_1800E7334 @ 0x1800E7334 (sub_1800E7334.c)
 *     sub_1801FBD0C @ 0x1801FBD0C (sub_1801FBD0C.c)
 *     sub_1803446F0 @ 0x1803446F0 (sub_1803446F0.c)
 *     sub_180345D20 @ 0x180345D20 (sub_180345D20.c)
 *     sub_1803D1C60 @ 0x1803D1C60 (sub_1803D1C60.c)
 *     sub_1803E1FE0 @ 0x1803E1FE0 (sub_1803E1FE0.c)
 *     sub_18044B530 @ 0x18044B530 (sub_18044B530.c)
 *     sub_1804A6700 @ 0x1804A6700 (sub_1804A6700.c)
 *     sub_18053D79C @ 0x18053D79C (sub_18053D79C.c)
 * Callees:
 *     sub_18007BA50 @ 0x18007BA50 (sub_18007BA50.c)
 *     sub_18007BAEC @ 0x18007BAEC (sub_18007BAEC.c)
 *     sub_180085790 @ 0x180085790 (sub_180085790.c)
 *     sub_18009A370 @ 0x18009A370 (sub_18009A370.c)
 *     __security_check_cookie @ 0x180114150 (__security_check_cookie.c)
 *     sub_180224E74 @ 0x180224E74 (sub_180224E74.c)
 *     sub_1802A37A0 @ 0x1802A37A0 (sub_1802A37A0.c)
 */

BOOL __stdcall SHChangeNotifyDeregister(ULONG ulID)
{
  int v2; // edi
  __int64 v3; // rcx
  LPVOID lpMem[2]; // [rsp+30h] [rbp-28h] BYREF

  if ( (qword_180705B40 & 1) != 0 )
    sub_180224E74(ulID, &unk_18064B1B0, ulID);
  if ( (int)sub_18009A370(0LL, lpMem) < 0 || (v2 = sub_18007BAEC(lpMem[0]), sub_18007BA50(lpMem[0]), !v2) )
    v2 = sub_1802A37A0(ulID);
  if ( (qword_180705B40 & 1) != 0 )
    sub_180085790(v3, &unk_18064AE20);
  return v2;
}
