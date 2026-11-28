/*
 * XREFs of ?GetNextTrigger@TriggerBuffer@Diagnostics@Microsoft@@QEAA?AV?$shared_ptr@VITriggerInst@Diagnostics@Microsoft@@@std@@XZ @ 0x180089D10
 * Callers:
 *     ?EventUpdateThreadProc@MetadataEngine@Diagnostics@Microsoft@@AEAAKXZ @ 0x180089064 (-EventUpdateThreadProc@MetadataEngine@Diagnostics@Microsoft@@AEAAKXZ.c)
 *     ?DrainEventsOnShutdown@MatchEngine@Diagnostics@Microsoft@@AEAAXXZ @ 0x180141E60 (-DrainEventsOnShutdown@MatchEngine@Diagnostics@Microsoft@@AEAAXXZ.c)
 *     ?StartMatchEngine@MatchEngine@Diagnostics@Microsoft@@AEAAKXZ @ 0x1801F29D4 (-StartMatchEngine@MatchEngine@Diagnostics@Microsoft@@AEAAKXZ.c)
 * Callees:
 *     ?_Decref@_Ref_count_base@std@@QEAAXXZ @ 0x1800535C0 (-_Decref@_Ref_count_base@std@@QEAAXXZ.c)
 *     ?ResetEvent@details@wil@@YAXPEAX@Z @ 0x180089908 (-ResetEvent@details@wil@@YAXPEAX@Z.c)
 *     ??$_Insert_hint@AEAU?$pair@$$CBU_GUID@@K@std@@PEAU?$_Tree_node@U?$pair@$$CBU_GUID@@K@std@@PEAX@2@@?$_Tree@V?$_Tmap_traits@U_GUID@@KULessGuid@@V?$allocator@U?$pair@$$CBU_GUID@@K@std@@@std@@$0A@@std@@@std@@IEAA?AV?$_Tree_iterator@V?$_Tree_val@U?$_Tree_simple_types@U?$pair@$$CBU_GUID@@K@std@@@std@@@std@@@1@V?$_Tree_const_iterator@V?$_Tree_val@U?$_Tree_simple_types@U?$pair@$$CBU_GUID@@K@std@@@std@@@std@@@1@AEAU?$pair@$$CBU_GUID@@K@1@PEAU?$_Tree_node@U?$pair@$$CBU_GUID@@K@std@@PEAX@1@@Z @ 0x18008B4A0 (--$_Insert_hint@AEAU-$pair@$$CBU_GUID@@K@std@@PEAU-$_Tree_node@U-$pair@$$CBU_GUID@@K@std@@PEAX@2.c)
 *     ??$_Allocate@$0BA@U_Default_allocate_traits@std@@$0A@@std@@YAPEAX_K@Z @ 0x18008C360 (--$_Allocate@$0BA@U_Default_allocate_traits@std@@$0A@@std@@YAPEAX_K@Z.c)
 *     ??1?$unique_lock@Vmutex@std@@@std@@QEAA@XZ @ 0x1800FD4C0 (--1-$unique_lock@Vmutex@std@@@std@@QEAA@XZ.c)
 *     memcmp_0 @ 0x1802B248B (memcmp_0.c)
 *     _guard_dispatch_icall_nop @ 0x1802B24C0 (_guard_dispatch_icall_nop.c)
 */

// Hidden C++ exception states: #wind=5
_QWORD *__fastcall Microsoft::Diagnostics::TriggerBuffer::GetNextTrigger(__int64 a1, _QWORD *a2)
{
  int v4; // eax
  volatile signed __int32 *v5; // rdx
  bool v6; // zf
  _QWORD *v7; // rax
  _QWORD *v8; // rax
  std::_Ref_count_base *v9; // rcx
  std::_Ref_count_base *v10; // rcx
  __int64 v11; // r13
  int v12; // eax
  const void *v14; // r15
  int v15; // eax
  __int64 **v16; // r12
  __int64 *v17; // rsi
  __int64 *v18; // rdi
  __int64 *v19; // rbx
  _OWORD *v20; // r15
  __int64 *v21; // rdi
  __int64 *v22; // rsi
  __int64 v23; // rax
  int v24; // eax
  struct _Mtx_internal_imp_t *v25; // [rsp+38h] [rbp-28h]
  __int64 v26; // [rsp+48h] [rbp-18h] BYREF
  char v27; // [rsp+50h] [rbp-10h]
  __int64 *v28; // [rsp+A0h] [rbp+40h] BYREF
  _QWORD *v29; // [rsp+A8h] [rbp+48h]

  v29 = a2;
  v25 = (struct _Mtx_internal_imp_t *)(a1 + 48);
  v4 = _Mtx_lock((_Mtx_t)(a1 + 48));
  if ( v4 )
  {
    std::_Throw_C_error(v4);
    goto LABEL_45;
  }
  *a2 = 0LL;
  a2[1] = 0LL;
  v6 = *(_QWORD *)(a1 + 32) == 0LL;
  if ( *(_QWORD *)(a1 + 32) )
  {
    v7 = *(_QWORD **)a1;
    if ( *(_QWORD *)a1 )
      v7 = (_QWORD *)*v7;
    v8 = *(_QWORD **)(v7[1] + 8 * (*(_QWORD *)(a1 + 24) & (v7[2] - 1LL)));
    v5 = (volatile signed __int32 *)v8[1];
    if ( v5 )
    {
      _InterlockedIncrement(v5 + 2);
      v5 = (volatile signed __int32 *)v8[1];
    }
    *a2 = *v8;
    v9 = (std::_Ref_count_base *)a2[1];
    a2[1] = v5;
    if ( v9 )
      std::_Ref_count_base::_Decref(v9);
    v10 = *(std::_Ref_count_base **)(*(_QWORD *)(*(_QWORD *)(a1 + 8)
                                               + 8 * (*(_QWORD *)(a1 + 24) & (*(_QWORD *)(a1 + 16) - 1LL)))
                                   + 8LL);
    if ( v10 )
      std::_Ref_count_base::_Decref(v10);
    v6 = (*(_QWORD *)(a1 + 32))-- == 1LL;
    if ( v6 )
      *(_QWORD *)(a1 + 24) = 0LL;
    else
      ++*(_QWORD *)(a1 + 24);
    v6 = *(_QWORD *)(a1 + 32) == 0LL;
  }
  if ( v6 )
    wil::details::ResetEvent(*(wil::details **)(a1 + 128), (void *)v5);
  if ( *a2 )
  {
    v11 = *(_QWORD *)(a1 + 136);
    if ( v11 )
    {
      v14 = (const void *)(*(__int64 (__fastcall **)(_QWORD))(*(_QWORD *)*a2 + 16LL))(*a2);
      v26 = v11;
      v15 = _Mtx_lock((_Mtx_t)v11);
      if ( v15 )
        goto LABEL_46;
      v27 = 1;
      v16 = (__int64 **)(v11 + 80);
      v17 = *(__int64 **)(v11 + 80);
      v18 = (__int64 *)v17[1];
      v19 = v17;
      if ( !*((_BYTE *)v18 + 25) )
      {
        do
        {
          if ( memcmp_0((char *)v18 + 28, v14, 0x10uLL) < 0 )
          {
            v18 = (__int64 *)v18[2];
          }
          else
          {
            v17 = v18;
            v18 = (__int64 *)*v18;
          }
        }
        while ( !*((_BYTE *)v18 + 25) );
        v19 = *v16;
      }
      if ( v17 == v19 || memcmp_0(v14, (char *)v17 + 28, 0x10uLL) < 0 )
        v17 = v19;
      if ( v17 == v19 )
        goto LABEL_48;
      v20 = (_OWORD *)((char *)v17 + 28);
      if ( *((_DWORD *)v17 + 11) )
      {
        v21 = (__int64 *)v19[1];
        v22 = v19;
        if ( *((_BYTE *)v21 + 25) )
          goto LABEL_36;
        do
        {
          if ( memcmp_0((char *)v21 + 28, v20, 0x10uLL) < 0 )
          {
            v21 = (__int64 *)v21[2];
          }
          else
          {
            v19 = v21;
            v21 = (__int64 *)*v21;
          }
        }
        while ( !*((_BYTE *)v21 + 25) );
        v22 = *v16;
        if ( v19 == *v16 || memcmp_0(v20, (char *)v19 + 28, 0x10uLL) < 0 )
        {
LABEL_36:
          v23 = std::_Allocate<16,std::_Default_allocate_traits,0>(48LL);
          *(_OWORD *)(v23 + 28) = *v20;
          *(_DWORD *)(v23 + 44) = 0;
          *(_QWORD *)v23 = v22;
          *(_QWORD *)(v23 + 8) = v22;
          *(_QWORD *)(v23 + 16) = v22;
          *(_WORD *)(v23 + 24) = 0;
          std::_Tree<std::_Tmap_traits<_GUID,unsigned long,LessGuid,std::allocator<std::pair<_GUID const,unsigned long>>,0>>::_Insert_hint<std::pair<_GUID const,unsigned long> &,std::_Tree_node<std::pair<_GUID const,unsigned long>,void *> *>(
            v11 + 80,
            &v28,
            v19);
          v19 = v28;
        }
        --*((_DWORD *)v19 + 11);
      }
      v24 = _Mtx_unlock((_Mtx_t)v11);
      if ( v24 )
        goto LABEL_47;
    }
  }
  while ( 1 )
  {
    v12 = _Mtx_unlock(v25);
    if ( !v12 )
      break;
LABEL_45:
    std::_Throw_C_error(v12);
LABEL_46:
    std::_Throw_C_error(v15);
LABEL_47:
    std::_Throw_C_error(v24);
LABEL_48:
    std::unique_lock<std::mutex>::~unique_lock<std::mutex>(&v26);
  }
  return a2;
}
