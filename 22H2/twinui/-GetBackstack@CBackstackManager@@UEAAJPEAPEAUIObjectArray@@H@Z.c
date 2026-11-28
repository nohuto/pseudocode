/*
 * XREFs of ?GetBackstack@CBackstackManager@@UEAAJPEAPEAUIObjectArray@@H@Z @ 0x180057F70
 * Callers:
 *     <none>
 * Callees:
 *     ?InternalRelease@?$ComPtr@U?$IVector@PEAUHSTRING__@@@Collections@Foundation@Windows@@@WRL@Microsoft@@IEAAKXZ @ 0x180012844 (-InternalRelease@-$ComPtr@U-$IVector@PEAUHSTRING__@@@Collections@Foundation@Windows@@@WRL@Micros.c)
 *     ?InternalRelease@?$ComPtr@UIDCompositionSurface@@@WRL@Microsoft@@IEAAKXZ @ 0x180014D44 (-InternalRelease@-$ComPtr@UIDCompositionSurface@@@WRL@Microsoft@@IEAAKXZ.c)
 *     ?_EnsureCapacity@?$CTSimpleArray@PEAUHWND__@@$0PPPPPPPO@V?$CTPolicyCoTaskMem@PEAUHWND__@@@@V?$CSimpleArrayStandardCompareHelper@PEAUHWND__@@@@V?$CSimpleArrayStandardMergeHelper@PEAUHWND__@@@@@@QEAAJ_K0@Z @ 0x180015E4C (-_EnsureCapacity@-$CTSimpleArray@PEAUHWND__@@$0PPPPPPPO@V-$CTPolicyCoTaskMem@PEAUHWND__@@@@V-$CS.c)
 *     ?Return_Hr@in1diag3@details@wil@@YAXPEAXIPEBDJ@Z @ 0x1800276B0 (-Return_Hr@in1diag3@details@wil@@YAXPEAXIPEBDJ@Z.c)
 *     ?Realloc@CTCoAllocPolicy@@SAJPEAXK0_KPEAPEAX@Z @ 0x180037E2C (-Realloc@CTCoAllocPolicy@@SAJPEAXK0_KPEAPEAX@Z.c)
 *     ?_CleanupAppStateOnRemoval@CBackstackManager@@AEAAXPEAUIImmersiveApplication@@W4SWITCHER_REMOVAL_REASON@@_N@Z @ 0x180058AC4 (-_CleanupAppStateOnRemoval@CBackstackManager@@AEAAXPEAUIImmersiveApplication@@W4SWITCHER_REMOVAL.c)
 *     ?_IsAppVisible@CBackstackManager@@AEAA_NPEAUIImmersiveApplication@@@Z @ 0x180058B98 (-_IsAppVisible@CBackstackManager@@AEAA_NPEAUIImmersiveApplication@@@Z.c)
 *     ?_GetImmersiveAppArray@CBackstackManager@@AEAAJPEAPEAUIImmersiveApplicationArray@@@Z @ 0x180058C38 (-_GetImmersiveAppArray@CBackstackManager@@AEAAJPEAPEAUIImmersiveApplicationArray@@@Z.c)
 *     ?CreateInstance@CBackstackApp@@SAJPEAUIImmersiveApplication@@_NAEBU_GUID@@PEAPEAX@Z @ 0x18008B838 (-CreateInstance@CBackstackApp@@SAJPEAUIImmersiveApplication@@_NAEBU_GUID@@PEAPEAX@Z.c)
 *     ??0CEnumerableObjectCollection@@IEAA@HI@Z @ 0x1800967D0 (--0CEnumerableObjectCollection@@IEAA@HI@Z.c)
 *     __security_check_cookie @ 0x1800B8540 (__security_check_cookie.c)
 *     ??2@YAPEAX_KAEBUnothrow_t@std@@@Z @ 0x1800B8828 (--2@YAPEAX_KAEBUnothrow_t@std@@@Z.c)
 *     _guard_dispatch_icall_nop @ 0x1800E5AB0 (_guard_dispatch_icall_nop.c)
 *     McGenEventWrite_EventWriteTransfer @ 0x180131B74 (McGenEventWrite_EventWriteTransfer.c)
 *     McTemplateU0z_EventWriteTransfer @ 0x180164820 (McTemplateU0z_EventWriteTransfer.c)
 *     ??$_MergeSort@VCBackstackAppSort@@@?$CTSimpleArray@V?$ComPtr@UIBackstackApp@@@WRL@Microsoft@@$0PPPPPPPO@V?$CTPolicyCoTaskMem@V?$ComPtr@UIBackstackApp@@@WRL@Microsoft@@@@V?$CSimpleArrayStandardCompareHelper@V?$ComPtr@UIBackstackApp@@@WRL@Microsoft@@@@V?$CSimpleArrayStandardMergeHelper@V?$ComPtr@UIBackstackApp@@@WRL@Microsoft@@@@@@QEAAXAEBVCBackstackAppSort@@_K1@Z @ 0x1801753BC (--$_MergeSort@VCBackstackAppSort@@@-$CTSimpleArray@V-$ComPtr@UIBackstackApp@@@WRL@Microsoft@@$0P.c)
 */

__int64 __fastcall CBackstackManager::GetBackstack(IUnknown **this, struct IObjectArray **a2, __int64 a3)
{
  struct IObjectArray **v3; // r13
  int v5; // r12d
  int ImmersiveAppArray; // ebx
  __int64 v7; // r8
  int v8; // eax
  unsigned int v9; // edi
  struct IImmersiveApplicationArray *v10; // rbx
  bool v11; // bl
  const struct _GUID *v12; // r8
  void *v13; // r8
  unsigned __int64 v14; // rcx
  void **v15; // rdx
  __int64 v16; // rax
  CEnumerableObjectCollection *v17; // rax
  CEnumerableObjectCollection *v18; // rdi
  unsigned __int64 v19; // r15
  unsigned __int64 v20; // r14
  unsigned __int64 v21; // rdi
  __int64 v22; // r13
  __int64 v23; // rbx
  CBackstackManager *v24; // rcx
  bool IsAppVisible; // si
  __int64 v26; // r9
  __int64 *v27; // rcx
  unsigned __int64 i; // rdi
  struct IImmersiveApplication *v30; // rbx
  void **v31; // [rsp+20h] [rbp-79h]
  struct IImmersiveApplication *v32; // [rsp+30h] [rbp-69h] BYREF
  void *v33; // [rsp+38h] [rbp-61h] BYREF
  char v34[8]; // [rsp+40h] [rbp-59h] BYREF
  FILETIME FileTime1; // [rsp+48h] [rbp-51h] BYREF
  LPVOID v36; // [rsp+50h] [rbp-49h] BYREF
  LPVOID pv; // [rsp+58h] [rbp-41h] BYREF
  unsigned __int64 v38; // [rsp+60h] [rbp-39h]
  LPVOID v39; // [rsp+68h] [rbp-31h] BYREF
  __int64 v40; // [rsp+70h] [rbp-29h]
  struct IImmersiveApplicationArray *v41; // [rsp+78h] [rbp-21h] BYREF
  void *ppvOut; // [rsp+80h] [rbp-19h] BYREF
  int v43; // [rsp+88h] [rbp-11h]
  __int64 v44[2]; // [rsp+90h] [rbp-9h] BYREF
  struct IObjectArray **v45; // [rsp+A0h] [rbp+7h]
  wil::details::in1diag3 *retaddr; // [rsp+F8h] [rbp+5Fh]

  v3 = a2;
  v43 = a3;
  v45 = a2;
  if ( (Microsoft_Windows_Immersive_ShellEnableBits & 8) != 0 )
  {
    v31 = (void **)v44;
    McGenEventWrite_EventWriteTransfer(
      &MICROSOFT_TWINUI_PUBLISHER_Context,
      &BackstackManager_GetBackstack_Start,
      a3,
      1LL);
  }
  *v3 = 0LL;
  ppvOut = 0LL;
  Microsoft::WRL::ComPtr<IDCompositionSurface>::InternalRelease((__int64 *)&ppvOut);
  IUnknown_QueryService(*(this - 9), &IID_IProjectionManager, &GUID_d9cd01a5_a926_412d_a6cd_c3b51c2a9bc8, &ppvOut);
  pv = 0LL;
  v5 = 0;
  v38 = 0LL;
  v39 = 0LL;
  v40 = 0LL;
  v41 = 0LL;
  Microsoft::WRL::ComPtr<Windows::Foundation::Collections::IVector<HSTRING__ *>>::InternalRelease((__int64 *)&v41);
  v44[0] = (__int64)(this - 11);
  ImmersiveAppArray = CBackstackManager::_GetImmersiveAppArray((CBackstackManager *)(this - 11), &v41);
  if ( ImmersiveAppArray >= 0 )
  {
    LODWORD(v36) = 0;
    v8 = (*(__int64 (__fastcall **)(struct IImmersiveApplicationArray *, LPVOID *))(*(_QWORD *)v41 + 24LL))(v41, &v36);
    ImmersiveAppArray = v8;
    if ( v8 < 0 )
    {
      wil::details::in1diag3::Return_Hr(
        retaddr,
        (void *)0xEE,
        (__int64)"shell\\twinui\\backstackmanager\\lib\\backstackmanager.cpp",
        (const char *)(unsigned int)v8);
      goto LABEL_44;
    }
    v9 = 0;
    if ( (_DWORD)v36 )
    {
      while ( 1 )
      {
        v10 = v41;
        v32 = 0LL;
        Microsoft::WRL::ComPtr<IDCompositionSurface>::InternalRelease((__int64 *)&v32);
        if ( (*(int (__fastcall **)(struct IImmersiveApplicationArray *, _QWORD, GUID *, struct IImmersiveApplication **, void **))(*(_QWORD *)v10 + 32LL))(
               v10,
               v9,
               &GUID_8b14e88b_5663_4caf_b196_c31479262831,
               &v32,
               v31) >= 0 )
          break;
LABEL_20:
        Microsoft::WRL::ComPtr<IDCompositionSurface>::InternalRelease((__int64 *)&v32);
        if ( ++v9 >= (unsigned int)v36 )
          goto LABEL_21;
      }
      FileTime1.dwLowDateTime = 0;
      if ( ppvOut )
      {
        (*(void (__fastcall **)(void *, struct IImmersiveApplication *, FILETIME *))(*(_QWORD *)ppvOut + 48LL))(
          ppvOut,
          v32,
          &FileTime1);
        v11 = 1;
        v33 = 0LL;
        if ( FileTime1.dwLowDateTime )
          goto LABEL_10;
      }
      else
      {
        v33 = 0LL;
      }
      v11 = 0;
LABEL_10:
      Microsoft::WRL::ComPtr<Windows::Foundation::Collections::IVector<HSTRING__ *>>::InternalRelease((__int64 *)&v33);
      if ( (int)CBackstackApp::CreateInstance(v32, v11, v12, &v33) < 0 )
      {
LABEL_19:
        Microsoft::WRL::ComPtr<Windows::Foundation::Collections::IVector<HSTRING__ *>>::InternalRelease((__int64 *)&v33);
        goto LABEL_20;
      }
      v14 = v38;
      if ( v38 == v40 )
      {
        if ( CTSimpleArray<HWND__ *,4294967294,CTPolicyCoTaskMem<HWND__ *>,CSimpleArrayStandardCompareHelper<HWND__ *>,CSimpleArrayStandardMergeHelper<HWND__ *>>::_EnsureCapacity(
               (__int64)&pv,
               v38 + 1,
               v13) < 0 )
        {
LABEL_17:
          v16 = *(_QWORD *)v32;
          if ( FileTime1.dwLowDateTime )
          {
            ++v5;
            (*(void (__fastcall **)(struct IImmersiveApplication *, __int64))(v16 + 264))(v32, 4LL);
          }
          else
          {
            (*(void (__fastcall **)(struct IImmersiveApplication *, __int64))(v16 + 272))(v32, 4LL);
          }
          goto LABEL_19;
        }
        v14 = v38;
      }
      v38 = v14 + 1;
      v15 = (void **)((char *)pv + 8 * v14);
      if ( v15 )
      {
        *v15 = v33;
        if ( v33 )
          (*(void (__fastcall **)(void *))(*(_QWORD *)v33 + 8LL))(v33);
      }
      goto LABEL_17;
    }
LABEL_21:
    if ( v38 > 1 )
    {
      v39 = 0LL;
      if ( is_mul_ok(v38 >> 1, 8uLL)
        && (int)CTCoAllocPolicy::Realloc(
                  (IMalloc *)&v39,
                  ((v38 >> 1) * (unsigned __int128)8uLL) >> 64,
                  0LL,
                  8 * (v38 >> 1),
                  &v39) >= 0 )
      {
        CTSimpleArray<Microsoft::WRL::ComPtr<IBackstackApp>,4294967294,CTPolicyCoTaskMem<Microsoft::WRL::ComPtr<IBackstackApp>>,CSimpleArrayStandardCompareHelper<Microsoft::WRL::ComPtr<IBackstackApp>>,CSimpleArrayStandardMergeHelper<Microsoft::WRL::ComPtr<IBackstackApp>>>::_MergeSort<CBackstackAppSort>(
          &pv,
          v34,
          0LL,
          v38);
        CoTaskMemFree(v39);
        v39 = 0LL;
      }
    }
    v33 = 0LL;
    Microsoft::WRL::ComPtr<Windows::Foundation::Collections::IVector<HSTRING__ *>>::InternalRelease((__int64 *)&v33);
    v33 = 0LL;
    ImmersiveAppArray = -2147024882;
    v17 = (CEnumerableObjectCollection *)operator new(0x48uLL, (const struct std::nothrow_t *)&std::nothrow);
    if ( v17 )
      v18 = CEnumerableObjectCollection::CEnumerableObjectCollection(v17, 4, 0);
    else
      v18 = 0LL;
    if ( v18 )
    {
      ImmersiveAppArray = (**(__int64 (__fastcall ***)(CEnumerableObjectCollection *, GUID *, void **))v18)(
                            v18,
                            &GUID_5632b1a4_e38a_400a_928a_d4cd63230295,
                            &v33);
      (*(void (__fastcall **)(CEnumerableObjectCollection *))(*(_QWORD *)v18 + 16LL))(v18);
    }
    if ( ImmersiveAppArray >= 0 )
    {
      v19 = v38;
      v20 = 0LL;
      v21 = 0LL;
      if ( v38 )
      {
        v22 = v44[0];
        do
        {
          v23 = *((_QWORD *)pv + v21);
          v44[0] = v23;
          if ( v23 )
            (*(void (__fastcall **)(__int64))(*(_QWORD *)v23 + 8LL))(v23);
          (*(void (__fastcall **)(__int64, FILETIME *))(*(_QWORD *)v23 + 24LL))(v23, &FileTime1);
          v32 = 0LL;
          Microsoft::WRL::ComPtr<IDCompositionSurface>::InternalRelease((__int64 *)&v32);
          if ( (*(int (__fastcall **)(__int64, GUID *, struct IImmersiveApplication **))(*(_QWORD *)v23 + 32LL))(
                 v23,
                 &GUID_8b14e88b_5663_4caf_b196_c31479262831,
                 &v32) >= 0
            && ((IsAppVisible = CBackstackManager::_IsAppVisible(v24, v32))
             || (*(unsigned __int8 (__fastcall **)(__int64))(*(_QWORD *)v23 + 48LL))(v23)
             || v20 < (unsigned int)-v5 && CompareFileTime(&FileTime1, &BackstackHelpers::s_FILETIME_MIN))
            && (*(int (__fastcall **)(void *, struct IImmersiveApplication *))(*(_QWORD *)v33 + 40LL))(v33, v32) >= 0 )
          {
            if ( !IsAppVisible )
              ++v20;
            if ( (*(unsigned __int8 (__fastcall **)(__int64))(*(_QWORD *)v23 + 48LL))(v23) )
              --v5;
            if ( (Microsoft_Windows_Immersive_ShellEnableBits & 8) != 0 )
            {
              v30 = v32;
              v36 = 0LL;
              CoTaskMemFree(0LL);
              if ( (*(int (__fastcall **)(struct IImmersiveApplication *, LPVOID *))(*(_QWORD *)v30 + 32LL))(v30, &v36) >= 0
                && (Microsoft_Windows_Immersive_ShellEnableBits & 8) != 0 )
              {
                McTemplateU0z_EventWriteTransfer(
                  &MICROSOFT_TWINUI_PUBLISHER_Context,
                  &BackstackManager_GetBackstack_Info,
                  v36);
              }
              CoTaskMemFree(v36);
            }
          }
          else if ( v43 )
          {
            (*(void (__fastcall **)(__int64))(*(_QWORD *)v23 + 40LL))(v23);
            if ( v32 )
            {
              LOBYTE(v26) = FileTime1.dwLowDateTime + ((unsigned __int64)FileTime1.dwHighDateTime << 32) != 0;
              CBackstackManager::_CleanupAppStateOnRemoval(v22, v32, 2LL, v26);
            }
          }
          Microsoft::WRL::ComPtr<IDCompositionSurface>::InternalRelease((__int64 *)&v32);
          Microsoft::WRL::ComPtr<Windows::Foundation::Collections::IVector<HSTRING__ *>>::InternalRelease(v44);
          ++v21;
        }
        while ( v21 < v19 );
        v3 = v45;
      }
      ImmersiveAppArray = (**(__int64 (__fastcall ***)(void *, GUID *, struct IObjectArray **))v33)(
                            v33,
                            &GUID_92ca9dcd_5622_4bba_a805_5e9f541bd8c9,
                            v3);
    }
    Microsoft::WRL::ComPtr<Windows::Foundation::Collections::IVector<HSTRING__ *>>::InternalRelease((__int64 *)&v33);
  }
  if ( (Microsoft_Windows_Immersive_ShellEnableBits & 8) != 0 )
    McGenEventWrite_EventWriteTransfer(
      &MICROSOFT_TWINUI_PUBLISHER_Context,
      &BackstackManager_GetBackstack_Stop,
      v7,
      1LL);
LABEL_44:
  Microsoft::WRL::ComPtr<Windows::Foundation::Collections::IVector<HSTRING__ *>>::InternalRelease((__int64 *)&v41);
  v27 = (__int64 *)pv;
  if ( pv )
  {
    for ( i = 0LL; i < v38; ++i )
    {
      Microsoft::WRL::ComPtr<Windows::Foundation::Collections::IVector<HSTRING__ *>>::InternalRelease(&v27[i]);
      v27 = (__int64 *)pv;
    }
    CoTaskMemFree(v27);
    pv = 0LL;
  }
  v38 = 0LL;
  v40 = 0LL;
  Microsoft::WRL::ComPtr<IDCompositionSurface>::InternalRelease((__int64 *)&ppvOut);
  return (unsigned int)ImmersiveAppArray;
}
