/*
 * XREFs of ?_MessagePump@CChangeNotify@@AAEXXZ @ 0x69935810
 * Callers:
 *     ?s_ThreadProc@CChangeNotify@@SGKPAX@Z @ 0x6995DC10 (-s_ThreadProc@CChangeNotify@@SGKPAX@Z.c)
 * Callees:
 *     ?__empty_global_delete@@YAXPAXI@Z @ 0x698A8FD0 (-__empty_global_delete@@YAXPAXI@Z.c)
 *     ?Destroy@?$CDPA_Base@UIUICommand@@V?$CTContainer_PolicyUnOwned@UIUICommand@@@@@@QAEHXZ @ 0x698C2FE6 (-Destroy@-$CDPA_Base@UIUICommand@@V-$CTContainer_PolicyUnOwned@UIUICommand@@@@@@QAEHXZ.c)
 *     ?InternalRelease@?$ComPtr@UIItem@@@WRL@Microsoft@@IAEKXZ @ 0x698E66E9 (-InternalRelease@-$ComPtr@UIItem@@@WRL@Microsoft@@IAEKXZ.c)
 *     ?Step@?$CLinkedWalk@V?$ComPtr@UIChangeNotifySource@@@WRL@Microsoft@@@@QAEHXZ @ 0x699365AD (-Step@-$CLinkedWalk@V-$ComPtr@UIChangeNotifySource@@@WRL@Microsoft@@@@QAEHXZ.c)
 *     _DPA_InsertPtr@12 @ 0x69955BF0 (_DPA_InsertPtr@12.c)
 *     ??$_Add@$$QAV?$ComPtr@UIChangeNotifySource@@@WRL@Microsoft@@@?$CTSimpleArray@V?$ComPtr@UIChangeNotifySource@@@WRL@Microsoft@@$0PPPPPPPO@V?$CTPolicyCoTaskMem@V?$ComPtr@UIChangeNotifySource@@@WRL@Microsoft@@@@V?$CSimpleArrayStandardCompareHelper@V?$ComPtr@UIChangeNotifySource@@@WRL@Microsoft@@@@V?$CSimpleArrayStandardMergeHelper@V?$ComPtr@UIChangeNotifySource@@@WRL@Microsoft@@@@@@QAEJ$$QAV?$ComPtr@UIChangeNotifySource@@@WRL@Microsoft@@PAI@Z @ 0x699564C0 (--$_Add@$$QAV-$ComPtr@UIChangeNotifySource@@@WRL@Microsoft@@@-$CTSimpleArray@V-$ComPtr@UIChangeN.c)
 *     ?RemoveAll@?$CTSimpleArray@V?$ComPtr@UIChangeNotifySource@@@WRL@Microsoft@@$0PPPPPPPO@V?$CTPolicyCoTaskMem@V?$ComPtr@UIChangeNotifySource@@@WRL@Microsoft@@@@V?$CSimpleArrayStandardCompareHelper@V?$ComPtr@UIChangeNotifySource@@@WRL@Microsoft@@@@V?$CSimpleArrayStandardMergeHelper@V?$ComPtr@UIChangeNotifySource@@@WRL@Microsoft@@@@@@QAEXXZ @ 0x69957482 (-RemoveAll@-$CTSimpleArray@V-$ComPtr@UIChangeNotifySource@@@WRL@Microsoft@@$0PPPPPPPO@V-$CTPolic.c)
 *     _DPA_Create@4 @ 0x699585E0 (_DPA_Create@4.c)
 *     _DPA_GetPtr@8 @ 0x699590A0 (_DPA_GetPtr@8.c)
 *     @__security_check_cookie@4 @ 0x6997BDB0 (@__security_check_cookie@4.c)
 *     _memset @ 0x6997CDD4 (_memset.c)
 *     _memcpy @ 0x699A8481 (_memcpy.c)
 *     ??0CWaitTask@@QAE@XZ @ 0x69AB2AC3 (--0CWaitTask@@QAE@XZ.c)
 *     ??_GCMsgWaitForManyObjects@@AAEPAXI@Z @ 0x69AB2E94 (--_GCMsgWaitForManyObjects@@AAEPAXI@Z.c)
 *     ?Initialize@CWaitTask@@QAEJPAXKPBQAXPAPAXPAK@Z @ 0x69AB392F (-Initialize@CWaitTask@@QAEJPAXKPBQAXPAPAXPAK@Z.c)
 *     ?_EnsureScheduler@CMsgWaitForManyObjects@@AAEJXZ @ 0x69AB4813 (-_EnsureScheduler@CMsgWaitForManyObjects@@AAEJXZ.c)
 */

void __thiscall CChangeNotify::_MessagePump(CChangeNotify *this)
{
  HDPA v2; // edi
  HANDLE ProcessHeap; // eax
  CMsgWaitForManyObjects *v4; // eax
  void *const **v5; // esi
  void *const *v6; // eax
  unsigned int v7; // ecx
  unsigned int v8; // edx
  void *const *v9; // eax
  int v10; // esi
  int v11; // ebx
  unsigned int v12; // ecx
  unsigned int v13; // edx
  int *v14; // eax
  unsigned int v15; // ebx
  _DWORD **v16; // edi
  void (__thiscall *v17)(_DWORD, _DWORD *, _DWORD, char *); // ecx
  unsigned int v18; // ebx
  int (__thiscall *v19)(_DWORD, _DWORD, int, void **); // ecx
  unsigned int v20; // esi
  void *v21; // eax
  unsigned int v22; // ebx
  unsigned int v23; // eax
  _DWORD *v24; // edi
  int v25; // ecx
  char *v26; // ebx
  unsigned int v27; // ecx
  unsigned int v28; // ecx
  CMsgWaitForManyObjects *v29; // eax
  unsigned int v30; // ecx
  signed int v31; // esi
  void *v32; // eax
  HANDLE EventW; // eax
  signed int LastError; // eax
  bool v35; // sf
  CMsgWaitForManyObjects *v36; // edi
  int v37; // eax
  int v38; // ecx
  int v39; // ecx
  int v40; // edi
  int v41; // eax
  unsigned int v42; // edi
  void *const *v43; // edx
  CMsgWaitForManyObjects *v44; // eax
  CWaitTask **v45; // ebx
  CWaitTask *v46; // ecx
  HANDLE v47; // eax
  CWaitTask *v48; // eax
  int v49; // eax
  unsigned int v50; // ebx
  CMsgWaitForManyObjects *v51; // eax
  _DWORD *v52; // edx
  CMsgWaitForManyObjects *v53; // ebx
  void (__thiscall *v54)(_DWORD, _DWORD, int *, int, int); // ecx
  DWORD v55; // eax
  DWORD v56; // edx
  signed int v57; // eax
  bool v58; // sf
  unsigned int v59; // eax
  int v60; // ecx
  int v61; // eax
  int v62; // eax
  int v63; // esi
  int v64; // ebx
  int (__thiscall *v65)(_DWORD, _DWORD, int, CWaitTask **); // ecx
  HWND v66; // [esp-10h] [ebp-B8h]
  SIZE_T v67; // [esp-4h] [ebp-ACh]
  SIZE_T v68; // [esp-4h] [ebp-ACh]
  void *const **v69; // [esp+10h] [ebp-98h] BYREF
  int v70; // [esp+14h] [ebp-94h]
  unsigned int v71; // [esp+18h] [ebp-90h] BYREF
  int v72; // [esp+1Ch] [ebp-8Ch] BYREF
  HDPA v73; // [esp+20h] [ebp-88h] BYREF
  unsigned int v74; // [esp+24h] [ebp-84h]
  CChangeNotify *v75; // [esp+28h] [ebp-80h]
  struct _DPA *v76; // [esp+2Ch] [ebp-7Ch]
  CWaitTask *Ptr; // [esp+30h] [ebp-78h]
  void *const **v78; // [esp+34h] [ebp-74h]
  unsigned int i; // [esp+38h] [ebp-70h]
  void *const *i_4; // [esp+3Ch] [ebp-6Ch]
  unsigned int v81; // [esp+40h] [ebp-68h] BYREF
  unsigned int v82; // [esp+44h] [ebp-64h]
  CMsgWaitForManyObjects *v83; // [esp+48h] [ebp-60h]
  char v84[4]; // [esp+4Ch] [ebp-5Ch] BYREF
  void *p; // [esp+50h] [ebp-58h] BYREF
  CWaitTask *v86; // [esp+54h] [ebp-54h] BYREF
  LPMALLOC ppMalloc; // [esp+58h] [ebp-50h] BYREF
  tagMSG Msg; // [esp+5Ch] [ebp-4Ch] BYREF
  int v89; // [esp+84h] [ebp-24h]
  LPVOID pv; // [esp+88h] [ebp-20h]
  unsigned int v91; // [esp+8Ch] [ebp-1Ch]
  int v92; // [esp+90h] [ebp-18h]
  unsigned int v93; // [esp+94h] [ebp-14h]
  int v94; // [esp+A4h] [ebp-4h]

  v75 = this;
  v94 = 0;
  v2 = DPA_Create(50);
  v76 = v2;
  v73 = v2;
  if ( !v2 )
    return;
  LODWORD(v67) = 292;
  ProcessHeap = GetProcessHeap();
  v4 = (CMsgWaitForManyObjects *)HeapAlloc(ProcessHeap, 8u, v67);
  v83 = v4;
  v86 = v4;
  if ( v4 )
  {
    *(_DWORD *)v4 = 1;
    *((_DWORD *)v4 + 72) = 0;
  }
  else
  {
    v4 = 0;
    v83 = 0;
  }
  if ( !v4 )
    goto LABEL_142;
  v5 = (void *const **)((char *)this + 32);
  v92 = 0;
  v78 = (void *const **)((char *)this + 32);
LABEL_7:
  while ( 2 )
  {
    v74 = 0;
    while ( 2 )
    {
      v6 = 0;
      *(_DWORD *)v2 = 0;
      v7 = 0;
      pv = 0;
      v8 = 0;
      v91 = 0;
      v93 = 0;
      LOBYTE(v94) = 1;
      while ( 1 )
      {
        if ( v6 )
        {
          v9 = (void *const *)*v6;
        }
        else
        {
          if ( !v5 )
            break;
          v9 = *v5;
        }
        i_4 = v9;
        if ( !v9 )
          break;
        v10 = *((_DWORD *)v9 + 1);
        v72 = v10;
        if ( v10 )
        {
          (*(void (__thiscall **)(_DWORD, int))(*(_DWORD *)v10 + 4))(*(_DWORD *)(*(_DWORD *)v10 + 4), v10);
          v7 = v91;
          v8 = v93;
        }
        v11 = 0;
        LOBYTE(v94) = 2;
        if ( v7 == v8 )
        {
          v11 = -2147024774;
          if ( v7 != -2 )
          {
            v11 = 0;
            if ( v7 + 1 > v8 )
            {
              v82 = 2 * v8;
              v12 = 2 * v8;
              if ( !is_mul_ok(2u, v8) )
              {
                v11 = -2147024362;
                goto LABEL_40;
              }
              if ( v12 - v93 > 0x1000 )
              {
                v12 = v93 + 4096;
                v82 = v93 + 4096;
              }
              v13 = v91 + 1;
              if ( v91 + 1 <= v12 )
                v13 = v12;
              if ( v13 == -1 )
              {
                v12 = -2;
                goto LABEL_28;
              }
              if ( v91 + 1 > v12 )
              {
                v12 = v91 + 1;
LABEL_28:
                v82 = v12;
              }
              v81 = 4 * v12;
              if ( is_mul_ok(4u, v12) )
              {
                LODWORD(v68) = 4 * v12;
                i = (unsigned int)CoTaskMemRealloc(pv, v68);
                if ( !i )
                {
                  v11 = -2147024882;
                  goto LABEL_40;
                }
                if ( CoGetMalloc(1u, &ppMalloc) >= 0 )
                {
                  Ptr = (CWaitTask *)((int (__thiscall *)(SIZE_T (__cdecl *)(IMalloc *__hidden, void *), LPMALLOC, unsigned int))ppMalloc->GetSize)(
                                       ppMalloc->GetSize,
                                       ppMalloc,
                                       i);
                  ((void (__thiscall *)(ULONG (__cdecl *)(IUnknown *__hidden), LPMALLOC))ppMalloc->Release)(
                    ppMalloc->Release,
                    ppMalloc);
                  if ( (unsigned int)Ptr > v81 )
                  {
                    LODWORD(v68) = (char *)Ptr - v81;
                    memset((void *)(i + v81), 0, v68);
                  }
                }
                v11 = 0;
                v93 = v82;
                pv = (LPVOID)i;
              }
              else
              {
                v11 = -2147024362;
              }
              v7 = v91;
            }
          }
          if ( v11 < 0 )
            goto LABEL_40;
        }
        v91 = v7 + 1;
        v14 = (int *)((char *)pv + 4 * v7);
        if ( (char *)pv + 4 * v7 + 4 != (LPVOID)4 )
        {
          *v14 = 0;
          if ( v14 != &v72 )
          {
            *v14 = v10;
            v10 = 0;
          }
        }
LABEL_40:
        LOBYTE(v94) = 1;
        if ( v10 )
          (*(void (__thiscall **)(_DWORD, int))(*(_DWORD *)v10 + 8))(*(_DWORD *)(*(_DWORD *)v10 + 8), v10);
        v7 = v91;
        if ( v11 < 0 )
          goto LABEL_55;
        v8 = v93;
        v6 = i_4;
        v5 = v78;
      }
      v15 = 0;
      if ( v7 )
      {
        v16 = (_DWORD **)pv;
        do
        {
          v17 = *(void (__thiscall **)(_DWORD, _DWORD *, _DWORD, char *))(*v16[v15] + 16);
          v17(v17, v16[v15], 0, v84);
          v7 = v91;
          ++v15;
        }
        while ( v15 < v91 );
        v2 = v76;
      }
      v18 = 0;
      if ( v7 )
      {
        do
        {
          v19 = *(int (__thiscall **)(_DWORD, _DWORD, int, void **))(**((_DWORD **)pv + v18) + 16);
          if ( v19(v19, *((_DWORD *)pv + v18), 1, &p) >= 0 )
            DPA_InsertPtr(v2, 0x7FFFFFFF, p);
          v7 = v91;
          ++v18;
        }
        while ( v18 < v91 );
      }
LABEL_55:
      v20 = *(_DWORD *)v2;
      v82 = *(_DWORD *)v2;
      LOBYTE(v94) = 3;
      v21 = pv;
      if ( pv )
      {
        v22 = 0;
        if ( v7 )
        {
          v23 = v91;
          v24 = pv;
          do
          {
            v25 = v24[v22];
            if ( v25 )
            {
              v24[v22] = 0;
              (*(void (__thiscall **)(_DWORD, int))(*(_DWORD *)v25 + 8))(*(_DWORD *)(*(_DWORD *)v25 + 8), v25);
              v23 = v91;
            }
            ++v22;
          }
          while ( v22 < v23 );
          v2 = v76;
          v21 = pv;
          v20 = v82;
        }
        CoTaskMemFree(v21);
        pv = 0;
      }
      LOBYTE(v94) = 0;
      v26 = (char *)*((_DWORD *)v2 + 1);
      v27 = 0;
      v91 = 0;
      v93 = 0;
      i = -1;
      if ( v20 > 0x3F )
      {
        v28 = v20 + 2 * (v20 / 0x3F);
        if ( v28 >= 0x13B )
          v27 = 5;
        else
          v27 = v28 / 0x3F;
      }
      v29 = v83;
      *((_DWORD *)v83 + 66) = v27;
      if ( !v27 )
      {
LABEL_70:
        v32 = (void *)*((_DWORD *)v29 + 65);
        v31 = 0;
        if ( v32 )
        {
          if ( ResetEvent(v32) )
            goto LABEL_77;
        }
        else
        {
          EventW = CreateEventW(0, 1, 0, 0);
          *((_DWORD *)v83 + 65) = EventW;
          if ( EventW )
          {
LABEL_78:
            v36 = v83;
            v37 = 63;
            v38 = *((_DWORD *)v83 + 66);
            if ( !v38 )
              v37 = v82;
            *((_DWORD *)v83 + 1) = v37;
            LODWORD(v68) = 4 * (v37 - v38);
            memcpy((char *)v36 + 4 * v38 + 8, v26, v68);
            v39 = *((_DWORD *)v36 + 1);
            v40 = *((_DWORD *)v36 + 66);
            v41 = v39 - v40;
            v42 = v82 + v40 - v39;
            v30 = 0;
            v81 = 0;
            v43 = (void *const *)&v26[4 * v41];
            v44 = v83;
            i_4 = v43;
            v45 = (CWaitTask **)((char *)v83 + 268);
            do
            {
              if ( v30 >= *((_DWORD *)v44 + 66) )
                break;
              v46 = *v45;
              if ( *v45
                || ((LODWORD(v68) = 308,
                     v47 = GetProcessHeap(),
                     v48 = (CWaitTask *)HeapAlloc(v47, 8u, v68),
                     (Ptr = v48) == 0)
                  ? (v46 = 0)
                  : (v46 = CWaitTask::CWaitTask(v48)),
                    v43 = i_4,
                    (*v45 = v46) != 0) )
              {
                v49 = CWaitTask::Initialize(v46, *((void **)v83 + 65), v42, v43, (void **)v45 - 65, &v71);
                v43 = i_4;
                v31 = v49;
                if ( v49 >= 0 )
                {
                  v42 -= v71;
                  v43 = &i_4[v71];
                  i_4 = v43;
                }
              }
              else
              {
                v31 = -2147024882;
              }
              v44 = v83;
              ++v45;
              v30 = ++v81;
            }
            while ( v31 >= 0 );
            v2 = v76;
            goto LABEL_92;
          }
        }
        LastError = GetLastError();
        v31 = LastError;
        v35 = LastError < 0;
        if ( LastError > 0 )
        {
          v31 = (unsigned __int16)LastError | 0x80070000;
          v35 = 1;
        }
        if ( !v35 )
        {
          v31 = -2147467259;
          goto LABEL_92;
        }
LABEL_77:
        if ( v31 < 0 )
          goto LABEL_92;
        goto LABEL_78;
      }
      v31 = CMsgWaitForManyObjects::_EnsureScheduler(v29);
      if ( v31 >= 0 )
      {
        v29 = v83;
        goto LABEL_70;
      }
LABEL_92:
      v50 = 0;
      if ( v31 < 0 )
      {
LABEL_96:
        v53 = v83;
        goto LABEL_97;
      }
      v51 = v83;
      v52 = (_DWORD *)((char *)v83 + 268);
      v81 = (unsigned int)v83 + 268;
      while ( v50 < *((_DWORD *)v51 + 66) )
      {
        v31 = (*(int (__thiscall **)(_DWORD, _DWORD, _DWORD, int *, int, int))(**((_DWORD **)v51 + 72) + 12))(
                *(_DWORD *)(**((_DWORD **)v51 + 72) + 12),
                *((_DWORD *)v51 + 72),
                *v52,
                dword_6984FD90,
                -1,
                0x10000000);
        v51 = v83;
        v52 = (_DWORD *)(v81 + 4);
        ++v50;
        v81 += 4;
        if ( v31 < 0 )
          goto LABEL_96;
      }
      v53 = v83;
      v55 = MsgWaitForMultipleObjectsEx(*((_DWORD *)v83 + 1), (const HANDLE *)v83 + 2, 0xFFFFFFFF, 0x1CFFu, 2u);
      v56 = v55;
      if ( v55 != -1 )
      {
        if ( v55 != 192 )
        {
          v31 = 0;
          if ( v55 == *((_DWORD *)v53 + 1) )
          {
            i = v82;
            goto LABEL_97;
          }
          if ( v55 < *((_DWORD *)v53 + 1) )
          {
            v59 = *((_DWORD *)v53 + 66);
            if ( v56 >= v59 )
            {
              v30 = v56 - v59;
              i = v56 - v59;
            }
            else
            {
              _mm_lfence();
              v30 = *(_DWORD *)(*((_DWORD *)v53 + v56 + 67) + 300) + 62 * v56 - *((_DWORD *)v53 + 66);
              i = v30 + *((_DWORD *)v53 + 1) - 1;
            }
            goto LABEL_97;
          }
          if ( v55 >= 0xBF )
            goto LABEL_97;
        }
        v31 = 1;
        goto LABEL_97;
      }
      v57 = GetLastError();
      v31 = v57;
      v58 = v57 < 0;
      if ( v57 > 0 )
      {
        v31 = (unsigned __int16)v57 | 0x80070000;
        v58 = 1;
      }
      if ( !v58 )
        v31 = -2147467259;
LABEL_97:
      if ( *((_DWORD *)v53 + 72) )
      {
        SetEvent(*((HANDLE *)v53 + 65));
        v54 = *(void (__thiscall **)(_DWORD, _DWORD, int *, int, int))(**((_DWORD **)v53 + 72) + 16);
        v54(v54, *((_DWORD *)v53 + 72), dword_6984FD90, -1, 1);
        v53 = v83;
      }
      if ( v31 < 0 )
      {
        ++v74;
        v5 = v78;
        if ( v74 > 0xA )
          goto LABEL_140;
        continue;
      }
      break;
    }
    if ( !*((_BYTE *)v75 + 60) )
    {
      SetTimer(*((HWND *)v75 + 3), 0x493E000000003uLL, 0, (TIMERPROC)HIDWORD(v68));
      *((_BYTE *)v75 + 60) = 1;
    }
    if ( v31 )
      goto LABEL_138;
    if ( i != v82 )
    {
      if ( i < v82 )
      {
        LODWORD(v68) = i;
        Ptr = (CWaitTask *)g_pfn_DPA_GetPtr(v2, v68);
        v69 = v78;
        v70 = 0;
        memset(&Msg.pt, 0, 12);
        v89 = 0;
        LOBYTE(v94) = 4;
        while ( CLinkedWalk<Microsoft::WRL::ComPtr<IChangeNotifySource>>::Step(&v69) )
        {
          v61 = *(_DWORD *)(v70 + 4);
          v81 = v61;
          if ( v61 )
            (*(void (__thiscall **)(_DWORD, int))(*(_DWORD *)v61 + 4))(*(_DWORD *)(*(_DWORD *)v61 + 4), v61);
          LOBYTE(v94) = 5;
          v62 = CTSimpleArray<Microsoft::WRL::ComPtr<IChangeNotifySource>,4294967294,CTPolicyCoTaskMem<Microsoft::WRL::ComPtr<IChangeNotifySource>>,CSimpleArrayStandardCompareHelper<Microsoft::WRL::ComPtr<IChangeNotifySource>>,CSimpleArrayStandardMergeHelper<Microsoft::WRL::ComPtr<IChangeNotifySource>>>::_Add<Microsoft::WRL::ComPtr<IChangeNotifySource> &&>(
                  &Msg.pt,
                  &v81,
                  v60);
          LOBYTE(v94) = 4;
          v63 = v62;
          Microsoft::WRL::ComPtr<IItem>::InternalRelease((int *)&v81);
          if ( v63 < 0 )
            goto LABEL_137;
        }
        v64 = 0;
        if ( Msg.pt.y )
        {
          while ( 1 )
          {
            v65 = *(int (__thiscall **)(_DWORD, _DWORD, int, CWaitTask **))(**(_DWORD **)(Msg.pt.x + 4 * v64) + 16);
            if ( v65(v65, *(_DWORD *)(Msg.pt.x + 4 * v64), 1, &v86) >= 0 && v86 == Ptr )
              break;
            if ( (unsigned int)++v64 >= Msg.pt.y )
              goto LABEL_137;
          }
          if ( !*((_DWORD *)v75 + 14) )
          {
            v66 = (HWND)*((_DWORD *)v75 + 3);
            *((_DWORD *)v75 + 14) = 1;
            SetTimer(v66, 0x3E800000001uLL, 0, (TIMERPROC)HIDWORD(v68));
          }
          (*(void (__thiscall **)(_DWORD, _DWORD, int))(**(_DWORD **)(Msg.pt.x + 4 * v64) + 20))(
            *(_DWORD *)(**(_DWORD **)(Msg.pt.x + 4 * v64) + 20),
            *(_DWORD *)(Msg.pt.x + 4 * v64),
            1);
        }
LABEL_137:
        LOBYTE(v94) = 6;
        CTSimpleArray<Microsoft::WRL::ComPtr<IChangeNotifySource>,4294967294,CTPolicyCoTaskMem<Microsoft::WRL::ComPtr<IChangeNotifySource>>,CSimpleArrayStandardCompareHelper<Microsoft::WRL::ComPtr<IChangeNotifySource>>,CSimpleArrayStandardMergeHelper<Microsoft::WRL::ComPtr<IChangeNotifySource>>>::RemoveAll(&Msg.pt);
      }
LABEL_138:
      v5 = v78;
      continue;
    }
    break;
  }
  if ( !PeekMessageW(&Msg, 0, 0, 0, 1u) )
    goto LABEL_138;
  while ( Msg.message != 18 )
  {
    TranslateMessage(&Msg);
    DispatchMessageW(&Msg);
    if ( !PeekMessageW(&Msg, 0, 0, 0, 1u) )
    {
      v5 = v78;
      goto LABEL_7;
    }
  }
LABEL_140:
  if ( !_InterlockedDecrement((volatile signed __int32 *)v53) )
    CMsgWaitForManyObjects::`scalar deleting destructor'(v53, v30);
LABEL_142:
  CDPA_Base<IUICommand,CTContainer_PolicyUnOwned<IUICommand>>::Destroy(&v73);
  if ( v73 )
    CDPA_Base<IUICommand,CTContainer_PolicyUnOwned<IUICommand>>::Destroy(&v73);
}
