/*
 * XREFs of _lambda_8470a7dde778b83153e8c9bd9376d9c1_::operator() @ 0x10150E19
 * Callers:
 *     Windows::Internal::ComTaskPool::CTaskWrapper__lambda_8470a7dde778b83153e8c9bd9376d9c1___::Run @ 0x10151290 (Windows--Internal--ComTaskPool--CTaskWrapper__lambda_8470a7dde778b83153e8c9bd9376d9c1___--Run.c)
 * Callees:
 *     ?InternalRelease@?$ComPtr@UIStorageItemInternalAvailableCrossProcess@@@WRL@Microsoft@@IAEKXZ @ 0x100A0D7B (-InternalRelease@-$ComPtr@UIStorageItemInternalAvailableCrossProcess@@@WRL@Microsoft@@IAEKXZ.c)
 *     ??$IID_PPV_ARGS_Helper@V?$ComPtr@UIAsyncInfo@@@WRL@Microsoft@@@@YGPAPAXV?$ComPtrRef@V?$ComPtr@UIAsyncInfo@@@WRL@Microsoft@@@Details@WRL@Microsoft@@@Z @ 0x100AE4D5 (--$IID_PPV_ARGS_Helper@V-$ComPtr@UIAsyncInfo@@@WRL@Microsoft@@@@YGPAPAXV-$ComPtrRef@V-$ComPtr@UI.c)
 *     ?Initialize@TraceLoggingProvider@wil@@MAEXXZ @ 0x100C7FA0 (-Initialize@TraceLoggingProvider@wil@@MAEXXZ.c)
 *     ?Return_Hr@in1diag3@details@wil@@YGXPAXIPBDJ@Z @ 0x100E4757 (-Return_Hr@in1diag3@details@wil@@YGXPAXIPBDJ@Z.c)
 *     ?_Log_Hr@in1diag3@details@wil@@YGXPAXIPBDJ@Z @ 0x10106A30 (-_Log_Hr@in1diag3@details@wil@@YGXPAXIPBDJ@Z.c)
 *     @__security_check_cookie@4 @ 0x10126360 (@__security_check_cookie@4.c)
 *     ??$As@UIXmlNodeSerializer@Dom@Xml@Data@Windows@@@?$ComPtr@UIXmlNode@Dom@Xml@Data@Windows@@@WRL@Microsoft@@QBEJV?$ComPtrRef@V?$ComPtr@UIXmlNodeSerializer@Dom@Xml@Data@Windows@@@WRL@Microsoft@@@Details@12@@Z @ 0x1020ED64 (--$As@UIXmlNodeSerializer@Dom@Xml@Data@Windows@@@-$ComPtr@UIXmlNode@Dom@Xml@Data@Windows@@@WRL@M.c)
 *     ??$AsIID@V?$RuntimeClassImpl@U?$RuntimeClassFlags@$01@WRL@Microsoft@@$00$0A@$0A@UINotificationActivationCallback@@UIWpnToastFeedback@@VFtmBase@23@@Details@WRL@Microsoft@@@?$RuntimeClassBaseT@$01@Details@WRL@Microsoft@@KGJPAV?$RuntimeClassImpl@U?$RuntimeClassFlags@$01@WRL@Microsoft@@$00$0A@$0A@UINotificationActivationCallback@@UIWpnToastFeedback@@VFtmBase@23@@123@ABU_GUID@@PAPAX@Z @ 0x103B5B3A (--$AsIID@V-$RuntimeClassImpl@U-$RuntimeClassFlags@$01@WRL@Microsoft@@$00$0A@$0A@UINo_ea_103B5B3A.c)
 *     ?CreateXml@TabletModeToast@@AAEJW4_TMCTRIGGER@@PAPAUIXmlDocument@Dom@Xml@Data@Windows@@@Z @ 0x103B604C (-CreateXml@TabletModeToast@@AAEJW4_TMCTRIGGER@@PAPAUIXmlDocument@Dom@Xml@Data@Windows@@@Z.c)
 *     ?RemoveToast@TabletModeToast@@SGJXZ @ 0x103B6477 (-RemoveToast@TabletModeToast@@SGJXZ.c)
 *     ?ShouldShowTabletModeAvailabilityToast@TabletModeToast@@AAE_NXZ @ 0x103B67FC (-ShouldShowTabletModeAvailabilityToast@TabletModeToast@@AAE_NXZ.c)
 *     ?ShowTabletModeAvailabilityToast@TabletModeToast@@AAEJXZ @ 0x103B6830 (-ShowTabletModeAvailabilityToast@TabletModeToast@@AAEJXZ.c)
 */

void *__thiscall lambda_8470a7dde778b83153e8c9bd9376d9c1_::operator()(_DWORD *this)
{
  void *v2; // eax
  TabletModeToast *v3; // ecx
  TabletModeToast *v4; // ecx
  void *v6; // eax
  void *v7; // esi
  void *v8; // eax
  void *v9; // eax
  int v10; // esi
  void *v11; // eax
  int *v12; // eax
  void *Instance; // eax
  int v14; // esi
  void *v15; // eax
  void *v16; // eax
  int v17; // ebx
  PCWSTR StringRawBuffer; // eax
  void *v19; // eax
  int v20; // [esp+20h] [ebp-80h]
  __int64 v21; // [esp+24h] [ebp-7Ch]
  int v22; // [esp+38h] [ebp-68h]
  unsigned int v23; // [esp+48h] [ebp-58h]
  const char *v24; // [esp+4Ch] [ebp-54h]
  int v25; // [esp+50h] [ebp-50h]
  int v26; // [esp+58h] [ebp-48h] BYREF
  _DWORD *v27; // [esp+5Ch] [ebp-44h] BYREF
  HSTRING string; // [esp+60h] [ebp-40h] BYREF
  int v29; // [esp+64h] [ebp-3Ch] BYREF
  int v30; // [esp+68h] [ebp-38h] BYREF
  int v31; // [esp+6Ch] [ebp-34h] BYREF
  int v32; // [esp+70h] [ebp-30h] BYREF
  _DWORD *v33; // [esp+74h] [ebp-2Ch]
  _FILETIME FileTime; // [esp+78h] [ebp-28h] BYREF
  int v35; // [esp+80h] [ebp-20h]
  __int64 v36; // [esp+84h] [ebp-1Ch]
  _SYSTEMTIME SystemTime; // [esp+8Ch] [ebp-14h] BYREF
  void *retaddr; // [esp+A4h] [ebp+4h]

  v2 = (void *)TabletModeToast::RemoveToast();
  if ( (int)v2 < 0 )
    wil::details::in1diag3::_Log_Hr(
      retaddr,
      (wil::details::in1diag3 *)"shell\\twinui\\tabletmodecontroller\\lib\\tabletmodetoast.cpp",
      v2,
      v23,
      v24,
      v25);
  if ( this[2] == 5 )
  {
    if ( !TabletModeToast::ShouldShowTabletModeAvailabilityToast(v3) )
      return 0;
    v6 = (void *)TabletModeToast::ShowTabletModeAvailabilityToast(v4);
    v7 = v6;
    if ( (int)v6 >= 0 )
      return 0;
    wil::details::in1diag3::Return_Hr(
      166,
      (int)retaddr,
      (wil::details::in1diag3 *)"shell\\twinui\\tabletmodecontroller\\lib\\tabletmodetoast.cpp",
      v6,
      v23,
      v24,
      v25);
  }
  else
  {
    v29 = 0;
    Microsoft::WRL::ComPtr<IStorageItemInternalAvailableCrossProcess>::InternalRelease(&v29);
    v8 = (void *)TabletModeToast::CreateXml(*this, this[2], &v29);
    v7 = v8;
    if ( (int)v8 >= 0 )
    {
      v31 = 0;
      v9 = (void *)Microsoft::WRL::ComPtr<Windows::Data::Xml::Dom::IXmlNode>::As<Windows::Data::Xml::Dom::IXmlNodeSerializer>(&v31);
      v7 = v9;
      if ( (int)v9 >= 0 )
      {
        v10 = v31;
        WindowsDeleteString(0);
        string = 0;
        v11 = (void *)(*(int (__thiscall **)(_DWORD, int, HSTRING *))(*(_DWORD *)v10 + 24))(
                        *(_DWORD *)(*(_DWORD *)v10 + 24),
                        v10,
                        &string);
        v7 = v11;
        if ( (int)v11 >= 0 )
        {
          GetSystemTime(&SystemTime);
          SystemTimeToFileTime(&SystemTime, &FileTime);
          v36 = *(_QWORD *)&FileTime + 300000000LL;
          v35 = 1;
          v30 = 0;
          v12 = IID_PPV_ARGS_Helper<Microsoft::WRL::ComPtr<IAsyncInfo>>(&v30);
          Instance = (void *)CoCreateInstance(
                               &_GUID_0c9281f9_6da1_4006_8729_de6e6b61581c,
                               0,
                               0x17u,
                               &_GUID_df8e9480_ca73_448e_b8f0_da000f581428,
                               (LPVOID *)v12);
          v7 = Instance;
          if ( (int)Instance >= 0 )
          {
            v14 = v30;
            v27 = 0;
            Microsoft::WRL::ComPtr<IStorageItemInternalAvailableCrossProcess>::InternalRelease((int *)&v27);
            v15 = (void *)(*(int (__thiscall **)(_DWORD, int, _DWORD **))(*(_DWORD *)v14 + 12))(
                            *(_DWORD *)(*(_DWORD *)v14 + 12),
                            v14,
                            &v27);
            v7 = v15;
            if ( (int)v15 >= 0 )
            {
              v26 = 0;
              Microsoft::WRL::ComPtr<IStorageItemInternalAvailableCrossProcess>::InternalRelease(&v26);
              v16 = (void *)Microsoft::WRL::Details::RuntimeClassBaseT<2>::AsIID<Microsoft::WRL::Details::RuntimeClassImpl<Microsoft::WRL::RuntimeClassFlags<2>,1,0,0,INotificationActivationCallback,IWpnToastFeedback,Microsoft::WRL::FtmBase>>(
                              this[3],
                              &_GUID_4f38fd3e_2c10_4c00_9ec1_62bd536a1feb,
                              &v26);
              v7 = v16;
              if ( (int)v16 >= 0 )
              {
                v32 = 0;
                v33 = v27;
                v17 = *v27;
                v22 = v26;
                v20 = v35;
                v21 = v36;
                StringRawBuffer = WindowsGetStringRawBuffer(string, 0);
                v19 = (void *)(*(int (__thiscall **)(_DWORD, _DWORD *, const wchar_t *, const wchar_t *, _DWORD, int, PCWSTR, _DWORD, _DWORD, int, _DWORD, _DWORD, _DWORD, _DWORD, _DWORD, int, _DWORD, _DWORD, int *))(v17 + 32))(
                                *(_DWORD *)(v17 + 32),
                                v33,
                                L"NonImmersivePackage",
                                L"Windows.System.Continuum",
                                0,
                                1,
                                StringRawBuffer,
                                0,
                                0,
                                v20,
                                v21,
                                HIDWORD(v21),
                                0,
                                0,
                                0,
                                v22,
                                0,
                                0,
                                &v32);
                v7 = v19;
                if ( (int)v19 < 0 )
                  wil::details::in1diag3::Return_Hr(
                    217,
                    (int)retaddr,
                    (wil::details::in1diag3 *)"shell\\twinui\\tabletmodecontroller\\lib\\tabletmodetoast.cpp",
                    v19,
                    v23,
                    v24,
                    v25);
              }
              else
              {
                wil::details::in1diag3::Return_Hr(
                  198,
                  (int)retaddr,
                  (wil::details::in1diag3 *)"shell\\twinui\\tabletmodecontroller\\lib\\tabletmodetoast.cpp",
                  v16,
                  v23,
                  v24,
                  v25);
              }
              Microsoft::WRL::ComPtr<IStorageItemInternalAvailableCrossProcess>::InternalRelease(&v26);
            }
            else
            {
              wil::details::in1diag3::Return_Hr(
                195,
                (int)retaddr,
                (wil::details::in1diag3 *)"shell\\twinui\\tabletmodecontroller\\lib\\tabletmodetoast.cpp",
                v15,
                v23,
                v24,
                v25);
            }
            Microsoft::WRL::ComPtr<IStorageItemInternalAvailableCrossProcess>::InternalRelease((int *)&v27);
          }
          else
          {
            wil::details::in1diag3::Return_Hr(
              193,
              (int)retaddr,
              (wil::details::in1diag3 *)"shell\\twinui\\tabletmodecontroller\\lib\\tabletmodetoast.cpp",
              Instance,
              v23,
              v24,
              v25);
          }
          Microsoft::WRL::ComPtr<IStorageItemInternalAvailableCrossProcess>::InternalRelease(&v30);
        }
        else
        {
          wil::details::in1diag3::Return_Hr(
            176,
            (int)retaddr,
            (wil::details::in1diag3 *)"shell\\twinui\\tabletmodecontroller\\lib\\tabletmodetoast.cpp",
            v11,
            v23,
            v24,
            v25);
        }
        WindowsDeleteString(string);
        string = 0;
      }
      else
      {
        wil::details::in1diag3::Return_Hr(
          174,
          (int)retaddr,
          (wil::details::in1diag3 *)"shell\\twinui\\tabletmodecontroller\\lib\\tabletmodetoast.cpp",
          v9,
          v23,
          v24,
          v25);
      }
      Microsoft::WRL::ComPtr<IStorageItemInternalAvailableCrossProcess>::InternalRelease(&v31);
    }
    else
    {
      wil::details::in1diag3::Return_Hr(
        172,
        (int)retaddr,
        (wil::details::in1diag3 *)"shell\\twinui\\tabletmodecontroller\\lib\\tabletmodetoast.cpp",
        v8,
        v23,
        v24,
        v25);
    }
    Microsoft::WRL::ComPtr<IStorageItemInternalAvailableCrossProcess>::InternalRelease(&v29);
  }
  return v7;
}
