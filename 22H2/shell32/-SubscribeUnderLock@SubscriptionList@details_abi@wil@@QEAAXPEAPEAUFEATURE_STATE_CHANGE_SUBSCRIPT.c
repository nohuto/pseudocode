/*
 * XREFs of ?SubscribeUnderLock@SubscriptionList@details_abi@wil@@QEAAXPEAPEAUFEATURE_STATE_CHANGE_SUBSCRIPTION__@@P6AXPEAX@Z1@Z @ 0x1800B0A18
 * Callers:
 *     ?WilApiImpl_SubscribeFeatureStateChangeNotification@details@wil@@YAXPEAPEAUFEATURE_STATE_CHANGE_SUBSCRIPTION__@@P6AXPEAX@Z1@Z @ 0x1800B07C0 (-WilApiImpl_SubscribeFeatureStateChangeNotification@details@wil@@YAXPEAPEAUFEATURE_STATE_CHANGE_.c)
 *     ?SubscribeToUsageFlush@FeatureStateManager@details@wil@@QEAAXPEAPEAUFEATURE_STATE_CHANGE_SUBSCRIPTION__@@P6AXPEAX@Z@Z @ 0x1800B0870 (-SubscribeToUsageFlush@FeatureStateManager@details@wil@@QEAAXPEAPEAUFEATURE_STATE_CHANGE_SUBSCRI.c)
 * Callees:
 *     ?HFree@DirectUI@@YAXPEAX@Z @ 0x1800CAF00 (-HFree@DirectUI@@YAXPEAX@Z.c)
 *     _invalid_parameter_noinfo @ 0x1801150CA (_invalid_parameter_noinfo.c)
 *     memset_0 @ 0x1801151AC (memset_0.c)
 *     memcpy_0 @ 0x180151467 (memcpy_0.c)
 *     _guard_dispatch_icall_nop @ 0x180151490 (_guard_dispatch_icall_nop.c)
 *     ??0last_error_context@wil@@QEAA@XZ @ 0x1801DADAC (--0last_error_context@wil@@QEAA@XZ.c)
 *     ??1last_error_context@wil@@QEAA@XZ @ 0x1801DAFDC (--1last_error_context@wil@@QEAA@XZ.c)
 */

// Hidden C++ exception states: #wind=1
void __fastcall wil::details_abi::SubscriptionList::SubscribeUnderLock(
        wil::details_abi::SubscriptionList *this,
        struct FEATURE_STATE_CHANGE_SUBSCRIPTION__ **a2,
        void (*a3)(void *),
        void *a4)
{
  __int64 v8; // rax
  _QWORD *v9; // rcx
  unsigned __int64 v10; // r9
  _QWORD *v11; // rdx
  struct FEATURE_STATE_CHANGE_SUBSCRIPTION__ *v12; // r8
  unsigned __int64 v13; // rdx
  unsigned __int64 v14; // r8
  unsigned __int64 v15; // rdi
  SIZE_T v16; // rdi
  HANDLE ProcessHeap; // rax
  void *v18; // rdx
  char *v19; // rsi
  int (*v20)(void *, void *); // rbp
  HANDLE v21; // rax
  __int64 v22; // rax
  __int64 v23; // r14
  size_t v24; // rbp
  __int64 v25; // rcx
  __int64 v26; // r8
  DirectUI *v27; // rcx
  _OWORD *v28; // rcx
  size_t v29; // r8
  __int64 v30; // rdx
  __int64 v31; // rcx
  __int64 v32; // r8
  __int128 v33; // [rsp+20h] [rbp-28h]
  char v34; // [rsp+50h] [rbp+8h] BYREF

  *a2 = 0LL;
  v8 = 0LL;
  v9 = (_QWORD *)*((_QWORD *)this + 5);
  v10 = (*((_QWORD *)this + 6) - (_QWORD)v9) >> 4;
  if ( !v10 )
  {
LABEL_5:
    *(_QWORD *)&v33 = a3;
    *((_QWORD *)&v33 + 1) = a4;
    v13 = *((_QWORD *)this + 7);
    v14 = v13 - (_QWORD)v9;
    if ( *((_QWORD *)this + 6) - (_QWORD)v9 + 16LL < v13 - (unsigned __int64)v9 )
      goto LABEL_26;
    v15 = 16LL;
    if ( 2 * v14 > 0x10 )
      v15 = 2 * v14;
    if ( v14 >= v15 )
    {
LABEL_26:
      v28 = (_OWORD *)*((_QWORD *)this + 6);
      v29 = (v13 - (_QWORD)v28) & -(__int64)((unsigned __int64)v28 < v13);
      if ( v28 )
      {
        if ( v29 >= 0x10 )
        {
          *v28 = v33;
LABEL_32:
          *((_QWORD *)this + 6) += 16LL;
          *a2 = (struct FEATURE_STATE_CHANGE_SUBSCRIPTION__ *)((*((_QWORD *)this + 6) - *((_QWORD *)this + 5)) >> 4);
          return;
        }
        memset_0(v28, 0, v29);
        *(_DWORD *)_o__errno(v31, v30, v32) = 34;
      }
      else
      {
        *(_DWORD *)_o__errno(0LL, v13, v29) = 22;
      }
      invalid_parameter_noinfo();
      goto LABEL_32;
    }
    wil::last_error_context::last_error_context((wil::last_error_context *)&v34);
    v16 = (v15 & 0xFFFFFFFFFFFFFFC0uLL) + 64;
    ProcessHeap = GetProcessHeap();
    v19 = (char *)HeapAlloc(ProcessHeap, 0, v16);
    v20 = wil::details::g_pfnRtlDisownModuleHeapAllocation;
    if ( wil::details::g_pfnRtlDisownModuleHeapAllocation )
    {
      v21 = GetProcessHeap();
      ((void (__fastcall *)(HANDLE, char *))v20)(v21, v19);
    }
    if ( !v19 )
    {
      wil::last_error_context::~last_error_context((wil::last_error_context *)&v34);
      return;
    }
    v23 = *((_QWORD *)this + 5);
    v24 = *((_QWORD *)this + 6) - v23;
    if ( v24 )
    {
      if ( !v23 || v16 < v24 )
      {
        memset_0(v19, 0, v16);
        if ( v23 )
        {
          if ( v16 >= v24 )
            goto LABEL_23;
          *(_DWORD *)_o__errno(v25, v18, v26) = 34;
        }
        else
        {
          *(_DWORD *)_o__errno(v25, v18, v26) = 22;
        }
        invalid_parameter_noinfo();
        goto LABEL_23;
      }
      memcpy_0(v19, *((const void **)this + 5), v24);
    }
LABEL_23:
    v27 = (DirectUI *)*((_QWORD *)this + 8);
    *((_QWORD *)this + 8) = v19;
    if ( v27 )
      DirectUI::HFree(v27, v18);
    *((_QWORD *)this + 5) = v19;
    *((_QWORD *)this + 6) = &v19[v24];
    *((_QWORD *)this + 7) = &v19[v16];
    wil::last_error_context::~last_error_context((wil::last_error_context *)&v34);
    v13 = *((_QWORD *)this + 7);
    goto LABEL_26;
  }
  v11 = v9;
  while ( 1 )
  {
    v12 = (struct FEATURE_STATE_CHANGE_SUBSCRIPTION__ *)(v8 + 1);
    if ( !*v11 )
      break;
    ++v8;
    v11 += 2;
    if ( (unsigned __int64)v12 >= v10 )
      goto LABEL_5;
  }
  v22 = 2 * v8;
  v9[v22] = a3;
  v9[v22 + 1] = a4;
  *a2 = v12;
}
