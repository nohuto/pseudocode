/*
 * XREFs of IppModifyMulticastGroupUnderLock @ 0x1C008CFCC
 * Callers:
 *     IppModifyMulticastGroup @ 0x1C008CEFC (IppModifyMulticastGroup.c)
 *     Ipv6pFindAndReleaseSolicitedNodeGroup @ 0x1C0198AB0 (Ipv6pFindAndReleaseSolicitedNodeGroup.c)
 *     Ipv6pFindOrCreateSolicitedNodeGroup @ 0x1C0198B60 (Ipv6pFindOrCreateSolicitedNodeGroup.c)
 * Callees:
 *     IppResetMulticastTimer @ 0x1C008DA14 (IppResetMulticastTimer.c)
 *     IppMulticastTraceInfo @ 0x1C008DB3C (IppMulticastTraceInfo.c)
 *     IppRemoveSourcesFromMulticastGroup @ 0x1C008DB94 (IppRemoveSourcesFromMulticastGroup.c)
 *     IppAddSourcesToMulticastGroup @ 0x1C008DC08 (IppAddSourcesToMulticastGroup.c)
 *     _guard_dispatch_icall_nop @ 0x1C009C540 (_guard_dispatch_icall_nop.c)
 *     IppCancelMulticastTimer @ 0x1C017445C (IppCancelMulticastTimer.c)
 *     IppCleanSourceListOfMulticastGroup @ 0x1C0174484 (IppCleanSourceListOfMulticastGroup.c)
 */

__int64 __fastcall IppModifyMulticastGroupUnderLock(
        __int64 a1,
        int a2,
        int a3,
        int a4,
        int a5,
        int a6,
        __int64 a7,
        __int64 a8)
{
  __int64 v8; // rdi
  char v9; // bp
  __int64 v14; // rax
  char v15; // r13
  __int64 result; // rax
  int v17; // eax
  bool v18; // zf
  int v19; // eax
  __int64 v20; // rcx
  char v21; // r14
  _QWORD *v22; // rdx
  __int64 v23; // r8
  _QWORD *v24; // rsi
  _QWORD *v25; // rcx
  char v26; // al
  int v27; // ecx
  char v28; // al
  __int64 v29; // rax
  unsigned int v30; // eax

  v8 = *(_QWORD *)(a1 + 8);
  v9 = 0;
  v14 = *(_QWORD *)(*(_QWORD *)v8 + 40LL);
  if ( *(_DWORD *)(v14 + 17592) != 2 || !(*(unsigned __int8 (__fastcall **)(_QWORD))(v14 + 264))(**(_QWORD **)(a1 + 16)) )
  {
    IppMulticastTraceInfo(6LL, v8, **(_QWORD **)(a1 + 16));
    return 0LL;
  }
  v15 = *(_DWORD *)(a1 + 120) || *(_QWORD *)(a1 + 104) != a1 + 104;
  result = IppAddSourcesToMulticastGroup(a1, a5, a6, a7, a8);
  if ( (int)result >= 0 )
  {
    if ( a2 != a5 )
    {
      v17 = *(_DWORD *)(a1 + 120);
      if ( a2 == 1 )
      {
        v19 = v17 - 1;
        v18 = v19 == 0;
      }
      else
      {
        v19 = v17 + 1;
        v18 = v19 == 1;
      }
      *(_DWORD *)(a1 + 120) = v19;
      if ( v18 && *(_DWORD *)(v8 + 760) == 3 )
      {
        v20 = *(_QWORD *)(a1 + 8);
        v9 = 1;
        *(_DWORD *)(a1 + 124) = *(_DWORD *)(v20 + 776);
        *(_DWORD *)(a1 + 128) = *(_DWORD *)(v20 + 776);
      }
    }
    v21 = v9;
    IppRemoveSourcesFromMulticastGroup(a1, a2, a3, a4, 0LL, v9);
    v23 = *(unsigned int *)(a1 + 120);
    v24 = (_QWORD *)(a1 + 104);
    v25 = *(_QWORD **)(a1 + 104);
    if ( v25 == (_QWORD *)(a1 + 104) )
    {
LABEL_14:
      if ( !v21 )
        IppCleanSourceListOfMulticastGroup(a1, v22, v23);
      if ( *(_DWORD *)(a1 + 120) || (v26 = 0, (_QWORD *)*v24 != v24) )
        v26 = 1;
      v27 = *(_DWORD *)(v8 + 760);
      if ( v27 != 3 && v15 != v26 )
      {
        if ( v26 )
        {
          *(_BYTE *)(a1 + 124) = 1;
          *(_DWORD *)(a1 + 128) = *(_DWORD *)(v8 + 776) - 1;
          goto LABEL_20;
        }
        if ( v27 == 2 && *(_DWORD *)(a1 + 132) )
        {
          *(_BYTE *)(a1 + 124) = 1;
          *(_DWORD *)(a1 + 128) = 0;
LABEL_20:
          if ( (*(_BYTE *)(v8 + 408) & 1) == 0 )
          {
            IppMulticastTraceInfo(5LL, v8, **(_QWORD **)(a1 + 16));
            IppResetMulticastTimer(*(_QWORD *)(v8 + 728), a1 + 136, a1, 0, 0, 0);
          }
          return 0LL;
        }
        *(_BYTE *)(a1 + 124) = 0;
        *(_DWORD *)(a1 + 128) = 0;
        IppCancelMulticastTimer(*(_QWORD *)(v8 + 728), a1 + 136, a1);
      }
      if ( v9 )
        goto LABEL_20;
      return 0LL;
    }
    while ( 1 )
    {
      v22 = (_QWORD *)*v25;
      if ( *((_DWORD *)v25 + 4) || *((_DWORD *)v25 + 5) != *(_DWORD *)(a1 + 120) )
      {
        if ( !(_DWORD)v23 )
        {
LABEL_30:
          v28 = 1;
          goto LABEL_31;
        }
      }
      else if ( (_DWORD)v23 )
      {
        goto LABEL_30;
      }
      v28 = 0;
LABEL_31:
      if ( v28 != *((_BYTE *)v25 + 29) )
      {
        *((_BYTE *)v25 + 29) = v28;
        v29 = *(_QWORD *)(a1 + 8);
        if ( *(_DWORD *)(v29 + 760) == 3 )
        {
          v30 = *(_DWORD *)(v29 + 776);
          if ( *(_DWORD *)(a1 + 124) < v30 )
          {
            *((_DWORD *)v25 + 6) = v30;
            v9 = 1;
            *(_DWORD *)(a1 + 128) = *(_DWORD *)(*(_QWORD *)(a1 + 8) + 776LL);
          }
        }
      }
      v25 = v22;
      if ( v22 == v24 )
        goto LABEL_14;
    }
  }
  return result;
}
