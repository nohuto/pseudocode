/*
 * XREFs of ?_PreAppClosing@CAppCrusher@@AAEXPAUIImmersiveApplication@@W4APPCRUSHER_CLOSE_OPTIONS@@PAW4AppCrusherCloseResult@@PA_N@Z @ 0x1009C2C0
 * Callers:
 *     ?CloseAppWithTelemetryCookie@CAppCrusher@@UAGJPAUIImmersiveApplication@@W4APPCRUSHER_INPUT@@W4APPCRUSHER_SOURCE@@W4APPCRUSHER_CLOSE_OPTIONS@@K@Z @ 0x1009D3C0 (-CloseAppWithTelemetryCookie@CAppCrusher@@UAGJPAUIImmersiveApplication@@W4APPCRUSHER_INPUT@@W4AP.c)
 * Callees:
 *     ??$?0PAG@HStringReference@Wrappers@WRL@Microsoft@@QAE@ABQAGUDummy@Details@23@@Z @ 0x1009CEB6 (--$-0PAG@HStringReference@Wrappers@WRL@Microsoft@@QAE@ABQAGUDummy@Details@23@@Z.c)
 *     ??$As@UIImmersiveApplicationArrayService2@@@?$ComPtr@UIImmersiveApplicationArrayService@@@WRL@Microsoft@@QBEJV?$ComPtrRef@V?$ComPtr@UIImmersiveApplicationArrayService2@@@WRL@Microsoft@@@Details@12@@Z @ 0x1009CF1F (--$As@UIImmersiveApplicationArrayService2@@@-$ComPtr@UIImmersiveApplicationArrayService@@@WRL@Mi.c)
 *     ?InternalRelease@?$ComPtr@UIStorageItemInternalAvailableCrossProcess@@@WRL@Microsoft@@IAEKXZ @ 0x100A0D7B (-InternalRelease@-$ComPtr@UIStorageItemInternalAvailableCrossProcess@@@WRL@Microsoft@@IAEKXZ.c)
 *     ?InternalRelease@?$ComPtr@UIWin32ApplicationView@@@WRL@Microsoft@@IAEKXZ @ 0x100A1739 (-InternalRelease@-$ComPtr@UIWin32ApplicationView@@@WRL@Microsoft@@IAEKXZ.c)
 *     ?_Free@?$NativeString@V?$CoTaskMemPolicy@G@Internal@Windows@@@Internal@Windows@@AAEXXZ @ 0x100A3F04 (-_Free@-$NativeString@V-$CoTaskMemPolicy@G@Internal@Windows@@@Internal@Windows@@AAEXXZ.c)
 *     ?InternalRelease@?$ComPtr@UIObjectArray@@@WRL@Microsoft@@IAEKXZ @ 0x100A4130 (-InternalRelease@-$ComPtr@UIObjectArray@@@WRL@Microsoft@@IAEKXZ.c)
 *     ??0FeatureFunctorHost@details@wil@@QAE@IABUDiagnosticsInfo@2@@Z @ 0x100ACF00 (--0FeatureFunctorHost@details@wil@@QAE@IABUDiagnosticsInfo@2@@Z.c)
 *     ??1ThreadErrorContext@wil@@QAE@XZ @ 0x100ACF68 (--1ThreadErrorContext@wil@@QAE@XZ.c)
 *     ?RunFunctor@details@wil@@YGJAAUIFunctor@12@AAUIFunctorHost@12@@Z @ 0x100ACF75 (-RunFunctor@details@wil@@YGJAAUIFunctor@12@AAUIFunctorHost@12@@Z.c)
 *     ?SHIsSameObject@@YGHPAUIUnknown@@0@Z @ 0x100C1E77 (-SHIsSameObject@@YGHPAUIUnknown@@0@Z.c)
 *     ?Initialize@TraceLoggingProvider@wil@@MAEXXZ @ 0x100C7FA0 (-Initialize@TraceLoggingProvider@wil@@MAEXXZ.c)
 *     ?_Log_Hr@in1diag3@details@wil@@YGXPAXIPBDJ@Z @ 0x10106A30 (-_Log_Hr@in1diag3@details@wil@@YGXPAXIPBDJ@Z.c)
 *     @__security_check_cookie@4 @ 0x10126360 (@__security_check_cookie@4.c)
 *     ?ReportUsage@?$FeatureImpl@U__WilFeatureTraits_Feature_PeopleBar@@@details@wil@@QAEX_NW4ReportingKind@3@I@Z @ 0x1012CB87 (-ReportUsage@-$FeatureImpl@U__WilFeatureTraits_Feature_PeopleBar@@@details@wil@@QAEX_NW4Reportin.c)
 *     ??0IFunctor@details@wil@@QAE@XZ @ 0x1019D76F (--0IFunctor@details@wil@@QAE@XZ.c)
 */

int __thiscall CAppCrusher::_PreAppClosing(IUnknown **this, _DWORD **a2, int a3, _DWORD *a4, _BYTE *a5)
{
  int v6; // edi
  int v7; // edi
  void *v8; // edi
  int v9; // edi
  IUnknown **v10; // ebx
  int v11; // ecx
  void *v12; // edi
  int v13; // eax
  void *v14; // eax
  struct IUnknown *v16; // [esp+0h] [ebp-C0h]
  unsigned int v17; // [esp+0h] [ebp-C0h]
  struct IUnknown *v18; // [esp+4h] [ebp-BCh]
  const char *v19; // [esp+4h] [ebp-BCh]
  struct wil::details::IFunctorHost *v20; // [esp+8h] [ebp-B8h]
  int v21; // [esp+8h] [ebp-B8h]
  char v22[4]; // [esp+10h] [ebp-B0h] BYREF
  char v23[20]; // [esp+14h] [ebp-ACh] BYREF
  DiagnosticsInfo v24; // [esp+28h] [ebp-98h] BYREF
  int v25; // [esp+30h] [ebp-90h]
  __int16 v26; // [esp+34h] [ebp-8Ch]
  _DWORD v27[4]; // [esp+38h] [ebp-88h] BYREF
  _DWORD v28[2]; // [esp+48h] [ebp-78h] BYREF
  int v29; // [esp+50h] [ebp-70h] BYREF
  int v30; // [esp+54h] [ebp-6Ch]
  int v31; // [esp+58h] [ebp-68h] BYREF
  unsigned int v32; // [esp+5Ch] [ebp-64h] BYREF
  unsigned int v33; // [esp+60h] [ebp-60h] BYREF
  int v34; // [esp+64h] [ebp-5Ch] BYREF
  int v35; // [esp+68h] [ebp-58h]
  int v36; // [esp+6Ch] [ebp-54h]
  int v37; // [esp+70h] [ebp-50h] BYREF
  IUnknown **v38; // [esp+74h] [ebp-4Ch] BYREF
  void *ppvOut; // [esp+78h] [ebp-48h] BYREF
  int v40; // [esp+7Ch] [ebp-44h] BYREF
  void *v41; // [esp+80h] [ebp-40h] BYREF
  void *v42; // [esp+84h] [ebp-3Ch] BYREF
  int v43; // [esp+88h] [ebp-38h] BYREF
  int v44; // [esp+8Ch] [ebp-34h] BYREF
  void *v45; // [esp+90h] [ebp-30h] BYREF
  _DWORD *v46; // [esp+94h] [ebp-2Ch] BYREF
  char v47; // [esp+9Bh] [ebp-25h] BYREF
  _DWORD **v48; // [esp+9Ch] [ebp-24h] BYREF
  int v49; // [esp+A0h] [ebp-20h] BYREF
  char v50[24]; // [esp+A4h] [ebp-1Ch] BYREF
  int retaddr; // [esp+C4h] [ebp+4h]

  v48 = a2;
  v46 = a4;
  *a4 = 1;
  ppvOut = 0;
  v38 = this;
  *a5 = 0;
  Microsoft::WRL::ComPtr<IWin32ApplicationView>::InternalRelease(&ppvOut);
  if ( IUnknown_QueryService(this[4], &IID_IProjectionManager, &_GUID_d9cd01a5_a926_412d_a6cd_c3b51c2a9bc8, &ppvOut) >= 0 )
  {
    v31 = 0;
    (*(void (__thiscall **)(_DWORD, void *, _DWORD **, int *))(*(_DWORD *)ppvOut + 16))(
      *(_DWORD *)(*(_DWORD *)ppvOut + 16),
      ppvOut,
      v48,
      &v31);
  }
  v29 = -1;
  v30 = -1;
  v34 = 0;
  v35 = 0;
  v36 = 0;
  v40 = 0;
  Microsoft::WRL::ComPtr<IStorageItemInternalAvailableCrossProcess>::InternalRelease(&v40);
  if ( ((int (__thiscall *)(_DWORD, _DWORD **, GUID *, int *))**v48)(
         **v48,
         v48,
         &_GUID_b00297dd_eb90_48c8_99c0_f0b2d68213d3,
         &v40) >= 0 )
    (*(void (__thiscall **)(_DWORD, int, int *))(*(_DWORD *)v40 + 12))(*(_DWORD *)(*(_DWORD *)v40 + 12), v40, &v29);
  Windows::Internal::NativeString<Windows::Internal::CoTaskMemPolicy<unsigned short>>::_Free(&v34);
  v35 = -1;
  v36 = -1;
  if ( ((int (__thiscall *)(_DWORD, _DWORD **, int *))(*v48)[4])((*v48)[4], v48, &v34) >= 0 )
  {
    v45 = 0;
    Microsoft::WRL::ComPtr<IStorageItemInternalAvailableCrossProcess>::InternalRelease(&v45);
    if ( IUnknown_QueryService(
           this[4],
           (const GUID *const)&SID_ImmersiveApplicationArrayService,
           &_GUID_a3c23ab7_6be2_4778_8eb0_1adb7977f76a,
           &v45) >= 0 )
    {
      v49 = 0;
      v37 = 0;
      if ( (int)Microsoft::WRL::ComPtr<IImmersiveApplicationArrayService>::As<IImmersiveApplicationArrayService2>(&v37) < 0
        || (v6 = v37,
            Microsoft::WRL::ComPtr<IObjectArray>::InternalRelease(&v49),
            (*(int (__thiscall **)(_DWORD, int, int, int, int *))(*(_DWORD *)v6 + 12))(
              *(_DWORD *)(*(_DWORD *)v6 + 12),
              v6,
              v29,
              v30,
              &v49) < 0) )
      {
        v8 = v45;
        Microsoft::WRL::ComPtr<IObjectArray>::InternalRelease(&v49);
        if ( (*(int (__thiscall **)(_DWORD, void *, int, int *))(*(_DWORD *)v8 + 20))(
               *(_DWORD *)(*(_DWORD *)v8 + 20),
               v8,
               v34,
               &v49) >= 0 )
        {
          v43 = 0;
          if ( (*(int (__thiscall **)(_DWORD, int, unsigned int *))(*(_DWORD *)v49 + 12))(
                 *(_DWORD *)(*(_DWORD *)v49 + 12),
                 v49,
                 &v32) >= 0 )
          {
            if ( v32 > 1
              || v32 == 1
              && (v9 = v49,
                  Microsoft::WRL::ComPtr<IStorageItemInternalAvailableCrossProcess>::InternalRelease(&v43),
                  (*(int (__thiscall **)(_DWORD, int, _DWORD, GUID *, int *))(*(_DWORD *)v9 + 16))(
                    *(_DWORD *)(*(_DWORD *)v9 + 16),
                    v9,
                    0,
                    &_GUID_8b14e88b_5663_4caf_b196_c31479262831,
                    &v43) >= 0)
              && !SHIsSameObject(v16, v18) )
            {
              *v46 = 0;
              *a5 = 1;
            }
          }
          Microsoft::WRL::ComPtr<IStorageItemInternalAvailableCrossProcess>::InternalRelease(&v43);
        }
      }
      else
      {
        v44 = 0;
        if ( (*(int (__thiscall **)(_DWORD, int, unsigned int *))(*(_DWORD *)v49 + 12))(
               *(_DWORD *)(*(_DWORD *)v49 + 12),
               v49,
               &v33) >= 0 )
        {
          if ( v33 > 1
            || v33 == 1
            && (v7 = v49,
                Microsoft::WRL::ComPtr<IStorageItemInternalAvailableCrossProcess>::InternalRelease(&v44),
                (*(int (__thiscall **)(_DWORD, int, _DWORD, GUID *, int *))(*(_DWORD *)v7 + 16))(
                  *(_DWORD *)(*(_DWORD *)v7 + 16),
                  v7,
                  0,
                  &_GUID_b00297dd_eb90_48c8_99c0_f0b2d68213d3,
                  &v44) >= 0)
            && !SHIsSameObject(v16, v18) )
          {
            *v46 = 0;
            *a5 = 1;
          }
        }
        Microsoft::WRL::ComPtr<IStorageItemInternalAvailableCrossProcess>::InternalRelease(&v44);
      }
      Microsoft::WRL::ComPtr<IStorageItemInternalAvailableCrossProcess>::InternalRelease(&v37);
      Microsoft::WRL::ComPtr<IObjectArray>::InternalRelease(&v49);
    }
    v41 = 0;
    Microsoft::WRL::ComPtr<IWin32ApplicationView>::InternalRelease(&v41);
    v10 = v38;
    if ( IUnknown_QueryService(
           v38[4],
           &_GUID_be47f3f2_56c0_40dd_a5ad_ba88325ea0ce,
           &_GUID_69bb2711_c5f2_41da_8d6d_448a336a24c5,
           &v41) >= 0 )
    {
      v12 = v41;
      v13 = Microsoft::WRL::Wrappers::HStringReference::HStringReference(v50, &v34, v31);
      if ( (*(int (__thiscall **)(_DWORD, void *, _DWORD, char *))(*(_DWORD *)v12 + 32))(
             *(_DWORD *)(*(_DWORD *)v12 + 32),
             v12,
             *(_DWORD *)(v13 + 20),
             &v47) >= 0 )
      {
        if ( v47 )
        {
          *v46 = 0;
          ((void (__thiscall *)(_DWORD, _DWORD **, int))(*v48)[30])((*v48)[30], v48, 2);
        }
      }
    }
    v27[0] = v10;
    v27[1] = &v34;
    v27[2] = &v46;
    v27[3] = &v48;
    v25 = 0;
    v24.cost = retaddr;
    v24.flags = (ULONG)"shell\\twinui\\appcrusher\\lib\\appcrusher.cpp";
    v26 = 865;
    wil::details::FeatureImpl<__WilFeatureTraits_Feature_PeopleBar>::ReportUsage(1, v11, v11);
    wil::details::IFunctor::IFunctor((wil::details::IFunctor *)v28);
    v28[0] = &off_1000B720;
    v28[1] = v27;
    wil::details::FeatureFunctorHost::FeatureFunctorHost((wil::details::FeatureFunctorHost *)v22, 0x60F183u, &v24);
    wil::details::RunFunctor((wil::details *)v16, (struct wil::details::IFunctor *)v18, v20);
    wil::ThreadErrorContext::~ThreadErrorContext((wil::ThreadErrorContext *)v23);
    v42 = 0;
    Microsoft::WRL::ComPtr<IStorageItemInternalAvailableCrossProcess>::InternalRelease(&v42);
    if ( IUnknown_QueryService(
           v10[4],
           &IID_ITouchKeyboardExperienceManager,
           &_GUID_9516d866_ca0f_40ca_8997_efa618b50f99,
           &v42) >= 0 )
    {
      v38 = 0;
      v14 = (void *)(*(int (__thiscall **)(_DWORD, void *, int, IUnknown ***))(*(_DWORD *)v42 + 12))(
                      *(_DWORD *)(*(_DWORD *)v42 + 12),
                      v42,
                      v34,
                      &v38);
      if ( (int)v14 < 0 )
        wil::details::in1diag3::_Log_Hr(
          (wil::details::in1diag3 *)"shell\\twinui\\appcrusher\\lib\\appcrusher.cpp",
          v14,
          v17,
          v19,
          v21);
      if ( v38 )
      {
        *v46 = 0;
        ((void (__thiscall *)(_DWORD, _DWORD **, int))(*v48)[30])((*v48)[30], v48, 2);
      }
    }
    Microsoft::WRL::ComPtr<IStorageItemInternalAvailableCrossProcess>::InternalRelease(&v42);
    Microsoft::WRL::ComPtr<IWin32ApplicationView>::InternalRelease(&v41);
    Microsoft::WRL::ComPtr<IStorageItemInternalAvailableCrossProcess>::InternalRelease(&v45);
  }
  Microsoft::WRL::ComPtr<IStorageItemInternalAvailableCrossProcess>::InternalRelease(&v40);
  Windows::Internal::NativeString<Windows::Internal::CoTaskMemPolicy<unsigned short>>::_Free(&v34);
  return Microsoft::WRL::ComPtr<IWin32ApplicationView>::InternalRelease(&ppvOut);
}
