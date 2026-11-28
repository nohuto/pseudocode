/*
 * XREFs of ?_ProcessAppClosing@CAppCrusher@@AEAAJAEAUAC_CLOSE_INFO@@@Z @ 0x18001BA98
 * Callers:
 *     ?CloseAppWithTelemetryCookie@CAppCrusher@@UEAAJPEAUIImmersiveApplication@@W4APPCRUSHER_INPUT@@W4APPCRUSHER_SOURCE@@W4APPCRUSHER_CLOSE_OPTIONS@@K@Z @ 0x18001B390 (-CloseAppWithTelemetryCookie@CAppCrusher@@UEAAJPEAUIImmersiveApplication@@W4APPCRUSHER_INPUT@@W4.c)
 *     ?PopupCloseCommandInvoked@CAppCrusher@@UEAAXXZ @ 0x180149560 (-PopupCloseCommandInvoked@CAppCrusher@@UEAAXXZ.c)
 * Callees:
 *     ?InternalRelease@?$ComPtr@U?$IVector@PEAUHSTRING__@@@Collections@Foundation@Windows@@@WRL@Microsoft@@IEAAKXZ @ 0x180012844 (-InternalRelease@-$ComPtr@U-$IVector@PEAUHSTRING__@@@Collections@Foundation@Windows@@@WRL@Micros.c)
 *     ?InternalRelease@?$ComPtr@UIDCompositionSurface@@@WRL@Microsoft@@IEAAKXZ @ 0x180014D44 (-InternalRelease@-$ComPtr@UIDCompositionSurface@@@WRL@Microsoft@@IEAAKXZ.c)
 *     ?_CollapseAllViewsForApp@CAppCrusher@@AEAAJPEAUIImmersiveMonitorManager@@PEAUIImmersiveApplication@@@Z @ 0x18001BD58 (-_CollapseAllViewsForApp@CAppCrusher@@AEAAJPEAUIImmersiveMonitorManager@@PEAUIImmersiveApplicati.c)
 *     ?_NotifyListeners@CAppCrusher@@AEAAJW4AC_NOTIFY@1@PEAUIImmersiveApplication@@@Z @ 0x18001BDDC (-_NotifyListeners@CAppCrusher@@AEAAJW4AC_NOTIFY@1@PEAUIImmersiveApplication@@@Z.c)
 *     ?GetViewForApplication@ApplicationViewHelpers@@YAJPEAUIUnknown@@PEAUIImmersiveApplication@@PEAPEAUIApplicationView@@@Z @ 0x18001CCC8 (-GetViewForApplication@ApplicationViewHelpers@@YAJPEAUIUnknown@@PEAUIImmersiveApplication@@PEAPE.c)
 *     ?_ShouldCheckApartments@@YA_NW4ApartmentCheckEnum@@@Z @ 0x18001F4B4 (-_ShouldCheckApartments@@YA_NW4ApartmentCheckEnum@@@Z.c)
 *     ?s_GetCurrentApartmentId@CAgileObjectContainer@@KAJPEAK@Z @ 0x18001F590 (-s_GetCurrentApartmentId@CAgileObjectContainer@@KAJPEAK@Z.c)
 *     ?_Log_Hr@in1diag3@details@wil@@YAXPEAXIPEBDJ@Z @ 0x180026194 (-_Log_Hr@in1diag3@details@wil@@YAXPEAXIPEBDJ@Z.c)
 *     _guard_dispatch_icall_nop @ 0x1800E7C20 (_guard_dispatch_icall_nop.c)
 */

__int64 __fastcall CAppCrusher::_ProcessAppClosing(CAppCrusher *this, struct AC_CLOSE_INFO *a2)
{
  unsigned __int64 v4; // r15
  signed int CurrentApartmentId; // esi
  HRESULT v6; // ebx
  __int64 v7; // rbx
  struct IImmersiveMonitorManager *v8; // rdx
  int v9; // eax
  void *v10; // rbx
  __int64 v11; // rdx
  __int64 v12; // rax
  HRESULT v13; // eax
  __int64 v14; // rdx
  struct IApplicationView **v16; // r9
  int v17; // [rsp+20h] [rbp-20h]
  void *ppvOut[2]; // [rsp+30h] [rbp-10h] BYREF
  wil::details::in1diag3 *retaddr; // [rsp+78h] [rbp+38h]
  void *v20; // [rsp+88h] [rbp+48h] BYREF
  __int64 v21; // [rsp+90h] [rbp+50h] BYREF
  void *v22; // [rsp+98h] [rbp+58h] BYREF

  if ( *(_QWORD *)a2 )
  {
    v4 = ((unsigned __int64)this + 120) & -(__int64)(this != 0LL);
    if ( !(unsigned __int8)_ShouldCheckApartments(*(unsigned int *)(v4 + 0x2C)) || *(_DWORD *)(v4 + 40) == -3 )
      goto LABEL_3;
    CurrentApartmentId = CAgileObjectContainer::s_GetCurrentApartmentId((unsigned int *)&v20);
    if ( CurrentApartmentId < 0 )
      goto LABEL_31;
    if ( (_DWORD)v20 != *(_DWORD *)(v4 + 40) )
      CurrentApartmentId = -2147417842;
    if ( CurrentApartmentId >= 0 )
LABEL_3:
      CurrentApartmentId = !TryEnterCriticalSection((LPCRITICAL_SECTION)v4) ? 0x8001010E : 0;
    else
LABEL_31:
      wil::details::in1diag3::_Log_Hr(
        retaddr,
        (void *)0xC8,
        (unsigned int)"onecoreuap\\internal\\shell\\inc\\private\\cowthreadusedetection.h",
        (const char *)(unsigned int)CurrentApartmentId,
        v17);
    ppvOut[0] = 0LL;
    Microsoft::WRL::ComPtr<Windows::Foundation::Collections::IVector<HSTRING__ *>>::InternalRelease((__int64 *)ppvOut);
    if ( IUnknown_QueryService(
           *((IUnknown **)this + 4),
           &IID_IImmersiveApplicationManager,
           &GUID_9886efb0_afb3_4a35_b381_329935b32d5a,
           ppvOut) >= 0 )
      (*(void (__fastcall **)(void *, _QWORD, _QWORD, __int64))(*(_QWORD *)ppvOut[0] + 24LL))(
        ppvOut[0],
        *(_QWORD *)a2,
        0LL,
        2050LL);
    v22 = 0LL;
    Microsoft::WRL::ComPtr<IDCompositionSurface>::InternalRelease((__int64 *)&v22);
    v6 = IUnknown_QueryService(
           *((IUnknown **)this + 4),
           (const GUID *const)&SID_IImmersiveMonitorService,
           &GUID_4d4c1e64_e410_4faa_bafa_59ca069bfec2,
           &v22);
    if ( v6 >= 0 )
    {
      v7 = *(_QWORD *)a2;
      Microsoft::WRL::ComPtr<IDCompositionSurface>::InternalRelease((__int64 *)this + 33);
      v6 = (*(__int64 (__fastcall **)(__int64, char *))(*(_QWORD *)v7 + 232LL))(v7, (char *)this + 264);
      if ( v6 >= 0 )
      {
        v9 = *((_DWORD *)a2 + 5);
        if ( v9 )
        {
          CAppCrusher::_CollapseAllViewsForApp(this, v8, *(struct IImmersiveApplication **)a2);
          v9 = *((_DWORD *)a2 + 5);
        }
        if ( v9 != 2 )
        {
          v10 = v22;
          v20 = 0LL;
          Microsoft::WRL::ComPtr<Windows::Foundation::Collections::IVector<HSTRING__ *>>::InternalRelease((__int64 *)&v20);
          v6 = (*(__int64 (__fastcall **)(void *, _QWORD, void *, GUID *, void **))(*(_QWORD *)v10 + 72LL))(
                 v10,
                 0LL,
                 &unk_1804A5180,
                 &GUID_dbea162d_04e8_460f_8a0b_4a431715d9a3,
                 &v20);
          if ( v6 >= 0 )
          {
            v11 = *(_QWORD *)a2;
            v12 = *(_QWORD *)v20;
            if ( (*((_BYTE *)a2 + 16) & 0x20) != 0 )
              v13 = (*(__int64 (__fastcall **)(void *, __int64))(v12 + 56))(v20, v11);
            else
              v13 = (*(__int64 (__fastcall **)(void *, __int64))(v12 + 48))(v20, v11);
            v6 = v13;
          }
          Microsoft::WRL::ComPtr<Windows::Foundation::Collections::IVector<HSTRING__ *>>::InternalRelease((__int64 *)&v20);
        }
        if ( v6 >= 0 )
        {
          v20 = 0LL;
          Microsoft::WRL::ComPtr<Windows::Foundation::Collections::IVector<HSTRING__ *>>::InternalRelease((__int64 *)&v20);
          v6 = IUnknown_QueryService(
                 *((IUnknown **)this + 4),
                 &IID_IAppViewManager,
                 &GUID_61b9faae_6abc_4c4b_9bdf_77c52e795bf6,
                 &v20);
          if ( v6 >= 0 )
            v6 = (*(__int64 (__fastcall **)(void *, _QWORD, _QWORD))(*(_QWORD *)v20 + 32LL))(
                   v20,
                   *(_QWORD *)a2,
                   (unsigned int)((*((_DWORD *)a2 + 4) & 0x20) != 0) + 1);
          Microsoft::WRL::ComPtr<Windows::Foundation::Collections::IVector<HSTRING__ *>>::InternalRelease((__int64 *)&v20);
          if ( v6 >= 0 )
          {
            CAppCrusher::_NotifyListeners(this, v14, *(_QWORD *)a2);
            if ( !*((_DWORD *)a2 + 5) && !*((_BYTE *)a2 + 24) )
            {
              v21 = 0LL;
              Microsoft::WRL::ComPtr<Windows::Foundation::Collections::IVector<HSTRING__ *>>::InternalRelease(&v21);
              if ( (int)ApplicationViewHelpers::GetViewForApplication(
                          *((IUnknown **)this + 4),
                          *(struct IUnknown **)a2,
                          (struct IImmersiveApplication *)&v21,
                          v16) >= 0 )
              {
                v20 = 0LL;
                Microsoft::WRL::ComPtr<Windows::Foundation::Collections::IVector<HSTRING__ *>>::InternalRelease((__int64 *)&v20);
                if ( IUnknown_QueryService(
                       *((IUnknown **)this + 33),
                       (const GUID *const)&SID_FullScreenManager,
                       &GUID_f0093591_bfa3_471f_b9f0_f17f8a979c6d,
                       &v20) >= 0 )
                  (*(void (__fastcall **)(void *, __int64, _QWORD))(*(_QWORD *)v20 + 32LL))(v20, v21, 0LL);
                Microsoft::WRL::ComPtr<Windows::Foundation::Collections::IVector<HSTRING__ *>>::InternalRelease((__int64 *)&v20);
              }
              Microsoft::WRL::ComPtr<Windows::Foundation::Collections::IVector<HSTRING__ *>>::InternalRelease(&v21);
            }
          }
        }
      }
    }
    Microsoft::WRL::ComPtr<IDCompositionSurface>::InternalRelease((__int64 *)a2);
    *((_DWORD *)a2 + 2) = 10;
    *(_QWORD *)((char *)a2 + 12) = 11LL;
    *((_DWORD *)a2 + 5) = 0;
    *((_BYTE *)a2 + 24) = 0;
    Microsoft::WRL::ComPtr<IDCompositionSurface>::InternalRelease((__int64 *)&v22);
    Microsoft::WRL::ComPtr<Windows::Foundation::Collections::IVector<HSTRING__ *>>::InternalRelease((__int64 *)ppvOut);
    if ( CurrentApartmentId >= 0 )
      LeaveCriticalSection((LPCRITICAL_SECTION)v4);
  }
  else
  {
    return (unsigned int)-2147019873;
  }
  return (unsigned int)v6;
}
