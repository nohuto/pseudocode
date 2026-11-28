/*
 * XREFs of FlpProcessIsolationConfiguration @ 0x1C01A4D58
 * Callers:
 *     FlpOpenAdapterComplete @ 0x1C01A0CF4 (FlpOpenAdapterComplete.c)
 *     FlpSerializedIsolationConfigChangeWorker @ 0x1C01A1BA0 (FlpSerializedIsolationConfigChangeWorker.c)
 * Callees:
 *     FlpDestroyClientInterface @ 0x1C0002038 (FlpDestroyClientInterface.c)
 *     FlpDestroyInterface @ 0x1C000208C (FlpDestroyInterface.c)
 *     FlpNdisRequestUnderReference @ 0x1C008F66C (FlpNdisRequestUnderReference.c)
 *     memset @ 0x1C009C840 (memset.c)
 *     WPP_SF_Dd @ 0x1C00F1680 (WPP_SF_Dd.c)
 *     FlpAddInterface @ 0x1C019EAC8 (FlpAddInterface.c)
 *     FlpCreateClientInterface @ 0x1C019F6C4 (FlpCreateClientInterface.c)
 *     FlpFindClientInterface @ 0x1C01A05DC (FlpFindClientInterface.c)
 *     FlIfCreateIsolationInterface @ 0x1C01A3744 (FlIfCreateIsolationInterface.c)
 *     FlIfFindOrCreateCompartment @ 0x1C01A3EF4 (FlIfFindOrCreateCompartment.c)
 *     FlIfpFindIsolationInterfaceUnderLock @ 0x1C01A45A0 (FlIfpFindIsolationInterfaceUnderLock.c)
 *     FlIfpGenerateIsolationInterfaceAlias @ 0x1C01A45D4 (FlIfpGenerateIsolationInterfaceAlias.c)
 *     FlpDeleteStaleIsolationConfiguration @ 0x1C01A49DC (FlpDeleteStaleIsolationConfiguration.c)
 */

__int64 __fastcall FlpProcessIsolationConfiguration(__int64 a1)
{
  __int64 v1; // rax
  SIZE_T v2; // rbx
  _WORD *v4; // rsi
  unsigned int v5; // edi
  int IsolationInterfaceAlias; // ebx
  _WORD *PoolWithTagPriority; // rax
  unsigned int v8; // edx
  char *i; // rcx
  unsigned int v10; // edi
  char *v11; // r14
  char *v12; // r13
  unsigned int v13; // esi
  PRTL_DYNAMIC_HASH_TABLE_ENTRY ClientInterface; // r12
  int v15; // edi
  void *v16; // rbx
  PVOID *IsolationInterfaceUnderLock; // rax
  ULONG_PTR Signature; // rcx
  struct _EX_RUNDOWN_REF_CACHE_AWARE *Blink; // rcx
  _DWORD *v21; // rdi
  __int64 v22; // [rsp+20h] [rbp-59h]
  int v23; // [rsp+60h] [rbp-19h] BYREF
  unsigned int j; // [rsp+64h] [rbp-15h]
  __int64 v25; // [rsp+68h] [rbp-11h] BYREF
  _WORD *v26; // [rsp+70h] [rbp-9h]
  _OWORD v27[5]; // [rsp+78h] [rbp-1h] BYREF
  unsigned __int16 v28; // [rsp+E0h] [rbp+67h]
  __int16 v29; // [rsp+E8h] [rbp+6Fh]
  int v30; // [rsp+F0h] [rbp+77h] BYREF
  SIZE_T NumberOfBytes; // [rsp+F8h] [rbp+7Fh] BYREF

  v1 = *(_QWORD *)(a1 + 32);
  v26 = 0LL;
  LODWORD(v2) = 0;
  v30 = 0;
  v25 = 0LL;
  v4 = 0LL;
  v29 = *(_WORD *)(v1 + 92);
  v5 = 0;
  v27[0] = 0LL;
  v23 = 0;
  LODWORD(NumberOfBytes) = 0;
  while ( 1 )
  {
    IsolationInterfaceAlias = FlpNdisRequestUnderReference(a1, 0, 0, 66304, (__int64)v4, v2, &NumberOfBytes);
    if ( IsolationInterfaceAlias != -1073741789 )
      goto LABEL_9;
    v2 = (unsigned int)NumberOfBytes;
    if ( (unsigned int)NumberOfBytes <= v5 )
    {
      if ( WPP_GLOBAL_Control != (PDEVICE_OBJECT)&WPP_GLOBAL_Control
        && *((_BYTE *)WPP_GLOBAL_Control + 41) >= 2u
        && (*((_DWORD *)WPP_GLOBAL_Control + 11) & 4) != 0 )
      {
        LODWORD(v22) = v5;
        WPP_SF_Dd(
          *((_QWORD *)WPP_GLOBAL_Control + 3),
          0xAu,
          (__int64)&WPP_22e691781e3239d9fb8e7d1836067b6c_Traceguids,
          *(_DWORD *)(a1 + 936),
          v22);
      }
      goto LABEL_10;
    }
    if ( v4 )
      ExFreePoolWithTag(v4, 0);
    PoolWithTagPriority = ExAllocatePoolWithTagPriority((POOL_TYPE)512, v2, 0x676E6C46u, LowPoolPriority);
    v26 = PoolWithTagPriority;
    v4 = PoolWithTagPriority;
    if ( !PoolWithTagPriority )
      break;
    memset(PoolWithTagPriority, 0, v2);
    v5 = v2;
    *v4 = 384;
    v4[1] = v2;
  }
  IsolationInterfaceAlias = -1073741670;
LABEL_9:
  if ( IsolationInterfaceAlias == -1073741637 )
  {
LABEL_10:
    FlpDeleteStaleIsolationConfiguration(a1, 0LL);
    *(_DWORD *)(a1 + 1364) = 0;
    IsolationInterfaceAlias = 0;
    goto LABEL_41;
  }
  if ( IsolationInterfaceAlias >= 0 )
  {
    if ( !v4 )
      return (unsigned int)IsolationInterfaceAlias;
    v8 = 0;
    for ( i = (char *)v4 + *((unsigned int *)v4 + 5); v8 < *((_DWORD *)v4 + 4); i += *((unsigned __int16 *)i + 1) )
    {
      if ( !*((_DWORD *)i + 2) && !*((_DWORD *)i + 3) && !*((_DWORD *)i + 4) && !*((_DWORD *)i + 5) )
        *(_OWORD *)(i + 8) = FlIfDefaultRdid;
      ++v8;
    }
    FlpDeleteStaleIsolationConfiguration(a1, (__int64)v4);
    v10 = 0;
    *(_DWORD *)(a1 + 1364) = *((_DWORD *)v4 + 2);
    v11 = (char *)v4 + *((unsigned int *)v4 + 5);
    for ( j = 0; v10 < *((_DWORD *)v4 + 4); j = v10 )
    {
      IsolationInterfaceAlias = FlIfFindOrCreateCompartment(
                                  (__int128 *)(v11 + 8),
                                  v11 + 26,
                                  *((_WORD *)v11 + 12),
                                  &v30,
                                  v27);
      if ( IsolationInterfaceAlias >= 0 )
      {
        v12 = &v11[*((unsigned int *)v11 + 72)];
        if ( *((_DWORD *)v11 + 71) )
        {
          v13 = 0;
          do
          {
            ClientInterface = FlpFindClientInterface(a1, *((_DWORD *)v12 + 67));
            if ( ClientInterface )
            {
              v15 = *((_DWORD *)v12 + 67);
              v16 = *(void **)(a1 + 928);
              v28 = *((_WORD *)v12 + 4);
              ExAcquireResourceExclusiveLite(&Resource, 1u);
              IsolationInterfaceUnderLock = FlIfpFindIsolationInterfaceUnderLock(v16, v15);
              if ( IsolationInterfaceUnderLock )
                IsolationInterfaceAlias = FlIfpGenerateIsolationInterfaceAlias(
                                            (__int64)IsolationInterfaceUnderLock,
                                            v12 + 10,
                                            v28);
              else
                IsolationInterfaceAlias = -1073741275;
              ExReleaseResourceLite(&Resource);
              if ( _InterlockedExchangeAdd((volatile signed __int32 *)&ClientInterface[1], 0xFFFFFFFF) == 1 )
              {
                Signature = ClientInterface[1].Signature;
                if ( _InterlockedExchangeAdd((volatile signed __int32 *)(Signature + 56), 0xFFFFFFFF) == 1 )
                  FlpDestroyInterface((char *)Signature);
                Blink = (struct _EX_RUNDOWN_REF_CACHE_AWARE *)ClientInterface[1].Linkage.Blink;
                if ( Blink )
                  ExFreeCacheAwareRundownProtection(Blink);
                ExFreePoolWithTag(ClientInterface, 0);
              }
            }
            else
            {
              v21 = FlpCreateClientInterface(a1);
              if ( v21 )
              {
                IsolationInterfaceAlias = FlIfCreateIsolationInterface(
                                            *(_QWORD *)(a1 + 928),
                                            (__int64)(v11 + 8),
                                            *((_DWORD *)v12 + 67),
                                            (__int64)(v12 + 10),
                                            *((_WORD *)v12 + 4),
                                            v30,
                                            (__int64)v27,
                                            a1,
                                            v29,
                                            &v25,
                                            &v23);
                if ( IsolationInterfaceAlias < 0
                  || (*((_QWORD *)v21 + 6) = v25,
                      v21[14] = v23,
                      v21[16] = v30,
                      v21[17] = *((_DWORD *)v12 + 67),
                      *(_OWORD *)(v21 + 22) = FlIfIsolationTag,
                      IsolationInterfaceAlias = FlpAddInterface((char *)v21),
                      IsolationInterfaceAlias < 0) )
                {
                  if ( _InterlockedExchangeAdd(v21 + 6, 0xFFFFFFFF) == 1 )
                    FlpDestroyClientInterface(v21);
                }
              }
            }
            ++v13;
            v12 += *((unsigned __int16 *)v12 + 1);
          }
          while ( v13 < *((_DWORD *)v11 + 71) );
          v4 = v26;
          v10 = j;
        }
      }
      ++v10;
      v11 += *((unsigned __int16 *)v11 + 1);
    }
  }
LABEL_41:
  if ( v4 )
    ExFreePoolWithTag(v4, 0);
  return (unsigned int)IsolationInterfaceAlias;
}
