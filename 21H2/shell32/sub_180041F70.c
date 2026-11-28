/*
 * XREFs of sub_180041F70 @ 0x180041F70
 * Callers:
 *     <none>
 * Callees:
 *     sub_180042010 @ 0x180042010 (sub_180042010.c)
 *     sub_1800421A8 @ 0x1800421A8 (sub_1800421A8.c)
 *     sub_18004291C @ 0x18004291C (sub_18004291C.c)
 */

// Hidden C++ exception states: #wind=1
void __fastcall sub_180041F70(_QWORD *a1, __int64 a2, __int64 a3)
{
  if ( a3 == -1 )
  {
    sub_180042010(&byte_1807028C0, a1, a2);
  }
  else
  {
    *a1 = 0LL;
    if ( byte_1807028C0 )
    {
      AcquireSRWLockExclusive(&stru_1807028E0);
      if ( (unsigned __int8)sub_18004291C(&byte_1807028C0) )
        sub_1800421A8(&stru_180702908, a1, a2, a3);
      ReleaseSRWLockExclusive(&stru_1807028E0);
    }
  }
}
