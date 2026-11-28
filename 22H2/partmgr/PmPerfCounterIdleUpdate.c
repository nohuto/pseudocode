/*
 * XREFs of PmPerfCounterIdleUpdate @ 0x1C0004490
 * Callers:
 *     PmWmiCounterIoComplete @ 0x1C00043C0 (PmWmiCounterIoComplete.c)
 *     PmPerfCounterQuery @ 0x1C001D068 (PmPerfCounterQuery.c)
 *     PmWmiCounterQuery @ 0x1C001D310 (PmWmiCounterQuery.c)
 * Callees:
 *     <none>
 */

__int64 __fastcall PmPerfCounterIdleUpdate(__int64 a1, __int64 a2, char a3, char a4)
{
  unsigned __int64 v6; // rax
  unsigned __int64 v7; // rcx
  __int64 v9; // r9
  __int64 v10; // r8
  __int64 v11; // rax
  __int64 v12; // r8
  unsigned __int64 v13; // [rsp+8h] [rbp+8h]

  LODWORD(v13) = 1;
  HIDWORD(v13) = a3 != 0;
  v6 = v13;
  if ( a4 )
  {
    v6 = -(__int64)v13;
    if ( *(_DWORD *)(a1 + 64) == 1 )
      *(_QWORD *)(a1 + 80) = a2;
    if ( a3 && *(_DWORD *)(a1 + 68) == 1 )
      *(_QWORD *)(a1 + 88) = a2;
  }
  v7 = v6 + _InterlockedExchangeAdd64((volatile signed __int64 *)(a1 + 64), v6);
  if ( a4 || (_DWORD)v7 != 1 && (!a3 || HIDWORD(v7) != 1) )
    return 0LL;
  v9 = *(_QWORD *)(*(_QWORD *)(a1 + 72) + 8LL * HIDWORD(KeGetPcr()[1].LockArray));
  if ( v9 )
  {
    if ( (_DWORD)v7 == 1 )
    {
      v10 = *(_QWORD *)(a1 + 80);
      if ( a2 > v10 )
        *(_QWORD *)(v9 + 40) += a2 - v10;
    }
    if ( a3 )
    {
      if ( HIDWORD(v7) == 1 )
      {
        v12 = *(_QWORD *)(a1 + 88);
        if ( a2 > v12 )
          *(_QWORD *)(v9 + 104) += a2 - v12;
      }
    }
  }
  if ( (_DWORD)v7 == 1 && (v11 = *(_QWORD *)(a1 + 80), a2 > v11) )
    return a2 - v11;
  else
    return 0LL;
}
