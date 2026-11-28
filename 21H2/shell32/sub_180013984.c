/*
 * XREFs of sub_180013984 @ 0x180013984
 * Callers:
 *     sub_180013948 @ 0x180013948 (sub_180013948.c)
 * Callees:
 *     sub_180013A48 @ 0x180013A48 (sub_180013A48.c)
 *     sub_180034C40 @ 0x180034C40 (sub_180034C40.c)
 */

__int64 __fastcall sub_180013984(_QWORD *a1)
{
  __int64 v2; // rcx

  *a1 = off_1805B00F0;
  a1[1] = off_1805B00D0;
  a1[2] = off_1805B00A0;
  sub_180034C40(a1 + 12);
  v2 = a1[10];
  a1[10] = 0LL;
  if ( v2 )
    sub_180013A48();
  return sub_1800139E0(a1);
}
