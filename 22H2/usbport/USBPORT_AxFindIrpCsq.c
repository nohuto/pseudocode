/*
 * XREFs of USBPORT_AxFindIrpCsq @ 0x1C0037EE4
 * Callers:
 *     USBPORT_AxCsqPeekNextIrp @ 0x1C00377D0 (USBPORT_AxCsqPeekNextIrp.c)
 *     USBPORT_AxCsqRemoveIrp @ 0x1C0037A40 (USBPORT_AxCsqRemoveIrp.c)
 * Callees:
 *     USBPORT_AssertSig @ 0x1C000D8B0 (USBPORT_AssertSig.c)
 */

ULONG_PTR __fastcall USBPORT_AxFindIrpCsq(__int64 a1, __int64 a2)
{
  int *v2; // rdi
  ULONG_PTR v5; // rsi
  __int64 v6; // r8
  __int64 v7; // rcx
  ULONG_PTR *v8; // rdi
  ULONG_PTR v9; // rbx
  __int64 v10; // rdx
  __int64 v11; // rcx

  v2 = *(int **)(a1 + 64);
  v5 = 0LL;
  USBPORT_AssertSig((ULONG_PTR)v2, *v2, 0x4F444648u);
  v6 = *(_QWORD *)(a1 + 64);
  if ( *(_QWORD *)(v6 + 40) )
  {
    v7 = *(_QWORD *)(v6 + 40)
       + 32LL * ((unsigned int)_InterlockedDecrement((volatile signed __int32 *)(v6 + 24)) & *(_DWORD *)(v6 + 32));
    *(_QWORD *)(v7 + 16) = 0LL;
    *(_QWORD *)(v7 + 24) = 0LL;
    *(_DWORD *)v7 = 809924673;
    *(_QWORD *)(v7 + 8) = a2;
  }
  v8 = (ULONG_PTR *)(v2 + 236);
  v9 = *v8;
  while ( (ULONG_PTR *)v9 != v8 )
  {
    v5 = v9;
    USBPORT_AssertSig(v9, *(_DWORD *)(v9 + 64), 0x58726261u);
    v10 = *(_QWORD *)(a1 + 64);
    if ( *(_QWORD *)(v10 + 40) )
    {
      v11 = *(_QWORD *)(v10 + 40)
          + 32LL * ((unsigned int)_InterlockedDecrement((volatile signed __int32 *)(v10 + 24)) & *(_DWORD *)(v10 + 32));
      *(_DWORD *)v11 = 826701889;
      *(_QWORD *)(v11 + 8) = a2;
      *(_QWORD *)(v11 + 16) = v9;
      *(_QWORD *)(v11 + 24) = *(_QWORD *)(v9 + 80);
    }
    if ( *(_QWORD *)(v9 + 80) == a2 )
      break;
    v9 = *(_QWORD *)v9;
    v5 = 0LL;
  }
  return v5;
}
