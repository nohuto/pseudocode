/*
 * XREFs of ?Initialize@CIconCache@@QAEJXZ @ 0x6990FDCF
 * Callers:
 *     _IconCacheCreate@0 @ 0x6990FB81 (_IconCacheCreate@0.c)
 * Callees:
 *     ?__empty_global_delete@@YAXPAXI@Z @ 0x698A8FD0 (-__empty_global_delete@@YAXPAXI@Z.c)
 *     ?InternalRelease@?$ComPtr@UIPersistString2@@@WRL@Microsoft@@IAEKXZ @ 0x698E3400 (-InternalRelease@-$ComPtr@UIPersistString2@@@WRL@Microsoft@@IAEKXZ.c)
 *     ?InternalRelease@?$ComPtr@UIItem@@@WRL@Microsoft@@IAEKXZ @ 0x698E66E9 (-InternalRelease@-$ComPtr@UIItem@@@WRL@Microsoft@@IAEKXZ.c)
 *     ?_SetLayerImageListCallback@CIconCache@@AAEJXZ @ 0x6990FC05 (-_SetLayerImageListCallback@CIconCache@@AAEJXZ.c)
 *     ?_SetImageListCallback@CIconCache@@AAEJPAUIImageList2@@I@Z @ 0x6990FCCE (-_SetImageListCallback@CIconCache@@AAEJPAUIImageList2@@I@Z.c)
 *     ?StartActivity@InitializeCache@IconCacheTelemetry@@QAEXXZ @ 0x69910381 (-StartActivity@InitializeCache@IconCacheTelemetry@@QAEXXZ.c)
 *     ??0?$ActivityBase@VIconCacheLogging@@$00$0A@$04$0A@U_TlgReflectorTag_Param0IsProviderType@@@wil@@QAE@PBD_N@Z @ 0x69910517 (--0-$ActivityBase@VIconCacheLogging@@$00$0A@$04$0A@U_TlgReflectorTag_Param0IsProviderType@@@wil@.c)
 *     ?Destroy@?$ActivityBase@VIconCacheLogging@@$00$0A@$04$0A@U_TlgReflectorTag_Param0IsProviderType@@@wil@@IAEXXZ @ 0x6991059B (-Destroy@-$ActivityBase@VIconCacheLogging@@$00$0A@$04$0A@U_TlgReflectorTag_Param0IsProviderType@.c)
 *     _CreateHashItemTable@8 @ 0x6991079E (_CreateHashItemTable@8.c)
 *     _DSA_Create@8 @ 0x699165C0 (_DSA_Create@8.c)
 *     _LookupItemInHashTable@12 @ 0x69920630 (_LookupItemInHashTable@12.c)
 *     ?Stop@?$ActivityBase@VIconCacheLogging@@$00$0A@$04$0A@U_TlgReflectorTag_Param0IsProviderType@@@wil@@QAEXJ@Z @ 0x699222DF (-Stop@-$ActivityBase@VIconCacheLogging@@$00$0A@$04$0A@U_TlgReflectorTag_Param0IsProviderType@@@w.c)
 *     ?StopWatching@ThreadFailureCallbackHolder@details@wil@@QAEXXZ @ 0x699228E4 (-StopWatching@ThreadFailureCallbackHolder@details@wil@@QAEXXZ.c)
 *     ?ClearMessage@StoredCallContextInfo@details@wil@@QAEXXZ @ 0x699604FA (-ClearMessage@StoredCallContextInfo@details@wil@@QAEXXZ.c)
 *     ?Return_Hr@in1diag3@details@wil@@YGXPAXIPBDJ@Z @ 0x6996169D (-Return_Hr@in1diag3@details@wil@@YGXPAXIPBDJ@Z.c)
 *     ?reset@shared_buffer@details@wil@@QAEXXZ @ 0x69964646 (-reset@shared_buffer@details@wil@@QAEXXZ.c)
 *     @__security_check_cookie@4 @ 0x6997BDB0 (@__security_check_cookie@4.c)
 *     ??0bad_alloc@std@@QAE@XZ @ 0x699816FD (--0bad_alloc@std@@QAE@XZ.c)
 *     ?Instance@IconCacheLogging@@KGPAV1@XZ @ 0x69990241 (-Instance@IconCacheLogging@@KGPAV1@XZ.c)
 *     __EH_epilog3_GS @ 0x699A816A (__EH_epilog3_GS.c)
 *     __EH_prolog3_GS @ 0x699A81C0 (__EH_prolog3_GS.c)
 *     __CxxThrowException@8 @ 0x699A8475 (__CxxThrowException@8.c)
 *     ??$_tlgWriteActivityAutoStop@$0A@$04@@YGXPBU_tlgProvider_t@@PBU_GUID@@@Z @ 0x69A3A978 (--$_tlgWriteActivityAutoStop@$0A@$04@@YGXPBU_tlgProvider_t@@PBU_GUID@@@Z.c)
 *     ??_GCSparseCallback@@AAEPAXI@Z @ 0x69AA59BE (--_GCSparseCallback@@AAEPAXI@Z.c)
 *     ??_GRefAndObject@?$shared_object@V?$ActivityData@VIconCacheLogging@@U_TlgReflectorTag_Param0IsProviderType@@@?$ActivityBase@VIconCacheLogging@@$00$0A@$04$0A@U_TlgReflectorTag_Param0IsProviderType@@@wil@@@details@wil@@QAEPAXI@Z @ 0x69AA59E8 (--_GRefAndObject@-$shared_object@V-$ActivityData@VIconCacheLogging@@U_TlgReflectorTag_Param0IsPr.c)
 */

int __thiscall CIconCache::Initialize(CIconCache *this)
{
  int HashItemTable; // eax
  int v3; // edi
  int v4; // eax
  HDSA v5; // eax
  HDSA v6; // eax
  HDSA v7; // eax
  int v8; // esi
  int (__thiscall ***v9)(_DWORD, _DWORD, GUID *, void **); // esi
  int (__thiscall *v10)(_DWORD, _DWORD, GUID *, void **); // edi
  void *v11; // esi
  int (__thiscall *v12)(_DWORD, void *, _DWORD, GUID *, char *); // edi
  int v13; // eax
  void *v14; // edi
  HANDLE ProcessHeap; // eax
  _DWORD *v16; // eax
  void *v17; // esi
  struct IconCacheLogging *v18; // eax
  void *v20; // ecx
  SIZE_T v21; // [esp-4h] [ebp-114h]
  const char *v22; // [esp+4h] [ebp-10Ch]
  int v23; // [esp+8h] [ebp-108h]
  _BYTE v24[16]; // [esp+14h] [ebp-FCh] BYREF
  void *v25; // [esp+24h] [ebp-ECh]
  int v26; // [esp+28h] [ebp-E8h]
  void *that; // [esp+2Ch] [ebp-E4h]
  void **v28; // [esp+30h] [ebp-E0h] BYREF
  _BYTE v29[12]; // [esp+34h] [ebp-DCh] BYREF
  int v30; // [esp+40h] [ebp-D0h]
  int v31; // [esp+4Ch] [ebp-C4h]
  GUID ActivityId; // [esp+54h] [ebp-BCh] BYREF
  _BYTE v33[104]; // [esp+74h] [ebp-9Ch] BYREF
  _BYTE v34[12]; // [esp+DCh] [ebp-34h] BYREF
  void *lpMem; // [esp+E8h] [ebp-28h]
  int v36; // [esp+F0h] [ebp-20h] BYREF
  unsigned int v37; // [esp+F4h] [ebp-1Ch] BYREF
  void *ppv; // [esp+F8h] [ebp-18h] BYREF
  void *v39[4]; // [esp+FCh] [ebp-14h] BYREF
  int v40; // [esp+10Ch] [ebp-4h]

  wil::ActivityBase<IconCacheLogging,1,0,5,0,_TlgReflectorTag_Param0IsProviderType>::ActivityBase<IconCacheLogging,1,0,5,0,_TlgReflectorTag_Param0IsProviderType>(
    "InitializeCache",
    this);
  v28 = &IconCacheTelemetry::InitializeCache::`vftable';
  IconCacheTelemetry::InitializeCache::StartActivity((IconCacheTelemetry::InitializeCache *)&v28);
  v40 = 0;
  HashItemTable = CreateHashItemTable();
  *((_DWORD *)this + 7) = HashItemTable;
  if ( HashItemTable )
  {
    v4 = LookupItemInHashTable(HashItemTable, L"shell32.dll", 1);
    *((_DWORD *)this + 8) = v4;
    if ( v4 )
    {
      v5 = DSA_Create(12, 8);
      *((_DWORD *)this + 5) = v5;
      if ( v5 )
      {
        v6 = DSA_Create(16, 8);
        *((_DWORD *)this + 1) = v6;
        if ( v6 )
        {
          v7 = DSA_Create(16, 8);
          *((_DWORD *)this + 3) = v7;
          if ( v7 )
          {
            v8 = 0;
            v26 = 0;
            while ( 1 )
            {
              if ( v8 == 4 )
              {
                v3 = CIconCache::_SetLayerImageListCallback(this);
                if ( v3 < 0 )
                  goto LABEL_31;
                v39[0] = 0;
                LOBYTE(v40) = 1;
                v9 = *(int (__thiscall ****)(_DWORD, _DWORD, GUID *, void **))(Global_WindowsStorage_Untyped_rgshil()
                                                                             + 16);
                v10 = **v9;
                Microsoft::WRL::ComPtr<IPersistString2>::InternalRelease((int *)v39);
                v3 = v10(v10, v9, &_GUID_5a849419_bda3_4a7a_8e89_115f51917094, v39);
                if ( v3 < 0
                  || (v11 = v39[0],
                      v12 = *(int (__thiscall **)(_DWORD, void *, _DWORD, GUID *, char *))(*(_DWORD *)v39[0] + 16),
                      Microsoft::WRL::ComPtr<IItem>::InternalRelease((int *)this + 11),
                      v3 = v12(v12, v11, 0, &_GUID_192b9d83_50fc_457b_90a0_2b82a8b5dae1, (char *)this + 44),
                      v3 < 0)
                  || (v3 = CIconCache::_SetImageListCallback(
                             (struct IImageList2 *)this,
                             *((struct IImageList2 **)this + 11),
                             (struct CIconCache *)4),
                      v3 < 0) )
                {
                  wil::details::in1diag3::Return_Hr(
                    (wil::details::in1diag3 *)"shell\\shell32\\iconcache.cpp",
                    (void *)v3,
                    HIDWORD(v21),
                    v22,
                    v23);
                  Microsoft::WRL::ComPtr<IPersistString2>::InternalRelease((int *)v39);
                  goto LABEL_32;
                }
                LOBYTE(v40) = 0;
                Microsoft::WRL::ComPtr<IPersistString2>::InternalRelease((int *)v39);
              }
              else
              {
                v13 = Global_WindowsStorage_Untyped_rgshil();
                ppv = 0;
                v14 = *(void **)(v13 + 4 * v8);
                v25 = v14;
                LODWORD(v21) = 28;
                LOBYTE(v40) = 2;
                ProcessHeap = GetProcessHeap();
                v16 = HeapAlloc(ProcessHeap, 8u, v21);
                that = v16;
                if ( !v16 )
                {
                  std::bad_alloc::bad_alloc((std::bad_alloc *)v24);
                  _CxxThrowException(v20, (_ThrowInfo *)&_TI2_AVbad_alloc_std__);
                }
                *v16 = &CSparseCallback::`vftable'{for `IImageListSparseCallback'};
                v16[1] = &CSparseCallback::`vftable'{for `IPersistStream'};
                v16[2] = 1;
                v16[3] = this;
                v16[4] = v8;
                _InterlockedIncrement((volatile signed __int32 *)this + 9);
                v17 = that;
                v3 = (*(int (__thiscall **)(_DWORD, void *, unsigned int *, int *))(*(_DWORD *)v14 + 64))(
                       *(_DWORD *)(*(_DWORD *)v14 + 64),
                       v14,
                       &v37,
                       &v36);
                if ( v3 >= 0 )
                {
                  *((_DWORD *)that + 5) = v37;
                  *((_DWORD *)v17 + 6) = v36;
                  v3 = QISearch(
                         v17,
                         &`CSparseCallback::QueryInterface'::`2'::qit,
                         &_GUID_00000000_0000_0000_c000_000000000046,
                         &ppv);
                }
                if ( !_InterlockedDecrement((volatile signed __int32 *)v17 + 2) )
                  CSparseCallback::`scalar deleting destructor'((CSparseCallback *)v17, (unsigned int)v17 + 8);
                if ( v3 >= 0 )
                  v3 = (*(int (__thiscall **)(_DWORD, void *, void *))(*(_DWORD *)v25 + 140))(
                         *(_DWORD *)(*(_DWORD *)v25 + 140),
                         v25,
                         ppv);
                LOBYTE(v40) = 3;
                if ( ppv )
                  (*(void (__thiscall **)(_DWORD, void *))(*(_DWORD *)ppv + 8))(*(_DWORD *)(*(_DWORD *)ppv + 8), ppv);
                LOBYTE(v40) = 0;
                if ( v3 < 0 )
                  goto LABEL_31;
              }
              v8 = v26 + 1;
              v26 = v8;
              if ( v8 >= 6 )
              {
                wil::ActivityBase<IconCacheLogging,1,0,5,0,_TlgReflectorTag_Param0IsProviderType>::Stop(&v28, 0);
                v3 = 0;
                goto LABEL_32;
              }
            }
          }
          v3 = -2147024882;
        }
        else
        {
          v3 = -2147024882;
        }
      }
      else
      {
        v3 = -2147024882;
      }
    }
    else
    {
      v3 = -2147024882;
    }
  }
  else
  {
    v3 = -2147024882;
  }
LABEL_31:
  wil::details::in1diag3::Return_Hr(
    (wil::details::in1diag3 *)"shell\\shell32\\iconcache.cpp",
    (void *)v3,
    HIDWORD(v21),
    v22,
    v23);
LABEL_32:
  v28 = &IconCacheTelemetry::InitializeCache::`vftable';
  wil::ActivityBase<IconCacheLogging,1,0,5,0,_TlgReflectorTag_Param0IsProviderType>::Destroy(&v28);
  if ( lpMem )
  {
    if ( !_InterlockedExchangeAdd((volatile signed __int32 *)lpMem, 0xFFFFFFFF) && lpMem )
      wil::details::shared_object<wil::ActivityBase<IconCacheLogging,1,0,5,0,_TlgReflectorTag_Param0IsProviderType>::ActivityData<IconCacheLogging,_TlgReflectorTag_Param0IsProviderType>>::RefAndObject::`scalar deleting destructor'(
        lpMem,
        (int)lpMem);
    lpMem = 0;
  }
  wil::details::shared_buffer::reset((wil::details::shared_buffer *)v34);
  wil::details::StoredCallContextInfo::ClearMessage((wil::details::StoredCallContextInfo *)v33);
  if ( v31 == 1 )
  {
    v31 = 2;
    v18 = IconCacheLogging::Instance();
    _tlgWriteActivityAutoStop<0,5>(*((_DWORD *)v18 + 1), &ActivityId);
  }
  v31 = 3;
  if ( v30 )
    wil::details::ThreadFailureCallbackHolder::StopWatching((wil::details::ThreadFailureCallbackHolder *)v29);
  return v3;
}
