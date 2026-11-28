/*
 * XREFs of sub_1805A4EE8 @ 0x1805A4EE8
 * Callers:
 *     sub_1805A3FCC @ 0x1805A3FCC (sub_1805A3FCC.c)
 *     sub_1805A4E6C @ 0x1805A4E6C (sub_1805A4E6C.c)
 * Callees:
 *     <none>
 */

void __fastcall sub_1805A4EE8(RTL_SRWLOCK **a1, RTL_SRWLOCK *a2)
{
  RTL_SRWLOCK *v2; // rsi
  DWORD LastError; // ebx

  v2 = *a1;
  if ( *a1 )
  {
    LastError = GetLastError();
    ReleaseSRWLockExclusive(v2);
    SetLastError(LastError);
  }
  *a1 = a2;
}
