/*
 * XREFs of ?get_LaunchCount@CApplicationUsage@@UEAAJPEAI@Z @ 0x180408520
 * Callers:
 *     <none>
 * Callees:
 *     ?InternalRelease@?$ComPtr@UIKnownFolderProperties@@@WRL@Microsoft@@IEAAKXZ @ 0x1800204EC (-InternalRelease@-$ComPtr@UIKnownFolderProperties@@@WRL@Microsoft@@IEAAKXZ.c)
 *     ?Return_Hr@in1diag3@details@wil@@YAXPEAXIPEBDJ@Z @ 0x180096B30 (-Return_Hr@in1diag3@details@wil@@YAXPEAXIPEBDJ@Z.c)
 *     ?CreateReference@HStringReference@Wrappers@WRL@Microsoft@@AEAAXPEBGII@Z @ 0x1800C56F8 (-CreateReference@HStringReference@Wrappers@WRL@Microsoft@@AEAAXPEBGII@Z.c)
 *     __security_check_cookie @ 0x180113DD0 (__security_check_cookie.c)
 *     ?_Log_Hr@in1diag3@details@wil@@YAXPEAXIPEBDJ@Z @ 0x1801215C4 (-_Log_Hr@in1diag3@details@wil@@YAXPEAXIPEBDJ@Z.c)
 *     _guard_dispatch_icall_nop @ 0x180151490 (_guard_dispatch_icall_nop.c)
 *     ??$WaitForCompletion@PEAU?$IAsyncOperation@PEAVUnifiedTileManager@UnifiedTile@Shell@WindowsInternal@@@Foundation@Windows@@@details@wil@@YAJPEAU?$IAsyncOperation@PEAVUnifiedTileManager@UnifiedTile@Shell@WindowsInternal@@@Foundation@Windows@@W4tagCOWAIT_FLAGS@@KPEA_N@Z @ 0x180407A90 (--$WaitForCompletion@PEAU-$IAsyncOperation@PEAVUnifiedTileManager@UnifiedTile@Shell@WindowsInter.c)
 *     ??$WaitForCompletion@PEAUIAsyncAction@Foundation@Windows@@@details@wil@@YAJPEAUIAsyncAction@Foundation@Windows@@W4tagCOWAIT_FLAGS@@KPEA_N@Z @ 0x180407BE0 (--$WaitForCompletion@PEAUIAsyncAction@Foundation@Windows@@@details@wil@@YAJPEAUIAsyncAction@Foun.c)
 *     ?IsEnlightenmenOverrideOn@@YA_NXZ @ 0x180408FB0 (-IsEnlightenmenOverrideOn@@YA_NXZ.c)
 */

// Hidden C++ exception states: #wind=8
__int64 __fastcall CApplicationUsage::get_LaunchCount(CApplicationUsage *this, unsigned int *a2)
{
  __int64 v4; // rbx
  int ActivationFactory; // eax
  int v6; // ebx
  __int64 v7; // rbx
  __int64 (__fastcall *v8)(__int64, __int64, __int64, void (__fastcall ****)(__int64, GUID *, __int64 *)); // rdi
  int v9; // eax
  void (__fastcall ***v10)(__int64, GUID *, __int64 *); // rdi
  __int64 v11; // rbx
  __int64 (__fastcall *v12)(__int64, void (__fastcall ****)(__int64, GUID *, __int64 *)); // rdi
  int v13; // eax
  __int64 v14; // rdx
  __int64 v15; // rbx
  int v16; // eax
  __int64 v17; // rbx
  __int64 (__fastcall *v18)(__int64, _QWORD, __int64 *); // rdi
  int v19; // eax
  __int64 v20; // rbx
  __int64 (__fastcall *v21)(__int64, __int64, __int64 *); // rdi
  int v22; // eax
  __int64 v23; // rbx
  __int64 (__fastcall *v24)(__int64, __int64 *); // rdi
  int v25; // eax
  int v27; // eax
  HSTRING_HEADER hstringHeader; // [rsp+30h] [rbp-29h] BYREF
  __int64 v29; // [rsp+48h] [rbp-11h]
  __int64 v30; // [rsp+50h] [rbp-9h] BYREF
  __int64 v31; // [rsp+58h] [rbp-1h] BYREF
  __int64 v32; // [rsp+60h] [rbp+7h] BYREF
  __int64 v33; // [rsp+68h] [rbp+Fh] BYREF
  __int64 v34; // [rsp+70h] [rbp+17h] BYREF
  void (__fastcall ***v35)(__int64, GUID *, __int64 *); // [rsp+78h] [rbp+1Fh] BYREF
  void (__fastcall ***v36)(__int64, GUID *, __int64 *); // [rsp+80h] [rbp+27h] BYREF
  __int64 v37; // [rsp+88h] [rbp+2Fh] BYREF
  wil::details::in1diag3 *retaddr; // [rsp+B8h] [rbp+5Fh]

  *a2 = 0;
  if ( IsEnlightenmenOverrideOn() )
    return 0LL;
  v37 = 0LL;
  v29 = 0LL;
  Microsoft::WRL::Wrappers::HStringReference::CreateReference(
    &hstringHeader,
    L"WindowsInternal.Shell.UnifiedTile.UnifiedTileManager",
    0x35u,
    0x34u);
  v4 = v29;
  Microsoft::WRL::ComPtr<IKnownFolderProperties>::InternalRelease(&v37);
  ActivationFactory = RoGetActivationFactory(v4, &GUID_3747c20e_e7a2_4eb1_afec_7d4383bb2cb2, &v37);
  v6 = ActivationFactory;
  if ( ActivationFactory >= 0 )
  {
    v36 = 0LL;
    v7 = v37;
    v8 = *(__int64 (__fastcall **)(__int64, __int64, __int64, void (__fastcall ****)(__int64, GUID *, __int64 *)))(*(_QWORD *)v37 + 48LL);
    Microsoft::WRL::ComPtr<IKnownFolderProperties>::InternalRelease((__int64 *)&v36);
    v9 = v8(v7, 17LL, 1LL, &v36);
    v6 = v9;
    if ( v9 < 0 )
    {
      wil::details::in1diag3::Return_Hr(
        retaddr,
        (void *)0x31,
        (__int64)"shell\\shell32\\applicationusage.cpp",
        (const char *)(unsigned int)v9);
LABEL_35:
      Microsoft::WRL::ComPtr<IKnownFolderProperties>::InternalRelease((__int64 *)&v36);
      goto LABEL_36;
    }
    v30 = 0LL;
    Microsoft::WRL::ComPtr<IKnownFolderProperties>::InternalRelease(&v30);
    v10 = v36;
    v6 = wil::details::WaitForCompletion<Windows::Foundation::IAsyncOperation<WindowsInternal::Shell::UnifiedTile::UnifiedTileManager *> *>(v36);
    if ( v6 >= 0 )
      v6 = ((__int64 (__fastcall *)(void (__fastcall ***)(__int64, GUID *, __int64 *), __int64 *))(*v10)[8])(v10, &v30);
    if ( v6 < 0 )
    {
      wil::details::in1diag3::Return_Hr(
        retaddr,
        (void *)0x34,
        (__int64)"shell\\shell32\\applicationusage.cpp",
        (const char *)(unsigned int)v6);
LABEL_34:
      Microsoft::WRL::ComPtr<IKnownFolderProperties>::InternalRelease(&v30);
      goto LABEL_35;
    }
    v35 = 0LL;
    v11 = v30;
    v12 = *(__int64 (__fastcall **)(__int64, void (__fastcall ****)(__int64, GUID *, __int64 *)))(*(_QWORD *)v30 + 88LL);
    Microsoft::WRL::ComPtr<IKnownFolderProperties>::InternalRelease((__int64 *)&v35);
    v13 = v12(v11, &v35);
    v6 = v13;
    if ( v13 < 0 )
    {
      v14 = 55LL;
LABEL_14:
      wil::details::in1diag3::Return_Hr(
        retaddr,
        (void *)v14,
        (__int64)"shell\\shell32\\applicationusage.cpp",
        (const char *)(unsigned int)v13);
LABEL_33:
      Microsoft::WRL::ComPtr<IKnownFolderProperties>::InternalRelease((__int64 *)&v35);
      goto LABEL_34;
    }
    v13 = wil::details::WaitForCompletion<Windows::Foundation::IAsyncAction *>(v35);
    v6 = v13;
    if ( v13 < 0 )
    {
      v14 = 56LL;
      goto LABEL_14;
    }
    v34 = 0LL;
    v29 = 0LL;
    Microsoft::WRL::Wrappers::HStringReference::CreateReference(
      &hstringHeader,
      L"WindowsInternal.Shell.UnifiedTile.PackagedUnifiedTileIdentifier",
      0x40u,
      0x3Fu);
    v15 = v29;
    Microsoft::WRL::ComPtr<IKnownFolderProperties>::InternalRelease(&v34);
    v16 = RoGetActivationFactory(v15, &GUID_ec3e7864_aaab_4367_9c63_94d289545500, &v34);
    v6 = v16;
    if ( v16 < 0 )
    {
      wil::details::in1diag3::Return_Hr(
        retaddr,
        (void *)0x3B,
        (__int64)"shell\\shell32\\applicationusage.cpp",
        (const char *)(unsigned int)v16);
LABEL_32:
      Microsoft::WRL::ComPtr<IKnownFolderProperties>::InternalRelease(&v34);
      goto LABEL_33;
    }
    v33 = 0LL;
    v17 = v34;
    v18 = *(__int64 (__fastcall **)(__int64, _QWORD, __int64 *))(*(_QWORD *)v34 + 48LL);
    Microsoft::WRL::ComPtr<IKnownFolderProperties>::InternalRelease(&v33);
    v19 = v18(v17, *((_QWORD *)this + 8), &v33);
    v6 = v19;
    if ( v19 < 0 )
    {
      wil::details::in1diag3::Return_Hr(
        retaddr,
        (void *)0x3E,
        (__int64)"shell\\shell32\\applicationusage.cpp",
        (const char *)(unsigned int)v19);
LABEL_31:
      Microsoft::WRL::ComPtr<IKnownFolderProperties>::InternalRelease(&v33);
      goto LABEL_32;
    }
    v32 = 0LL;
    v20 = v30;
    v21 = *(__int64 (__fastcall **)(__int64, __int64, __int64 *))(*(_QWORD *)v30 + 72LL);
    Microsoft::WRL::ComPtr<IKnownFolderProperties>::InternalRelease(&v32);
    v22 = v21(v20, v33, &v32);
    v6 = v22;
    if ( v22 < 0 )
    {
      wil::details::in1diag3::Return_Hr(
        retaddr,
        (void *)0x41,
        (__int64)"shell\\shell32\\applicationusage.cpp",
        (const char *)(unsigned int)v22);
LABEL_30:
      Microsoft::WRL::ComPtr<IKnownFolderProperties>::InternalRelease(&v32);
      goto LABEL_31;
    }
    v23 = v32;
    if ( v32 )
    {
      v31 = 0LL;
      v24 = *(__int64 (__fastcall **)(__int64, __int64 *))(*(_QWORD *)v32 + 80LL);
      Microsoft::WRL::ComPtr<IKnownFolderProperties>::InternalRelease(&v31);
      v25 = v24(v23, &v31);
      if ( v25 >= 0 )
      {
        if ( v31 )
        {
          v27 = (*(__int64 (__fastcall **)(__int64, unsigned int *))(*(_QWORD *)v31 + 56LL))(v31, a2);
          v6 = v27;
          if ( v27 < 0 )
          {
            wil::details::in1diag3::Return_Hr(
              retaddr,
              (void *)0x49,
              (__int64)"shell\\shell32\\applicationusage.cpp",
              (const char *)(unsigned int)v27);
            Microsoft::WRL::ComPtr<IKnownFolderProperties>::InternalRelease(&v31);
            goto LABEL_30;
          }
        }
      }
      else
      {
        wil::details::in1diag3::_Log_Hr(
          retaddr,
          71LL,
          (__int64)"shell\\shell32\\applicationusage.cpp",
          (const char *)(unsigned int)v25);
      }
      Microsoft::WRL::ComPtr<IKnownFolderProperties>::InternalRelease(&v31);
    }
    Microsoft::WRL::ComPtr<IKnownFolderProperties>::InternalRelease(&v32);
    Microsoft::WRL::ComPtr<IKnownFolderProperties>::InternalRelease(&v33);
    Microsoft::WRL::ComPtr<IKnownFolderProperties>::InternalRelease(&v34);
    Microsoft::WRL::ComPtr<IKnownFolderProperties>::InternalRelease((__int64 *)&v35);
    Microsoft::WRL::ComPtr<IKnownFolderProperties>::InternalRelease(&v30);
    Microsoft::WRL::ComPtr<IKnownFolderProperties>::InternalRelease((__int64 *)&v36);
    Microsoft::WRL::ComPtr<IKnownFolderProperties>::InternalRelease(&v37);
    return 0LL;
  }
  wil::details::in1diag3::Return_Hr(
    retaddr,
    (void *)0x2B,
    (__int64)"shell\\shell32\\applicationusage.cpp",
    (const char *)(unsigned int)ActivationFactory);
LABEL_36:
  Microsoft::WRL::ComPtr<IKnownFolderProperties>::InternalRelease(&v37);
  return (unsigned int)v6;
}
