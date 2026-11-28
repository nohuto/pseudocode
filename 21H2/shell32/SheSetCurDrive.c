/*
 * XREFs of SheSetCurDrive @ 0x1801DA3F0
 * Callers:
 *     <none>
 * Callees:
 *     __security_check_cookie @ 0x180114150 (__security_check_cookie.c)
 *     memset @ 0x18011552C (memset.c)
 *     sub_1801D9F24 @ 0x1801D9F24 (sub_1801D9F24.c)
 *     sub_1801DA254 @ 0x1801DA254 (sub_1801DA254.c)
 */

__int64 __fastcall SheSetCurDrive(int a1)
{
  WCHAR v3[264]; // [rsp+20h] [rbp-228h] BYREF

  memset(v3, 0, 0x208uLL);
  if ( word_180705B80[0] == (_WORD)a1 + 65 )
    return 0LL;
  sub_1801DA254(a1 + 1, (__int64)v3);
  return sub_1801D9F24(v3);
}
