/*
 * XREFs of sub_180244A04 @ 0x180244A04
 * Callers:
 *     sub_180242680 @ 0x180242680 (sub_180242680.c)
 *     sub_180449B20 @ 0x180449B20 (sub_180449B20.c)
 * Callees:
 *     <none>
 */

void sub_180244A04()
{
  AcquireSRWLockExclusive(&stru_1807068C8);
  if ( !--dword_1807068D0 )
  {
    TlsFree(dword_1807055EC);
    dword_1807055EC = 0;
  }
  ReleaseSRWLockExclusive(&stru_1807068C8);
}
