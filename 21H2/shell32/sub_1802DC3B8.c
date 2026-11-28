/*
 * XREFs of sub_1802DC3B8 @ 0x1802DC3B8
 * Callers:
 *     sub_1802DC51C @ 0x1802DC51C (sub_1802DC51C.c)
 * Callees:
 *     sub_18002BDEC @ 0x18002BDEC (sub_18002BDEC.c)
 *     sub_1800C51B0 @ 0x1800C51B0 (sub_1800C51B0.c)
 *     sub_1802DC69C @ 0x1802DC69C (sub_1802DC69C.c)
 */

__int64 __fastcall sub_1802DC3B8(__int64 a1, int a2)
{
  unsigned int v3; // ebx

  v3 = 1;
  if ( !(unsigned int)sub_1802DC69C() )
  {
    if ( !a2 )
      AcquireSRWLockExclusive(&stru_180702458);
    if ( !(unsigned int)sub_1802DC69C() )
    {
      if ( qword_180702468 )
        sub_18002BDEC(&qword_180702468);
      qword_180702468 = sub_1800C51B0(40, 64);
      if ( qword_180702468 )
        dword_180702460 = SHCORE_130(7LL);
      else
        v3 = 0;
    }
    if ( !a2 )
      ReleaseSRWLockExclusive(&stru_180702458);
  }
  return v3;
}
