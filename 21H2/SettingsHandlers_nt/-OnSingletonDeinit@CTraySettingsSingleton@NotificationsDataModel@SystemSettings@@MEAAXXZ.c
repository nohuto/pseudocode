/*
 * XREFs of ?OnSingletonDeinit@CTraySettingsSingleton@NotificationsDataModel@SystemSettings@@MEAAXXZ @ 0x1800AEA30
 * Callers:
 *     <none>
 * Callees:
 *     ?RaiseException@Details@WRL@Microsoft@@YAXJK@Z @ 0x180011C00 (-RaiseException@Details@WRL@Microsoft@@YAXJK@Z.c)
 *     ?Unregister@CTrayNotifyImpl@NotificationsDataModel@SystemSettings@@QEAAJXZ @ 0x1800AED80 (-Unregister@CTrayNotifyImpl@NotificationsDataModel@SystemSettings@@QEAAJXZ.c)
 *     __security_check_cookie @ 0x1802271A0 (__security_check_cookie.c)
 *     _guard_dispatch_icall_nop @ 0x18022BD70 (_guard_dispatch_icall_nop.c)
 */

// Hidden C++ exception states: #wind=1
void __fastcall SystemSettings::NotificationsDataModel::CTraySettingsSingleton::OnSingletonDeinit(
        SystemSettings::NotificationsDataModel::CTraySettingsSingleton *this)
{
  HRESULT v2; // eax
  __int64 v3; // rcx
  SystemSettings::NotificationsDataModel::CTrayNotifyImpl *v4; // rcx
  __int64 v5; // rcx
  __int64 v6; // [rsp+20h] [rbp-30h] BYREF
  HSTRING_HEADER hstringHeader; // [rsp+28h] [rbp-28h] BYREF
  HSTRING string; // [rsp+40h] [rbp-10h] BYREF

  if ( *((_QWORD *)this + 23) || *((_QWORD *)this + 24) )
  {
    v6 = 0LL;
    string = 0LL;
    v2 = WindowsCreateStringReference(L"Windows.ApplicationModel.Core.CoreApplication", 0x2Du, &hstringHeader, &string);
    if ( v2 < 0 )
    {
      Microsoft::WRL::Details::RaiseException((Microsoft::WRL::Details *)(unsigned int)v2);
      JUMPOUT(0x1800AEBB1LL);
    }
    if ( (int)RoGetActivationFactory(string, &GUID_0aacf7a4_5e1d_49df_8034_fb6a68bc5ed1, &v6) >= 0 )
    {
      if ( *((_QWORD *)this + 23) )
      {
        (*(void (__fastcall **)(__int64, _QWORD))(*(_QWORD *)v6 + 64LL))(v6, *((_QWORD *)this + 23));
        *((_QWORD *)this + 23) = 0LL;
      }
      if ( *((_QWORD *)this + 24) )
      {
        (*(void (__fastcall **)(__int64, _QWORD))(*(_QWORD *)v6 + 80LL))(v6, *((_QWORD *)this + 24));
        *((_QWORD *)this + 24) = 0LL;
      }
    }
    v3 = v6;
    if ( v6 )
    {
      v6 = 0LL;
      (*(void (__fastcall **)(__int64))(*(_QWORD *)v3 + 16LL))(v3);
    }
  }
  if ( *((_BYTE *)this + 177) )
  {
    *((_BYTE *)this + 177) = 0;
    v4 = (SystemSettings::NotificationsDataModel::CTrayNotifyImpl *)*((_QWORD *)this + 21);
    if ( v4 )
    {
      SystemSettings::NotificationsDataModel::CTrayNotifyImpl::Unregister(v4);
      v5 = *((_QWORD *)this + 21);
      if ( v5 )
      {
        *((_QWORD *)this + 21) = 0LL;
        (*(void (__fastcall **)(__int64))(*(_QWORD *)v5 + 16LL))(v5);
      }
    }
  }
}
