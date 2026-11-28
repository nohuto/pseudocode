/*
 * XREFs of USBPORT_FlushAdapterDBs @ 0x1C0038604
 * Callers:
 *     USBPORT_Split_iCompleteChildTransfer @ 0x1C0036764 (USBPORT_Split_iCompleteChildTransfer.c)
 * Callees:
 *     USBPORT_AssertSig @ 0x1C000D8B0 (USBPORT_AssertSig.c)
 *     memmove @ 0x1C0022700 (memmove.c)
 */

void __fastcall USBPORT_FlushAdapterDBs(__int64 a1, ULONG_PTR a2)
{
  __int64 v4; // rdx
  __int64 v5; // rcx
  _QWORD **v6; // rbx
  _QWORD *v7; // rdx
  _QWORD *v8; // rax
  __int64 v9; // r8
  __int64 v10; // rcx
  ULONG_PTR v11; // rdi
  __int64 v12; // rdx

  USBPORT_AssertSig(*(_QWORD *)(a1 + 64), **(_DWORD **)(a1 + 64), 0x4F444648u);
  USBPORT_AssertSig(a2, *(_DWORD *)(a2 + 48), 0x43787254u);
  v4 = *(_QWORD *)(a1 + 64);
  if ( *(_QWORD *)(v4 + 40) )
  {
    v5 = *(_QWORD *)(v4 + 40)
       + 32LL * ((unsigned int)_InterlockedDecrement((volatile signed __int32 *)(v4 + 24)) & *(_DWORD *)(v4 + 32));
    *(_QWORD *)(v5 + 16) = 0LL;
    *(_QWORD *)(v5 + 24) = 0LL;
    *(_DWORD *)v5 = 1111780454;
    *(_QWORD *)(v5 + 8) = a2;
  }
  v6 = (_QWORD **)(a2 + 400);
  while ( 1 )
  {
    v7 = *v6;
    if ( *v6 == v6 )
      break;
    if ( (_QWORD **)v7[1] != v6 || (v8 = (_QWORD *)*v7, *(_QWORD **)(*v7 + 8LL) != v7) )
      __fastfail(3u);
    *v6 = v8;
    v8[1] = v6;
    v9 = *(_QWORD *)(a1 + 64);
    if ( *(_QWORD *)(v9 + 40) )
    {
      v10 = *(_QWORD *)(v9 + 40)
          + 32LL * ((unsigned int)_InterlockedDecrement((volatile signed __int32 *)(v9 + 24)) & *(_DWORD *)(v9 + 32));
      *(_QWORD *)(v10 + 24) = 0LL;
      *(_DWORD *)v10 = 1701604454;
      *(_QWORD *)(v10 + 8) = a2;
      *(_QWORD *)(v10 + 16) = v7;
      v9 = *(_QWORD *)(a1 + 64);
    }
    v11 = (ULONG_PTR)(v7 - 1);
    if ( *(_QWORD *)(v9 + 40) )
    {
      v12 = *(_QWORD *)(v9 + 40)
          + 32LL * ((unsigned int)_InterlockedDecrement((volatile signed __int32 *)(v9 + 24)) & *(_DWORD *)(v9 + 32));
      *(_QWORD *)(v12 + 24) = 0LL;
      *(_DWORD *)v12 = 1716011588;
      *(_QWORD *)(v12 + 8) = a2;
      *(_QWORD *)(v12 + 16) = v11;
    }
    USBPORT_AssertSig(v11, *(_DWORD *)v11, 0x42427375u);
    memmove(*(void **)(v11 + 24), *(const void **)(v11 + 40), *(unsigned int *)(v11 + 32));
    ExFreePoolWithTag((PVOID)v11, 0x70627375u);
  }
}
