/*
 * XREFs of sub_180245170 @ 0x180245170
 * Callers:
 *     sub_180244270 @ 0x180244270 (sub_180244270.c)
 *     sub_180244CF0 @ 0x180244CF0 (sub_180244CF0.c)
 *     sub_180246734 @ 0x180246734 (sub_180246734.c)
 * Callees:
 *     <none>
 */

void sub_180245170()
{
  AcquireSRWLockExclusive(&stru_180705EF0);
  if ( !--dword_180705F00 )
  {
    TlsFree(dword_1807055C0);
    dword_1807055C0 = 0;
  }
  ReleaseSRWLockExclusive(&stru_180705EF0);
}
