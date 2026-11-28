/*
 * XREFs of ?_CreatePopupWindow@CLockScreenApplicationFlyout@@AEAAJPEAVElement@DirectUI@@PEAPEAUIPopupWindow@@@Z @ 0x180294B98
 * Callers:
 *     ?_ShowSynchronous@CLockScreenApplicationFlyout@@AEAAJXZ @ 0x18029569C (-_ShowSynchronous@CLockScreenApplicationFlyout@@AEAAJXZ.c)
 * Callees:
 *     ?GetScaleFactorForPart@CLauncherSettings@@QEAA?AW4DEVICE_SCALE_FACTOR@@W4ScalablePart@@@Z @ 0x18000BF6C (-GetScaleFactorForPart@CLauncherSettings@@QEAA-AW4DEVICE_SCALE_FACTOR@@W4ScalablePart@@@Z.c)
 *     ??0?$RuntimeClass@U?$RuntimeClassFlags@$01@WRL@Microsoft@@UIPopupEventHandler@@@WRL@Microsoft@@QEAA@XZ @ 0x18000DBA0 (--0-$RuntimeClass@U-$RuntimeClassFlags@$01@WRL@Microsoft@@UIPopupEventHandler@@@WRL@Microsoft@@Q.c)
 *     ?InternalRelease@?$ComPtr@U?$IVector@PEAUHSTRING__@@@Collections@Foundation@Windows@@@WRL@Microsoft@@IEAAKXZ @ 0x180012844 (-InternalRelease@-$ComPtr@U-$IVector@PEAUHSTRING__@@@Collections@Foundation@Windows@@@WRL@Micros.c)
 *     ??2@YAPEAX_KAEBUnothrow_t@std@@@Z @ 0x1800B8B08 (--2@YAPEAX_KAEBUnothrow_t@std@@@Z.c)
 *     _guard_dispatch_icall_nop @ 0x1800E7C20 (_guard_dispatch_icall_nop.c)
 */

__int64 __fastcall CLockScreenApplicationFlyout::_CreatePopupWindow(
        CLockScreenApplicationFlyout *this,
        struct DirectUI::Element *a2,
        struct IPopupWindow **a3)
{
  unsigned int v6; // edi
  HRESULT v7; // ebx
  int v8; // ecx
  __int64 v9; // rdx
  int v10; // eax
  unsigned int v11; // edx
  __int64 v12; // rcx
  int v13; // ecx
  int v14; // ecx
  int v15; // ecx
  int ScaleFactorForPart; // edi
  _QWORD *v17; // rdi
  _QWORD *v18; // rax
  _QWORD *v19; // rbx
  __int64 v20; // xmm1_8
  struct IPopupWindow *v21; // rcx
  __int128 v23; // [rsp+30h] [rbp-30h] BYREF
  _BYTE v24[24]; // [rsp+40h] [rbp-20h]
  struct IPopupWindow *v25; // [rsp+A0h] [rbp+40h] BYREF
  LPVOID ppv; // [rsp+A8h] [rbp+48h] BYREF

  *a3 = 0LL;
  v6 = 1;
  v7 = CoCreateInstance(&CLSID_PopupWindowFactory, 0LL, 1u, &GUID_6a0017fe_df25_46eb_8a96_38df889cb5b1, &ppv);
  if ( v7 >= 0 )
  {
    v7 = (*(__int64 (__fastcall **)(LPVOID, _QWORD))(*(_QWORD *)ppv + 32LL))(ppv, 0LL);
    if ( v7 >= 0 )
    {
      v8 = *((_DWORD *)this + 6);
      if ( v8 )
      {
        v13 = v8 - 1;
        if ( v13 )
        {
          v14 = v13 - 1;
          if ( v14 )
          {
            v15 = v14 - 1;
            if ( v15 )
            {
              if ( v15 == 1 )
                v6 = 4;
            }
            else
            {
              v6 = 3;
            }
          }
          else
          {
            v6 = 2;
          }
        }
        v10 = (*(__int64 (__fastcall **)(LPVOID, _QWORD, char *, _QWORD, struct IPopupWindow **))(*(_QWORD *)ppv + 48LL))(
                ppv,
                *((_QWORD *)this + 4),
                (char *)this + 40,
                v6,
                &v25);
      }
      else
      {
        v9 = *((_QWORD *)this + 4);
        *(_QWORD *)&v23 = *((_QWORD *)this + 5);
        v10 = (*(__int64 (__fastcall **)(LPVOID, __int64, __int128 *, struct IPopupWindow **))(*(_QWORD *)ppv + 64LL))(
                ppv,
                v9,
                &v23,
                &v25);
      }
      v7 = v10;
      if ( v10 >= 0 )
      {
        ScaleFactorForPart = CLauncherSettings::GetScaleFactorForPart(v12, v11);
        v7 = (*(__int64 (__fastcall **)(struct IPopupWindow *, _QWORD))(*(_QWORD *)v25 + 232LL))(
               v25,
               (unsigned int)(339 * ScaleFactorForPart / 100));
        if ( v7 >= 0 )
        {
          v7 = (*(__int64 (__fastcall **)(struct IPopupWindow *, _QWORD))(*(_QWORD *)v25 + 224LL))(
                 v25,
                 (unsigned int)(344 * ScaleFactorForPart / 100));
          if ( v7 >= 0 )
          {
            v7 = (*(__int64 (__fastcall **)(struct IPopupWindow *, char *))(*(_QWORD *)v25 + 32LL))(
                   v25,
                   (char *)this + 90);
            if ( v7 >= 0 )
            {
              DWORD2(v23) = 0;
              *(_QWORD *)&v23 = CLockScreenApplicationFlyout::_OnDismissCommand;
              v17 = 0LL;
              *(_QWORD *)v24 = this;
              *(_OWORD *)&v24[8] = v23;
              v18 = operator new(0x28uLL, (const struct std::nothrow_t *)&std::nothrow);
              v19 = v18;
              if ( v18 )
              {
                Microsoft::WRL::RuntimeClass<Microsoft::WRL::RuntimeClassFlags<2>,IPopupEventHandler>::RuntimeClass<Microsoft::WRL::RuntimeClassFlags<2>,IPopupEventHandler>(v18);
                v17 = v19;
                v20 = *(_QWORD *)&v24[16];
                *((_OWORD *)v19 + 1) = *(_OWORD *)v24;
                *v19 = &off_180466CB8;
                v19[4] = v20;
              }
              *(_QWORD *)&v23 = v17;
              v7 = (*(__int64 (__fastcall **)(struct IPopupWindow *, _QWORD *))(*(_QWORD *)v25 + 168LL))(v25, v17);
              Microsoft::WRL::ComPtr<Windows::Foundation::Collections::IVector<HSTRING__ *>>::InternalRelease((__int64 *)&v23);
              if ( v7 >= 0 )
              {
                v7 = (*(__int64 (__fastcall **)(struct IPopupWindow *, struct DirectUI::Element *))(*(_QWORD *)v25
                                                                                                  + 344LL))(
                       v25,
                       a2);
                if ( v7 >= 0 )
                {
                  v21 = v25;
                  *a3 = v25;
                  (*(void (__fastcall **)(struct IPopupWindow *))(*(_QWORD *)v21 + 8LL))(v21);
                }
              }
            }
          }
        }
        (*(void (__fastcall **)(struct IPopupWindow *))(*(_QWORD *)v25 + 16LL))(v25);
      }
    }
    (*(void (__fastcall **)(LPVOID))(*(_QWORD *)ppv + 16LL))(ppv);
  }
  return (unsigned int)v7;
}
