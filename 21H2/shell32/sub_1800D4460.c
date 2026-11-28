/*
 * XREFs of sub_1800D4460 @ 0x1800D4460
 * Callers:
 *     <none>
 * Callees:
 *     <none>
 */

__int64 __fastcall sub_1800D4460(__int64 a1, char a2, int *a3)
{
  int v6; // ecx
  __int64 v8; // rax

  *a3 = 0;
  AcquireSRWLockShared((PSRWLOCK)(a1 + 32));
  v6 = 1;
  if ( ((a2 & 1) == 0 || !*(_QWORD *)(a1 + 40))
    && ((a2 & 2) == 0 || !*(_QWORD *)(a1 + 56))
    && ((a2 & 4) == 0 || !*(_QWORD *)(a1 + 80)) )
  {
    if ( (a2 & 8) == 0 )
      goto LABEL_7;
    if ( !*(_QWORD *)(a1 + 112) && !*(_DWORD *)(a1 + 104) )
    {
      v8 = *(_QWORD *)(a1 + 88);
      if ( !v8 )
        v8 = *(_QWORD *)(a1 + 96);
      if ( !v8 )
LABEL_7:
        v6 = 0;
    }
  }
  *a3 = v6;
  ReleaseSRWLockShared((PSRWLOCK)(a1 + 32));
  return 0LL;
}
