/*
 * XREFs of ?SubscribeUnderLock@SubscriptionList@details_abi@wil@@QEAAXPEAPEAUFEATURE_STATE_CHANGE_SUBSCRIPTION__@@P6AXPEAX@Z1@Z @ 0x140021C40
 * Callers:
 *     ?SubscribeToUsageFlush@FeatureStateManager@details@wil@@QEAAXPEAPEAUFEATURE_STATE_CHANGE_SUBSCRIPTION__@@P6AXPEAX@Z@Z @ 0x140021A98 (-SubscribeToUsageFlush@FeatureStateManager@details@wil@@QEAAXPEAPEAUFEATURE_STATE_CHANGE_SUBSCRI.c)
 *     ?WilApiImpl_SubscribeFeatureStateChangeNotification@details@wil@@YAXPEAPEAUFEATURE_STATE_CHANGE_SUBSCRIPTION__@@P6AXPEAX@Z1@Z @ 0x14002C470 (-WilApiImpl_SubscribeFeatureStateChangeNotification@details@wil@@YAXPEAPEAUFEATURE_STATE_CHANGE_.c)
 * Callees:
 *     _guard_dispatch_icall_nop @ 0x140047660 (_guard_dispatch_icall_nop.c)
 *     ??0last_error_context@wil@@QEAA@XZ @ 0x1400644C0 (--0last_error_context@wil@@QEAA@XZ.c)
 *     ??1last_error_context@wil@@QEAA@XZ @ 0x140064648 (--1last_error_context@wil@@QEAA@XZ.c)
 */

void __fastcall wil::details_abi::SubscriptionList::SubscribeUnderLock(
        wil::details_abi::SubscriptionList *this,
        struct FEATURE_STATE_CHANGE_SUBSCRIPTION__ **a2,
        void (*a3)(void *),
        void *a4)
{
  rsize_t v4; // r12
  __int64 v6; // r10
  __int64 v8; // rax
  unsigned __int64 v9; // r11
  _QWORD *v10; // rcx
  struct FEATURE_STATE_CHANGE_SUBSCRIPTION__ *v11; // rdx
  unsigned __int64 v12; // rdx
  unsigned __int64 v13; // rcx
  unsigned __int64 v14; // rdi
  unsigned __int64 v15; // rdi
  HANDLE ProcessHeap; // rax
  char *v17; // rsi
  HANDLE v18; // rax
  __int64 v19; // rax
  const void *v20; // r8
  rsize_t v21; // rbp
  void *v22; // r14
  HANDLE v23; // rax
  void *v24; // rcx
  _QWORD Source[2]; // [rsp+20h] [rbp-38h] BYREF
  char v26; // [rsp+60h] [rbp+8h] BYREF

  v4 = 0LL;
  *a2 = 0LL;
  v6 = *((_QWORD *)this + 5);
  v8 = 0LL;
  v9 = *((_QWORD *)this + 6) - v6;
  if ( v9 >> 4 )
  {
    v10 = (_QWORD *)*((_QWORD *)this + 5);
    while ( 1 )
    {
      v11 = (struct FEATURE_STATE_CHANGE_SUBSCRIPTION__ *)(v8 + 1);
      if ( !*v10 )
        break;
      v10 += 2;
      ++v8;
      if ( (unsigned __int64)v11 >= v9 >> 4 )
        goto LABEL_5;
    }
    v19 = 2 * v8;
    *(_QWORD *)(v6 + 8 * v19) = a3;
    *(_QWORD *)(v6 + 8 * v19 + 8) = a4;
    *a2 = v11;
  }
  else
  {
LABEL_5:
    v12 = *((_QWORD *)this + 7);
    v13 = v12 - v6;
    Source[0] = a3;
    Source[1] = a4;
    if ( v9 + 16 >= v12 - v6 )
    {
      v14 = 16LL;
      if ( 2 * v13 > 0x10 )
        v14 = 2 * v13;
      if ( v13 < v14 )
      {
        wil::last_error_context::last_error_context((wil::last_error_context *)&v26);
        v15 = (v14 & 0xFFFFFFFFFFFFFFC0uLL) + 64;
        ProcessHeap = GetProcessHeap();
        v17 = (char *)HeapAlloc(ProcessHeap, 0, v15);
        if ( wil::details::g_pfnRtlDisownModuleHeapAllocation )
        {
          v18 = GetProcessHeap();
          ((void (__fastcall *)(HANDLE, char *))wil::details::g_pfnRtlDisownModuleHeapAllocation)(v18, v17);
        }
        if ( !v17 )
        {
          wil::last_error_context::~last_error_context((wil::last_error_context *)&v26);
          return;
        }
        v20 = (const void *)*((_QWORD *)this + 5);
        v21 = *((_QWORD *)this + 6) - (_QWORD)v20;
        memcpy_s(v17, v15, v20, v21);
        v22 = (void *)*((_QWORD *)this + 8);
        *((_QWORD *)this + 8) = v17;
        if ( v22 )
        {
          v23 = GetProcessHeap();
          HeapFree(v23, 0, v22);
        }
        *((_QWORD *)this + 5) = v17;
        *((_QWORD *)this + 6) = &v17[v21];
        *((_QWORD *)this + 7) = &v17[v15];
        wil::last_error_context::~last_error_context((wil::last_error_context *)&v26);
        v12 = *((_QWORD *)this + 7);
      }
    }
    v24 = (void *)*((_QWORD *)this + 6);
    if ( (unsigned __int64)v24 < v12 )
      v4 = v12 - (_QWORD)v24;
    memcpy_s(v24, v4, Source, 0x10uLL);
    *((_QWORD *)this + 6) += 16LL;
    *a2 = (struct FEATURE_STATE_CHANGE_SUBSCRIPTION__ *)((*((_QWORD *)this + 6) - *((_QWORD *)this + 5)) >> 4);
  }
}
