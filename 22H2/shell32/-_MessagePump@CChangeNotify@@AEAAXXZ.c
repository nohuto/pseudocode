/*
 * XREFs of ?_MessagePump@CChangeNotify@@AEAAXXZ @ 0x1800A93E0
 * Callers:
 *     ?s_ThreadProc@CChangeNotify@@SAKPEAX@Z @ 0x1800A91F0 (-s_ThreadProc@CChangeNotify@@SAKPEAX@Z.c)
 * Callees:
 *     ?Destroy@?$CDPA_Base@$$CBUtagWVTASKITEM@@V?$CTContainer_PolicyUnOwned@$$CBUtagWVTASKITEM@@@@@@QEAAHXZ @ 0x1800135A4 (-Destroy@-$CDPA_Base@$$CBUtagWVTASKITEM@@V-$CTContainer_PolicyUnOwned@$$CBUtagWVTASKITEM@@@@@@QE.c)
 *     ResultFromKnownLastError @ 0x18006C45C (ResultFromKnownLastError.c)
 *     ?_SignalInterrupt@CChangeNotify@@AEAAXPEAX@Z @ 0x1800A99E0 (-_SignalInterrupt@CChangeNotify@@AEAAXPEAX@Z.c)
 *     DPA_InsertPtr @ 0x1800AAE10 (DPA_InsertPtr.c)
 *     DPA_GetPtr @ 0x1800B5870 (DPA_GetPtr.c)
 *     DPA_Create @ 0x1800B63A0 (DPA_Create.c)
 *     __security_check_cookie @ 0x180113DD0 (__security_check_cookie.c)
 *     memset_0 @ 0x1801151AC (memset_0.c)
 *     memcpy_0 @ 0x180151467 (memcpy_0.c)
 *     _guard_dispatch_icall_nop @ 0x180151490 (_guard_dispatch_icall_nop.c)
 *     ??_GCMsgWaitForManyObjects@@AEAAPEAXI@Z @ 0x18029F6EC (--_GCMsgWaitForManyObjects@@AEAAPEAXI@Z.c)
 *     ?Initialize@CWaitTask@@QEAAJPEAXKPEBQEAXPEAPEAXPEAK@Z @ 0x1802A0698 (-Initialize@CWaitTask@@QEAAJPEAXKPEBQEAXPEAPEAXPEAK@Z.c)
 *     ?_EnsureScheduler@CMsgWaitForManyObjects@@AEAAJXZ @ 0x1802A1D98 (-_EnsureScheduler@CMsgWaitForManyObjects@@AEAAJXZ.c)
 */

// Hidden C++ exception states: #wind=4
void __fastcall CChangeNotify::_MessagePump(CChangeNotify *this)
{
  struct _DPA *v2; // rdi
  HANDLE ProcessHeap; // rax
  void **v4; // r8
  unsigned __int128 v5; // rax
  _QWORD *v6; // rax
  _QWORD *v7; // r14
  char *v8; // r13
  unsigned __int64 v9; // rsi
  unsigned __int64 v10; // r9
  __int64 v11; // rbx
  int v12; // r12d
  char *v13; // rax
  unsigned __int64 v14; // r15
  unsigned __int64 v15; // rax
  unsigned __int64 v16; // r12
  unsigned int v17; // ebx
  unsigned int v18; // ebx
  __int64 v19; // rax
  unsigned int v20; // r12d
  unsigned __int64 i; // rbx
  __int64 v22; // rcx
  char *v23; // rsi
  unsigned int v24; // r14d
  unsigned int v25; // ecx
  CMsgWaitForManyObjects *v26; // r13
  int Error; // ebx
  void *v28; // rcx
  __int64 v29; // rcx
  int v30; // eax
  int v31; // r12d
  unsigned int v32; // r12d
  unsigned int v33; // esi
  unsigned int v34; // esi
  __int64 v35; // rsi
  CChangeNotify *v36; // rsi
  unsigned int v37; // eax
  PVOID Ptr; // rax
  HANDLE EventW; // rax
  unsigned int v40; // ecx
  CWaitTask *v41; // rcx
  HANDLE v42; // rax
  unsigned int v43; // [rsp+30h] [rbp-D0h]
  unsigned int v44; // [rsp+34h] [rbp-CCh]
  struct _DPA *v45; // [rsp+40h] [rbp-C0h] BYREF
  CMsgWaitForManyObjects *v46; // [rsp+48h] [rbp-B8h]
  void **v47; // [rsp+50h] [rbp-B0h]
  unsigned int v48; // [rsp+58h] [rbp-A8h] BYREF
  char *v49; // [rsp+60h] [rbp-A0h]
  __int64 v50; // [rsp+68h] [rbp-98h] BYREF
  const void **v51; // [rsp+70h] [rbp-90h]
  CChangeNotify *v52; // [rsp+78h] [rbp-88h]
  __int64 v53; // [rsp+80h] [rbp-80h]
  LPMALLOC ppMalloc; // [rsp+88h] [rbp-78h] BYREF
  void *p; // [rsp+90h] [rbp-70h] BYREF
  char v56[8]; // [rsp+98h] [rbp-68h] BYREF
  char *v57; // [rsp+A0h] [rbp-60h]
  unsigned __int64 v58; // [rsp+A8h] [rbp-58h]
  __int64 v59; // [rsp+B0h] [rbp-50h]
  unsigned __int64 v60; // [rsp+B8h] [rbp-48h]
  __int64 v61; // [rsp+C0h] [rbp-40h]
  __int64 v62; // [rsp+C8h] [rbp-38h]
  tagMSG Msg; // [rsp+D0h] [rbp-30h] BYREF

  v52 = this;
  v2 = g_pfn_DPA_Create(50);
  v45 = v2;
  if ( !v2 )
    goto LABEL_122;
  ProcessHeap = GetProcessHeap();
  *(_QWORD *)&v5 = HeapAlloc(ProcessHeap, 8u, 0x240uLL);
  v46 = (CMsgWaitForManyObjects *)v5;
  *((_QWORD *)&v5 + 1) = 1LL;
  if ( (_QWORD)v5 )
  {
    *(_DWORD *)v5 = 1;
    *(_QWORD *)(v5 + 568) = 0LL;
  }
  else
  {
    *(_QWORD *)&v5 = 0LL;
    v46 = 0LL;
  }
  if ( !(_QWORD)v5 )
    goto LABEL_121;
  v6 = (_QWORD *)((char *)this + 64);
  v49 = (char *)this + 64;
  v51 = (const void **)((char *)v2 + 8);
  while ( 2 )
  {
    v43 = 0;
    while ( 2 )
    {
      *(_DWORD *)v2 = 0;
      v7 = 0LL;
      v8 = 0LL;
      v57 = 0LL;
      v9 = 0LL;
      v58 = 0LL;
      v59 = 0LL;
      v10 = 0LL;
      v60 = 0LL;
      while ( v7 )
      {
        v7 = (_QWORD *)*v7;
LABEL_10:
        if ( !v7 )
          goto LABEL_39;
        v11 = v7[1];
        v50 = v11;
        if ( v11 )
        {
          (*(void (__fastcall **)(__int64, _QWORD, void **, unsigned __int64))(*(_QWORD *)v11 + 8LL))(
            v11,
            *((_QWORD *)&v5 + 1),
            v4,
            v10);
          v10 = v60;
        }
        v12 = 0;
        if ( v9 != v10 )
          goto LABEL_14;
        v4 = (void **)(v9 + 1);
        v12 = -2147024774;
        if ( v9 + 1 <= 0xFFFFFFFE )
        {
          v12 = 0;
          if ( (unsigned __int64)v4 > v10 )
          {
            v5 = v10 * (unsigned __int128)2uLL;
            v61 = *((_QWORD *)&v5 + 1);
            v14 = 2 * v10;
            if ( !is_mul_ok(v10, 2uLL) )
            {
              v12 = -2147024362;
              goto LABEL_17;
            }
            if ( (unsigned __int64)v5 - v10 > 0x1000 )
              v14 = v10 + 4096;
            v15 = v9 + 1;
            if ( (unsigned __int64)v4 <= v14 )
              v15 = v14;
            if ( v15 > 0xFFFFFFFE )
            {
              v14 = 4294967294LL;
            }
            else if ( (unsigned __int64)v4 > v14 )
            {
              v14 = v9 + 1;
            }
            v5 = v14 * (unsigned __int128)8uLL;
            v62 = *((_QWORD *)&v5 + 1);
            v16 = 8 * v14;
            if ( is_mul_ok(v14, 8uLL) )
            {
              v8 = (char *)CoTaskMemRealloc(v8, v5);
              if ( !v8 )
              {
                v12 = -2147024882;
                v8 = v57;
                v10 = v60;
                goto LABEL_17;
              }
              if ( CoGetMalloc(1u, &ppMalloc) >= 0 )
              {
                v47 = (void **)((__int64 (__fastcall *)(LPMALLOC, char *))ppMalloc->lpVtbl[2].QueryInterface)(
                                 ppMalloc,
                                 v8);
                ((void (__fastcall *)(LPMALLOC))ppMalloc->lpVtbl->Release)(ppMalloc);
                v4 = v47;
                if ( (unsigned __int64)v47 > v16 )
                  memset_0(&v8[v16], 0, (size_t)&v47[v16 / 0xFFFFFFFFFFFFFFF8uLL]);
              }
              v12 = 0;
              v10 = v14;
              v60 = v14;
              v57 = v8;
            }
            else
            {
              v12 = -2147024362;
            }
          }
        }
        if ( v12 >= 0 )
        {
LABEL_14:
          v58 = ++v9;
          v13 = &v8[8 * v9 - 8];
          if ( v13 )
          {
            *(_QWORD *)v13 = 0LL;
            if ( v13 != (char *)&v50 )
            {
              *(_QWORD *)v13 = v11;
              v11 = 0LL;
              v50 = 0LL;
            }
          }
        }
LABEL_17:
        if ( v11 )
        {
          (*(void (__fastcall **)(__int64, _QWORD, void **, unsigned __int64))(*(_QWORD *)v11 + 16LL))(
            v11,
            *((_QWORD *)&v5 + 1),
            v4,
            v10);
          v10 = v60;
        }
        if ( v12 < 0 )
          goto LABEL_47;
        v6 = v49;
      }
      if ( v6 )
      {
        v7 = (_QWORD *)*v6;
        goto LABEL_10;
      }
LABEL_39:
      v17 = 0;
      if ( v9 )
      {
        *(_QWORD *)&v5 = 0LL;
        do
        {
          (*(void (__fastcall **)(_QWORD, _QWORD, char *, unsigned __int64))(**(_QWORD **)&v8[8 * v5] + 32LL))(
            *(_QWORD *)&v8[8 * v5],
            0LL,
            v56,
            v10);
          *(_QWORD *)&v5 = ++v17;
        }
        while ( v17 < v9 );
      }
      v18 = 0;
      if ( v9 )
      {
        v19 = 0LL;
        do
        {
          if ( (*(int (__fastcall **)(_QWORD, __int64, void **, unsigned __int64))(**(_QWORD **)&v8[8 * v19] + 32LL))(
                 *(_QWORD *)&v8[8 * v19],
                 1LL,
                 &p,
                 v10) >= 0 )
            DPA_InsertPtr(v2, 0x7FFFFFFF, p);
          v19 = ++v18;
        }
        while ( v18 < v9 );
      }
LABEL_47:
      v20 = *(_DWORD *)v2;
      v44 = *(_DWORD *)v2;
      if ( v8 )
      {
        for ( i = 0LL; i < v9; ++i )
        {
          v22 = *(_QWORD *)&v8[8 * i];
          if ( v22 )
          {
            *(_QWORD *)&v8[8 * i] = 0LL;
            (*(void (__fastcall **)(__int64, _QWORD))(*(_QWORD *)v22 + 16LL))(v22, *((_QWORD *)&v5 + 1));
          }
        }
        CoTaskMemFree(v8);
      }
      v23 = (char *)*v51;
      v24 = -1;
      v25 = 0;
      if ( v20 > 0x3F )
      {
        v40 = v20 + 2 * (v20 / 0x3F);
        if ( v40 >= 0x13B )
          v25 = 5;
        else
          v25 = v40 / 0x3F;
      }
      v26 = v46;
      *((_DWORD *)v46 + 130) = v25;
      if ( !v25 || (Error = CMsgWaitForManyObjects::_EnsureScheduler(v26), Error >= 0) )
      {
        Error = 0;
        v28 = (void *)*((_QWORD *)v26 + 64);
        if ( v28 )
        {
          if ( ResetEvent(v28) )
            goto LABEL_57;
          goto LABEL_101;
        }
        EventW = CreateEventW(0LL, 1, 0, 0LL);
        *((_QWORD *)v26 + 64) = EventW;
        if ( EventW )
        {
          Error = 0;
          goto LABEL_58;
        }
LABEL_101:
        Error = ResultFromKnownLastError();
LABEL_57:
        if ( Error >= 0 )
        {
LABEL_58:
          v29 = *((unsigned int *)v26 + 130);
          v30 = v20;
          if ( (_DWORD)v29 )
            v30 = 63;
          *((_DWORD *)v26 + 1) = v30;
          memcpy_0((char *)v26 + 8 * v29 + 8, v23, 8LL * (unsigned int)(v30 - v29));
          v31 = *((_DWORD *)v26 + 130);
          v47 = (void **)&v23[8 * (*((_DWORD *)v26 + 1) - v31)];
          v32 = v44 + v31 - *((_DWORD *)v26 + 1);
          v33 = 0;
          do
          {
            if ( v33 >= *((_DWORD *)v26 + 130) )
              break;
            v41 = (CWaitTask *)*((_QWORD *)v26 + v33 + 66);
            if ( v41 )
              goto LABEL_108;
            v42 = GetProcessHeap();
            *(_QWORD *)&v5 = HeapAlloc(v42, 8u, 0x258uLL);
            v41 = (CWaitTask *)v5;
            v53 = v5;
            if ( (_QWORD)v5 )
            {
              *(_QWORD *)(v5 + 40) = 1LL;
              *(_DWORD *)(v5 + 48) = 0;
              *(_QWORD *)(v5 + 56) = 0LL;
              *(_DWORD *)(v5 + 64) = 0;
              *(_QWORD *)v5 = &CWaitTask::`vftable'{for `IRunnableTask'};
              *(_QWORD *)(v5 + 8) = &CSearchHistorySuggestionsTask::`vftable'{for `IServiceProvider'};
              *(_QWORD *)(v5 + 16) = &CRebuildSessionTask::`vftable'{for `IQueryContinue'};
              *(_QWORD *)(v5 + 24) = &CRebuildSessionTask::`vftable'{for `IObjectWithCancelEvent'};
              *(_QWORD *)(v5 + 32) = &CRebuildSessionTask::`vftable'{for `ITestRunnableTask'};
              *(_DWORD *)(v5 + 584) = -1;
            }
            else
            {
              v41 = 0LL;
            }
            *((_QWORD *)v26 + v33 + 66) = v41;
            if ( v41 )
            {
LABEL_108:
              Error = CWaitTask::Initialize(v41, *((void **)v26 + 64), v32, v47, (void **)v26 + v33 + 1, &v48);
              if ( Error >= 0 )
              {
                v47 += v48;
                v32 -= v48;
              }
            }
            else
            {
              Error = -2147024882;
            }
            ++v33;
          }
          while ( Error >= 0 );
          v2 = v45;
          v20 = v44;
          v26 = v46;
        }
      }
      v34 = 0;
      if ( Error >= 0 )
      {
        while ( v34 < *((_DWORD *)v26 + 130) )
        {
          Error = (*(__int64 (__fastcall **)(_QWORD, _QWORD, void *, __int64, int))(**((_QWORD **)v26 + 71) + 24LL))(
                    *((_QWORD *)v26 + 71),
                    *((_QWORD *)v26 + v34++ + 66),
                    &unk_180627F00,
                    -1LL,
                    0x10000000);
          if ( Error < 0 )
            goto LABEL_69;
        }
        LODWORD(v5) = MsgWaitForMultipleObjectsEx(
                        *((_DWORD *)v26 + 1),
                        (const HANDLE *)v26 + 1,
                        0xFFFFFFFF,
                        0x1CFFu,
                        2u);
        v35 = (unsigned int)v5;
        if ( (_DWORD)v5 == -1 )
        {
          Error = ResultFromKnownLastError();
          if ( Error >= 0 )
            goto LABEL_67;
        }
        else if ( (_DWORD)v5 == 192 )
        {
          Error = 1;
        }
        else
        {
LABEL_67:
          Error = 0;
          if ( (_DWORD)v35 == *((_DWORD *)v26 + 1) )
          {
            v24 = v20;
          }
          else if ( (unsigned int)v35 >= *((_DWORD *)v26 + 1) )
          {
            Error = (unsigned int)v35 < 0xBF;
          }
          else
          {
            v37 = *((_DWORD *)v26 + 130);
            if ( (unsigned int)v35 < v37 )
            {
              _mm_lfence();
              *((_QWORD *)&v5 + 1) = (unsigned int)(62 * v35
                                                  + *(_DWORD *)(*((_QWORD *)v26 + v35 + 66) + 584LL)
                                                  - *((_DWORD *)v26 + 130));
              v24 = DWORD2(v5) + *((_DWORD *)v26 + 1) - 1;
              v2 = v45;
            }
            else
            {
              v24 = v35 - v37;
            }
          }
        }
      }
LABEL_69:
      if ( *((_QWORD *)v26 + 71) )
      {
        SetEvent(*((HANDLE *)v26 + 64));
        (*(void (__fastcall **)(_QWORD, void *, __int64, __int64))(**((_QWORD **)v26 + 71) + 32LL))(
          *((_QWORD *)v26 + 71),
          &unk_180627F00,
          -1LL,
          1LL);
      }
      if ( Error < 0 )
      {
        ++v43;
        v6 = v49;
        if ( v43 > 0xA )
          goto LABEL_119;
        continue;
      }
      break;
    }
    v36 = v52;
    if ( !*((_BYTE *)v52 + 104) )
    {
      SetTimer(*((HWND *)v52 + 3), 3uLL, 0x493E0u, 0LL);
      *((_BYTE *)v36 + 104) = 1;
    }
    if ( Error )
      goto LABEL_77;
    if ( v24 != v20 )
    {
      if ( v24 < v20 )
      {
        Ptr = g_pfn_DPA_GetPtr(v2, v24);
        CChangeNotify::_SignalInterrupt(v36, Ptr);
      }
LABEL_77:
      v6 = v49;
      continue;
    }
    break;
  }
  if ( !PeekMessageW(&Msg, 0LL, 0, 0, 1u) )
    goto LABEL_77;
  while ( Msg.message != 18 )
  {
    TranslateMessage(&Msg);
    DispatchMessageW(&Msg);
    if ( !PeekMessageW(&Msg, 0LL, 0, 0, 1u) )
      goto LABEL_77;
  }
LABEL_119:
  if ( _InterlockedExchangeAdd((volatile signed __int32 *)v26, 0xFFFFFFFF) == 1 )
    CMsgWaitForManyObjects::`scalar deleting destructor'(v26, DWORD2(v5));
LABEL_121:
  CDPA_Base<tagWVTASKITEM const,CTContainer_PolicyUnOwned<tagWVTASKITEM const>>::Destroy(&v45);
  v2 = v45;
LABEL_122:
  if ( v2 )
    CDPA_Base<tagWVTASKITEM const,CTContainer_PolicyUnOwned<tagWVTASKITEM const>>::Destroy(&v45);
}
