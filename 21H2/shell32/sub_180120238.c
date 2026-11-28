/*
 * XREFs of sub_180120238 @ 0x180120238
 * Callers:
 *     sub_180040440 @ 0x180040440 (sub_180040440.c)
 *     sub_1801137C0 @ 0x1801137C0 (sub_1801137C0.c)
 *     sub_180113814 @ 0x180113814 (sub_180113814.c)
 *     sub_18011386C @ 0x18011386C (sub_18011386C.c)
 *     sub_180120660 @ 0x180120660 (sub_180120660.c)
 *     sub_1801206D0 @ 0x1801206D0 (sub_1801206D0.c)
 *     sub_180122360 @ 0x180122360 (sub_180122360.c)
 *     sub_1801260A4 @ 0x1801260A4 (sub_1801260A4.c)
 *     sub_1801263EC @ 0x1801263EC (sub_1801263EC.c)
 *     sub_180126418 @ 0x180126418 (sub_180126418.c)
 *     sub_180126D5C @ 0x180126D5C (sub_180126D5C.c)
 *     sub_180126E50 @ 0x180126E50 (sub_180126E50.c)
 *     sub_180127528 @ 0x180127528 (sub_180127528.c)
 *     sub_18012754C @ 0x18012754C (sub_18012754C.c)
 *     sub_1801275C0 @ 0x1801275C0 (sub_1801275C0.c)
 *     sub_180127610 @ 0x180127610 (sub_180127610.c)
 *     sub_180128664 @ 0x180128664 (sub_180128664.c)
 *     sub_1801289EC @ 0x1801289EC (sub_1801289EC.c)
 *     sub_180128ADC @ 0x180128ADC (sub_180128ADC.c)
 *     sub_180128B18 @ 0x180128B18 (sub_180128B18.c)
 *     sub_180128CD0 @ 0x180128CD0 (sub_180128CD0.c)
 *     sub_18012B4B0 @ 0x18012B4B0 (sub_18012B4B0.c)
 *     sub_18012BC60 @ 0x18012BC60 (sub_18012BC60.c)
 *     sub_180137D0C @ 0x180137D0C (sub_180137D0C.c)
 *     sub_180137F90 @ 0x180137F90 (sub_180137F90.c)
 *     sub_18013F5C0 @ 0x18013F5C0 (sub_18013F5C0.c)
 *     sub_180143790 @ 0x180143790 (sub_180143790.c)
 *     sub_1801437D0 @ 0x1801437D0 (sub_1801437D0.c)
 *     sub_1801437F0 @ 0x1801437F0 (sub_1801437F0.c)
 *     sub_180143810 @ 0x180143810 (sub_180143810.c)
 *     sub_180148D08 @ 0x180148D08 (sub_180148D08.c)
 *     sub_18014A128 @ 0x18014A128 (sub_18014A128.c)
 *     sub_18014A828 @ 0x18014A828 (sub_18014A828.c)
 *     sub_18014A858 @ 0x18014A858 (sub_18014A858.c)
 *     sub_18014A8C8 @ 0x18014A8C8 (sub_18014A8C8.c)
 *     sub_180153928 @ 0x180153928 (sub_180153928.c)
 *     sub_1801539C8 @ 0x1801539C8 (sub_1801539C8.c)
 *     unknown_libname_758 @ 0x1802321D0 (unknown_libname_758.c)
 *     sub_1802A6408 @ 0x1802A6408 (sub_1802A6408.c)
 * Callees:
 *     __security_check_cookie @ 0x180114150 (__security_check_cookie.c)
 *     sub_18011498C @ 0x18011498C (sub_18011498C.c)
 *     sub_1801E0274 @ 0x1801E0274 (sub_1801E0274.c)
 */

void __fastcall sub_180120238(void *a1, unsigned __int64 a2)
{
  LPVOID lpMem; // [rsp+20h] [rbp-28h] BYREF
  unsigned __int64 v3; // [rsp+28h] [rbp-20h] BYREF

  lpMem = a1;
  v3 = a2;
  if ( a2 >= 0x1000 )
  {
    sub_1801E0274(&lpMem, &v3);
    a1 = lpMem;
  }
  sub_18011498C(a1);
}
