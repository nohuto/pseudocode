/*
 * XREFs of ?IsExpandedResources@BroadcastDVRComponent@@AAEJPAUIApplicationView@@PA_N@Z @ 0x100AF7CC
 * Callers:
 *     ?EvaluateIfViewIsGame@BroadcastDVRComponent@@AAEXPAUIApplicationView@@PAUGameConfigInfo@@PA_NPAPAUHWND__@@3@Z @ 0x100B8572 (-EvaluateIfViewIsGame@BroadcastDVRComponent@@AAEXPAUIApplicationView@@PAUGameConfigInfo@@PA_NPAP.c)
 *     ?EvaluateAppForGameMode@BroadcastDVRComponent@@AAEXPAUIApplicationView@@PAUBroadcastDVRActiveAppInfo@@@Z @ 0x101D9CF5 (-EvaluateAppForGameMode@BroadcastDVRComponent@@AAEXPAUIApplicationView@@PAUBroadcastDVRActiveApp.c)
 * Callees:
 *     ?InternalAddRef@?$ComPtr@U?$IVectorView@PAUIContactActionControl@Internal@Contacts@ApplicationModel@Windows@@@Collections@Foundation@Windows@@@WRL@Microsoft@@IBEXXZ @ 0x100A0D62 (-InternalAddRef@-$ComPtr@U-$IVectorView@PAUIContactActionControl@Internal@Contacts@ApplicationMo.c)
 *     ?InternalRelease@?$ComPtr@UIStorageItemInternalAvailableCrossProcess@@@WRL@Microsoft@@IAEKXZ @ 0x100A0D7B (-InternalRelease@-$ComPtr@UIStorageItemInternalAvailableCrossProcess@@@WRL@Microsoft@@IAEKXZ.c)
 *     ?InternalRelease@?$ComPtr@UIWin32ApplicationView@@@WRL@Microsoft@@IAEKXZ @ 0x100A1739 (-InternalRelease@-$ComPtr@UIWin32ApplicationView@@@WRL@Microsoft@@IAEKXZ.c)
 *     ?_Free@?$NativeString@V?$CoTaskMemPolicy@G@Internal@Windows@@@Internal@Windows@@AAEXXZ @ 0x100A3F04 (-_Free@-$NativeString@V-$CoTaskMemPolicy@G@Internal@Windows@@@Internal@Windows@@AAEXXZ.c)
 *     RtlUnicodeStringInitWorker @ 0x100AC320 (RtlUnicodeStringInitWorker.c)
 *     _lambda_07e25a4d8fbd4b205e7cc2640a43248d_::operator() @ 0x100AF9A5 (_lambda_07e25a4d8fbd4b205e7cc2640a43248d_--operator().c)
 *     ??$As@UIWinRTApplicationView@@@?$ComPtr@UIApplicationView@@@WRL@Microsoft@@QBEJV?$ComPtrRef@V?$ComPtr@UIWinRTApplicationView@@@WRL@Microsoft@@@Details@12@@Z @ 0x100B1C17 (--$As@UIWinRTApplicationView@@@-$ComPtr@UIApplicationView@@@WRL@Microsoft@@QBEJV-$ComPtrRef@V-$C.c)
 *     ?Initialize@TraceLoggingProvider@wil@@MAEXXZ @ 0x100C7FA0 (-Initialize@TraceLoggingProvider@wil@@MAEXXZ.c)
 *     ?Return_Hr@in1diag3@details@wil@@YGXPAXIPBDJ@Z @ 0x100E4757 (-Return_Hr@in1diag3@details@wil@@YGXPAXIPBDJ@Z.c)
 *     @__security_check_cookie@4 @ 0x10126360 (@__security_check_cookie@4.c)
 *     __EH_epilog3_GS @ 0x10126A49 (__EH_epilog3_GS.c)
 *     __EH_prolog3_GS @ 0x10126A9A (__EH_prolog3_GS.c)
 *     ?Return_NtStatus@in1diag3@details@wil@@YGJPAXIPBDJ@Z @ 0x101B5D8B (-Return_NtStatus@in1diag3@details@wil@@YGJPAXIPBDJ@Z.c)
 */

int __thiscall BroadcastDVRComponent::IsExpandedResources(
        BroadcastDVRComponent *this,
        struct IApplicationView *a2,
        bool *a3)
{
  unsigned int v3; // esi
  void *v4; // eax
  int v5; // esi
  unsigned int v6; // edi
  void *v7; // eax
  int v8; // edi
  void *v9; // eax
  int v10; // ecx
  int v11; // edi
  void *inited; // eax
  int v13; // esi
  unsigned int v15; // [esp-20h] [ebp-D0h]
  const char *v16; // [esp-1Ch] [ebp-CCh]
  int v17; // [esp-18h] [ebp-C8h]
  unsigned int v18; // [esp-14h] [ebp-C4h]
  unsigned int v19; // [esp-8h] [ebp-B8h]
  int v20; // [esp+0h] [ebp-B0h]
  _UNICODE_STRING UnicodeString; // [esp+10h] [ebp-A0h] BYREF
  _DWORD v22[2]; // [esp+18h] [ebp-98h] BYREF
  char v23; // [esp+20h] [ebp-90h]
  int v24; // [esp+24h] [ebp-8Ch] BYREF
  int v25; // [esp+28h] [ebp-88h]
  int v26; // [esp+2Ch] [ebp-84h]
  struct IApplicationView *v27; // [esp+30h] [ebp-80h] BYREF
  unsigned int v28; // [esp+34h] [ebp-7Ch] BYREF
  int v29; // [esp+38h] [ebp-78h] BYREF
  unsigned int v30; // [esp+3Ch] [ebp-74h] BYREF
  char v31[4]; // [esp+40h] [ebp-70h] BYREF
  char CapabilityGroupSid[44]; // [esp+44h] [ebp-6Ch] BYREF
  _BYTE CapabilitySid[60]; // [esp+70h] [ebp-40h] BYREF
  int v34; // [esp+ACh] [ebp-4h]

  v27 = a2;
  *a3 = 0;
  Microsoft::WRL::ComPtr<Windows::Foundation::Collections::IVectorView<Windows::ApplicationModel::Contacts::Internal::IContactActionControl *>>::InternalAddRef((int *)&v27);
  v34 = 1;
  v28 = 0;
  if ( (int)Microsoft::WRL::ComPtr<IApplicationView>::As<IWinRTApplicationView>(&v28) >= 0 )
  {
    *(_DWORD *)v31 = 0;
    LOBYTE(v34) = 2;
    v3 = v28;
    Microsoft::WRL::ComPtr<IStorageItemInternalAvailableCrossProcess>::InternalRelease((int *)v31);
    v19 = v3;
    v4 = (void *)(*(int (__thiscall **)(_DWORD))(*(_DWORD *)v3 + 12))(*(_DWORD *)(*(_DWORD *)v3 + 12));
    v5 = (int)v4;
    if ( (int)v4 < 0 )
    {
      wil::details::in1diag3::Return_Hr(
        (wil::details::in1diag3 *)"shell\\twinui\\broadcastdvrcomponent\\lib\\broadcastdvrprovider.cpp",
        v4,
        v19,
        v31,
        v20);
    }
    else
    {
      v24 = 0;
      v25 = 0;
      v26 = 0;
      LOBYTE(v34) = 3;
      v6 = *(_DWORD *)v31;
      Windows::Internal::NativeString<Windows::Internal::CoTaskMemPolicy<unsigned short>>::_Free((int)&v24);
      v25 = -1;
      v26 = -1;
      v18 = v6;
      v7 = (void *)(*(int (__thiscall **)(_DWORD))(*(_DWORD *)v6 + 60))(*(_DWORD *)(*(_DWORD *)v6 + 60));
      v8 = (int)v7;
      v5 = -2147023728;
      if ( v7 != (void *)-2147023728 )
      {
        if ( (int)v7 < 0 )
        {
          wil::details::in1diag3::Return_Hr(
            (wil::details::in1diag3 *)"shell\\twinui\\broadcastdvrcomponent\\lib\\broadcastdvrprovider.cpp",
            v7,
            v18,
            0,
            (int)&v24);
          v5 = v8;
        }
        else
        {
          v23 = 1;
          v29 = 0;
          v30 = 0;
          v22[0] = &v29;
          v22[1] = &v30;
          LOBYTE(v34) = 4;
          v9 = (void *)QueryApplicationCapabilities(v24, &v29, &v30, 0, 0, 0, 0, 0, 0);
          v11 = (int)v9;
          v5 = -2147024444;
          if ( v9 != (void *)-2147024444 )
          {
            if ( (int)v9 < 0 )
            {
              wil::details::in1diag3::Return_Hr(
                (wil::details::in1diag3 *)"shell\\twinui\\broadcastdvrcomponent\\lib\\broadcastdvrprovider.cpp",
                v9,
                v18,
                0,
                (int)&v24);
              v5 = v11;
            }
            else
            {
              inited = (void *)RtlUnicodeStringInitWorker(&UnicodeString, v10, v10);
              if ( (int)inited >= 0 )
              {
                inited = (void *)RtlDeriveCapabilitySidsFromName(&UnicodeString, CapabilityGroupSid, CapabilitySid);
                if ( (int)inited >= 0 )
                {
                  v13 = 0;
                  if ( v30 )
                  {
                    while ( !EqualSid(*(PSID *)(v29 + 4 * v13), CapabilitySid) )
                    {
                      if ( ++v13 >= v30 )
                        goto LABEL_12;
                    }
                    *a3 = 1;
                  }
LABEL_12:
                  LOBYTE(v34) = 3;
                  v23 = 0;
                  lambda_07e25a4d8fbd4b205e7cc2640a43248d_::operator()(v22);
                  LOBYTE(v34) = 2;
                  Windows::Internal::NativeString<Windows::Internal::CoTaskMemPolicy<unsigned short>>::_Free((int)&v24);
                  LOBYTE(v34) = 1;
                  Microsoft::WRL::ComPtr<IStorageItemInternalAvailableCrossProcess>::InternalRelease((int *)v31);
                  goto LABEL_13;
                }
              }
              v5 = wil::details::in1diag3::Return_NtStatus(
                     (wil::details::in1diag3 *)"shell\\twinui\\broadcastdvrcomponent\\lib\\broadcastdvrprovider.cpp",
                     inited,
                     v15,
                     v16,
                     v17);
            }
          }
          LOBYTE(v34) = 3;
          v23 = 0;
          lambda_07e25a4d8fbd4b205e7cc2640a43248d_::operator()(v22);
        }
      }
      LOBYTE(v34) = 2;
      Windows::Internal::NativeString<Windows::Internal::CoTaskMemPolicy<unsigned short>>::_Free((int)&v24);
    }
    LOBYTE(v34) = 1;
    Microsoft::WRL::ComPtr<IStorageItemInternalAvailableCrossProcess>::InternalRelease((int *)v31);
    goto LABEL_14;
  }
LABEL_13:
  v5 = 0;
LABEL_14:
  LOBYTE(v34) = 0;
  Microsoft::WRL::ComPtr<IWin32ApplicationView>::InternalRelease((int *)&v28);
  v34 = -1;
  Microsoft::WRL::ComPtr<IStorageItemInternalAvailableCrossProcess>::InternalRelease((int *)&v27);
  return v5;
}
