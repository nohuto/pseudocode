/*
 * XREFs of ?ShowShellInfraCriticalFailureDialogAndWait@@YAJIPEAUHWND__@@@Z @ 0x180508628
 * Callers:
 *     ?ShowShellInfrastuctureCriticalFailureDialogWorker@@YAJI@Z @ 0x1805089D4 (-ShowShellInfrastuctureCriticalFailureDialogWorker@@YAJI@Z.c)
 * Callees:
 *     ?InternalRelease@?$ComPtr@UIKnownFolderProperties@@@WRL@Microsoft@@IEAAKXZ @ 0x1800204EC (-InternalRelease@-$ComPtr@UIKnownFolderProperties@@@WRL@Microsoft@@IEAAKXZ.c)
 *     ?_Initialize@?$NativeString@V?$CoTaskMemPolicy@G@Internal@Windows@@@Internal@Windows@@AEAAJPEBG_K@Z @ 0x180091960 (-_Initialize@-$NativeString@V-$CoTaskMemPolicy@G@Internal@Windows@@@Internal@Windows@@AEAAJPEBG_.c)
 *     ?Return_Hr@in1diag3@details@wil@@YAXPEAXIPEBDJ@Z @ 0x180096B30 (-Return_Hr@in1diag3@details@wil@@YAXPEAXIPEBDJ@Z.c)
 *     ?_Free@?$NativeString@V?$CoTaskMemPolicy@G@Internal@Windows@@@Internal@Windows@@AEAAXXZ @ 0x1800BF0D0 (-_Free@-$NativeString@V-$CoTaskMemPolicy@G@Internal@Windows@@@Internal@Windows@@AEAAXXZ.c)
 *     __security_check_cookie @ 0x180113DD0 (__security_check_cookie.c)
 *     ?FindAndSize@ResourceString@Internal@Windows@@SA_NPEAUHINSTANCE__@@IGPEAPEBGPEAG@Z @ 0x1801E73E4 (-FindAndSize@ResourceString@Internal@Windows@@SA_NPEAUHINSTANCE__@@IGPEAPEBGPEAG@Z.c)
 *     ??$MakeAndInitialize@VCMessageDialogHelper@@V1@AEAPEAUHWND__@@W4ActivationType@1@@Details@WRL@Microsoft@@YAJV?$ComPtrRef@V?$ComPtr@VCMessageDialogHelper@@@WRL@Microsoft@@@012@AEAPEAUHWND__@@$$QEAW4ActivationType@CMessageDialogHelper@@@Z @ 0x180377F80 (--$MakeAndInitialize@VCMessageDialogHelper@@V1@AEAPEAUHWND__@@W4ActivationType@1@@D_ea_180377F80.c)
 *     ?AddButton@CMessageDialogHelper@@QEAAJIPEBGW4MessageDialogButtonOptions@@@Z @ 0x180378DB0 (-AddButton@CMessageDialogHelper@@QEAAJIPEBGW4MessageDialogButtonOptions@@@Z.c)
 *     ?SetContent@CMessageDialogHelper@@QEAAJPEBG@Z @ 0x18037A1F0 (-SetContent@CMessageDialogHelper@@QEAAJPEBG@Z.c)
 *     ?SetTitle@CMessageDialogHelper@@QEAAJPEBG@Z @ 0x18037A264 (-SetTitle@CMessageDialogHelper@@QEAAJPEBG@Z.c)
 *     ?ShowMessageDialogAndWait@CMessageDialogHelper@@QEAAJW4tagCOWAIT_FLAGS@@@Z @ 0x18037A2D8 (-ShowMessageDialogAndWait@CMessageDialogHelper@@QEAAJW4tagCOWAIT_FLAGS@@@Z.c)
 */

// Hidden C++ exception states: #wind=7
__int64 __fastcall ShowShellInfraCriticalFailureDialogAndWait(int a1, unsigned __int16 *a2)
{
  int v3; // eax
  __int64 v4; // r8
  int v5; // ebx
  int v6; // esi
  unsigned int v7; // r8d
  __int64 v8; // r8
  __int64 v9; // rdx
  unsigned int v10; // edx
  int v11; // edi
  unsigned int v12; // r8d
  __int64 v13; // r8
  __int64 v14; // rdx
  int v15; // eax
  enum tagCOWAIT_FLAGS v16; // edx
  unsigned __int64 v17; // r9
  __int64 v18; // rdx
  int v19; // eax
  unsigned __int16 v21[2]; // [rsp+38h] [rbp-19h] BYREF
  unsigned __int16 *v22; // [rsp+40h] [rbp-11h] BYREF
  CMessageDialogHelper *v23; // [rsp+48h] [rbp-9h] BYREF
  const unsigned __int16 *v24[3]; // [rsp+50h] [rbp-1h] BYREF
  unsigned __int16 *v25[3]; // [rsp+68h] [rbp+17h] BYREF
  unsigned __int16 *v26[3]; // [rsp+80h] [rbp+2Fh] BYREF
  wil::details::in1diag3 *retaddr; // [rsp+B0h] [rbp+5Fh]

  v22 = a2;
  v23 = 0LL;
  *(_DWORD *)v21 = 0;
  v3 = Microsoft::WRL::Details::MakeAndInitialize<CMessageDialogHelper,CMessageDialogHelper,HWND__ * &,enum CMessageDialogHelper::ActivationType>(
         (__int64 *)&v23,
         &v22,
         (unsigned int *)v21);
  v5 = v3;
  if ( v3 >= 0 )
  {
    memset(v26, 0, sizeof(v26));
    v5 = -2147467259;
    v6 = -2147467259;
    if ( !Windows::Internal::ResourceString::FindAndSize(g_hinst, 0xC8E1u, v4, (const unsigned __int16 **)&v22, v21)
      || (v6 = Windows::Internal::NativeString<Windows::Internal::CoTaskMemPolicy<unsigned short>>::_Initialize(
                 (__int64)v26,
                 (char *)v22,
                 v21[0]),
          v6 < 0) )
    {
      v9 = 72LL;
      goto LABEL_28;
    }
    v6 = CMessageDialogHelper::SetTitle(v23, v26[0], v7);
    if ( v6 < 0 )
    {
      v9 = 73LL;
LABEL_28:
      wil::details::in1diag3::Return_Hr(
        retaddr,
        (void *)v9,
        (__int64)"shell\\shell32\\unicpp\\shellinfracriticalerror.cpp",
        (const char *)(unsigned int)v6);
      v5 = v6;
      goto LABEL_29;
    }
    if ( !a1 || (v10 = 51428, a1 != 1) )
      v10 = 51426;
    memset(v25, 0, sizeof(v25));
    v11 = -2147467259;
    if ( !Windows::Internal::ResourceString::FindAndSize(g_hinst, v10, v8, (const unsigned __int16 **)&v22, v21)
      || (v11 = Windows::Internal::NativeString<Windows::Internal::CoTaskMemPolicy<unsigned short>>::_Initialize(
                  (__int64)v25,
                  (char *)v22,
                  v21[0]),
          v11 < 0) )
    {
      v14 = 89LL;
      goto LABEL_25;
    }
    v11 = CMessageDialogHelper::SetContent(v23, v25[0], v12);
    if ( v11 < 0 )
    {
      v14 = 90LL;
LABEL_25:
      wil::details::in1diag3::Return_Hr(
        retaddr,
        (void *)v14,
        (__int64)"shell\\shell32\\unicpp\\shellinfracriticalerror.cpp",
        (const char *)(unsigned int)v11);
      v5 = v11;
      goto LABEL_26;
    }
    memset(v24, 0, sizeof(v24));
    if ( Windows::Internal::ResourceString::FindAndSize(g_hinst, 0xC8E3u, v13, (const unsigned __int16 **)&v22, v21)
      && (v5 = Windows::Internal::NativeString<Windows::Internal::CoTaskMemPolicy<unsigned short>>::_Initialize(
                 (__int64)v24,
                 (char *)v22,
                 v21[0]),
          v5 >= 0) )
    {
      v15 = CMessageDialogHelper::AddButton((__int64)v23, 0, v24[0], 0);
      v5 = v15;
      if ( v15 >= 0 )
      {
        v19 = CMessageDialogHelper::ShowMessageDialogAndWait(v23, v16);
        v5 = v19;
        if ( v19 >= 0 )
        {
          v5 = 0;
LABEL_23:
          Windows::Internal::NativeString<Windows::Internal::CoTaskMemPolicy<unsigned short>>::_Free((__int64)v24);
LABEL_26:
          Windows::Internal::NativeString<Windows::Internal::CoTaskMemPolicy<unsigned short>>::_Free((__int64)v25);
LABEL_29:
          Windows::Internal::NativeString<Windows::Internal::CoTaskMemPolicy<unsigned short>>::_Free((__int64)v26);
          goto LABEL_30;
        }
        v17 = (unsigned int)v19;
        v18 = 96LL;
      }
      else
      {
        v17 = (unsigned int)v15;
        v18 = 94LL;
      }
    }
    else
    {
      v17 = (unsigned int)v5;
      v18 = 93LL;
    }
    wil::details::in1diag3::Return_Hr(
      retaddr,
      (void *)v18,
      (__int64)"shell\\shell32\\unicpp\\shellinfracriticalerror.cpp",
      (const char *)v17);
    goto LABEL_23;
  }
  wil::details::in1diag3::Return_Hr(
    retaddr,
    (void *)0x45,
    (__int64)"shell\\shell32\\unicpp\\shellinfracriticalerror.cpp",
    (const char *)(unsigned int)v3);
LABEL_30:
  Microsoft::WRL::ComPtr<IKnownFolderProperties>::InternalRelease((__int64 *)&v23);
  return (unsigned int)v5;
}
