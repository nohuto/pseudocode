/*
 * XREFs of FllpCreateLoopbackInterface @ 0x1C01C1E88
 * Callers:
 *     FlCompartmentChangeNotificationHandler @ 0x1C01C1870 (FlCompartmentChangeNotificationHandler.c)
 *     FllpEnumerateAndCreateLoopbackInterfaces @ 0x1C01C2228 (FllpEnumerateAndCreateLoopbackInterfaces.c)
 * Callees:
 *     FlpDestroyInterface @ 0x1C000208C (FlpDestroyInterface.c)
 *     RoReferenceEx @ 0x1C0071360 (RoReferenceEx.c)
 *     _guard_dispatch_icall_nop @ 0x1C009C540 (_guard_dispatch_icall_nop.c)
 *     FlpCreateInterface @ 0x1C019F770 (FlpCreateInterface.c)
 *     FllAddInterfaceComplete @ 0x1C01C1930 (FllAddInterfaceComplete.c)
 */

__int64 __fastcall FllpCreateLoopbackInterface(__int64 a1, __int64 a2, int a3)
{
  __int64 v3; // r15
  _QWORD *v4; // rdi
  _QWORD *v7; // rsi
  char *Interface; // rax
  __int64 v9; // rbx
  char *v11; // r12
  int v12; // eax
  unsigned int v13; // eax
  _QWORD *v14; // rcx
  _QWORD *v15; // rax
  _QWORD *v16; // rax
  _QWORD *v17; // rcx
  unsigned int v18; // eax
  unsigned int v19; // edi
  __int64 v20[2]; // [rsp+20h] [rbp-60h] BYREF
  unsigned int v21; // [rsp+30h] [rbp-50h]
  int v22; // [rsp+34h] [rbp-4Ch]
  struct _KLOCK_QUEUE_HANDLE LockHandle; // [rsp+38h] [rbp-48h] BYREF
  _QWORD v24[6]; // [rsp+50h] [rbp-30h] BYREF

  v3 = a1 + 456;
  v4 = (_QWORD *)(a1 + 480);
  memset(&LockHandle, 0, sizeof(LockHandle));
  v7 = 0LL;
  Interface = FlpCreateInterface(a1);
  v9 = (__int64)Interface;
  if ( !Interface )
    return 3221225626LL;
  v11 = Interface + 976;
  *((_OWORD *)Interface + 58) = *(_OWORD *)a2;
  *((_DWORD *)Interface + 238) = -1;
  *((_DWORD *)Interface + 251) = 0;
  *((_DWORD *)Interface + 253) &= 0xFFFFFF03;
  *((_DWORD *)Interface + 236) = 1;
  *((_DWORD *)Interface + 244) = a3;
  v12 = *((_DWORD *)Interface + 268);
  *((_DWORD *)v11 + 4) = 1;
  *((_DWORD *)v11 + 5) = 24;
  *((_DWORD *)v11 + 22) = 14156455;
  *((_DWORD *)v11 + 24) = v12 & 0xFFFFFF03 | 0x54;
  *((_DWORD *)v11 + 26) = *((_DWORD *)v11 + 26) & 0xFFFFFF03 | 0x54;
  *((_DWORD *)v11 + 28) = *((_DWORD *)v11 + 28) & 0xFFFFFF03 | 0x54;
  v13 = *((_DWORD *)v11 + 30) & 0xFFFFFF57;
  *(_OWORD *)(v11 + 308) = FlIfLoopbackTag;
  *((_DWORD *)v11 + 30) = v13 | 0x54;
  *(_DWORD *)(v9 + 56) = 2;
  if ( !RoReferenceEx((volatile signed __int32 *)(*(_QWORD *)(a1 + 216) + 32LL)) )
  {
    FlpDestroyInterface((char *)v9);
    return 3221225473LL;
  }
  KeAcquireInStackQueuedSpinLock((PKSPIN_LOCK)v3, &LockHandle);
  while ( *(_DWORD *)(v3 + 8) )
    ;
  v14 = (_QWORD *)*v4;
  v15 = (_QWORD *)*v4;
  if ( (_QWORD *)*v4 == v4 )
    goto LABEL_12;
  do
  {
    v7 = v15 - 2;
    if ( *((_DWORD *)v15 + 230) == *(_DWORD *)(a2 + 8) )
      break;
    v15 = (_QWORD *)*v15;
    v7 = 0LL;
  }
  while ( v15 != v4 );
  if ( !v7 )
  {
LABEL_12:
    v16 = (_QWORD *)(v9 + 16);
    if ( (_QWORD *)v14[1] != v4 )
      __fastfail(3u);
    *v16 = v14;
    *(_QWORD *)(v9 + 24) = v4;
    v14[1] = v16;
    *v4 = v16;
    ++*(_DWORD *)(v3 + 16);
  }
  KeReleaseInStackQueuedSpinLock(&LockHandle);
  if ( v7 )
  {
    FlpDestroyInterface((char *)v9);
    if ( _InterlockedExchangeAdd((volatile signed __int32 *)(*(_QWORD *)(a1 + 216) + 32LL), 0xFFFFFFFE) == 3 )
      NmrProviderDetachClientComplete(*(HANDLE *)(*(_QWORD *)(a1 + 216) + 16LL));
    return 3221225473LL;
  }
  v17 = *(_QWORD **)(a1 + 216);
  v24[0] = FllAddInterfaceComplete;
  v24[1] = *v17;
  v24[3] = v9 + 928;
  v24[5] = v9 + 200;
  v24[2] = v9;
  v24[4] = v11;
  v18 = (*(__int64 (__fastcall **)(_QWORD *))(v17[1] + 8LL))(v24);
  v19 = v18;
  if ( v18 != 259 )
  {
    v20[1] = 0LL;
    v21 = v18;
    v22 = 0;
    v20[0] = v9;
    FllAddInterfaceComplete(v20);
  }
  return v19;
}
