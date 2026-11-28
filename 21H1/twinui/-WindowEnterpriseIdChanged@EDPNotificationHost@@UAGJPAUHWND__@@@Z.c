/*
 * XREFs of ?WindowEnterpriseIdChanged@EDPNotificationHost@@UAGJPAUHWND__@@@Z @ 0x10355F40
 * Callers:
 *     <none>
 * Callees:
 *     ?InternalAddRef@?$ComPtr@U?$IVectorView@PAUIContactActionControl@Internal@Contacts@ApplicationModel@Windows@@@Collections@Foundation@Windows@@@WRL@Microsoft@@IBEXXZ @ 0x100A0D62 (-InternalAddRef@-$ComPtr@U-$IVectorView@PAUIContactActionControl@Internal@Contacts@ApplicationMo.c)
 *     ?InternalRelease@?$ComPtr@UIObjectArray@@@WRL@Microsoft@@IAEKXZ @ 0x100A4130 (-InternalRelease@-$ComPtr@UIObjectArray@@@WRL@Microsoft@@IAEKXZ.c)
 *     ?GetCallbackArray@CGITRegistrationList@@QAEJPAPAUIObjectArray@@@Z @ 0x100C5620 (-GetCallbackArray@CGITRegistrationList@@QAEJPAPAUIObjectArray@@@Z.c)
 *     ?_Log_Hr@in1diag3@details@wil@@YGXPAXIPBDJ@Z @ 0x10106A30 (-_Log_Hr@in1diag3@details@wil@@YGXPAXIPBDJ@Z.c)
 *     Windows::Internal::ComTaskPool::QueueTask__lambda_38c41f0111cb638220be7dc3fbaadbac___ @ 0x10355547 (Windows--Internal--ComTaskPool--QueueTask__lambda_38c41f0111cb638220be7dc3fbaadbac___.c)
 */

int __stdcall EDPNotificationHost::WindowEnterpriseIdChanged(EDPNotificationHost *this, HWND a2)
{
  void *CallbackArray; // eax
  unsigned int v4; // [esp+0h] [ebp-10h]
  struct IObjectArray *v5; // [esp+4h] [ebp-Ch] BYREF
  HWND v6; // [esp+8h] [ebp-8h]
  struct IObjectArray *v7; // [esp+Ch] [ebp-4h] BYREF
  void *retaddr; // [esp+14h] [ebp+4h]

  v7 = 0;
  Microsoft::WRL::ComPtr<IObjectArray>::InternalRelease((CEnumerableObjectCollection **)&v7);
  CallbackArray = (void *)CGITRegistrationList::GetCallbackArray((RTL_SRWLOCK *)this + 10, &v7);
  if ( (int)CallbackArray >= 0 )
  {
    v5 = v7;
    Microsoft::WRL::ComPtr<Windows::Foundation::Collections::IVectorView<Windows::ApplicationModel::Contacts::Internal::IContactActionControl *>>::InternalAddRef((int *)&v5);
    v6 = a2;
    Windows::Internal::ComTaskPool::QueueTask__lambda_38c41f0111cb638220be7dc3fbaadbac___(*((_DWORD *)this + 9), &v5);
    Microsoft::WRL::ComPtr<IObjectArray>::InternalRelease((CEnumerableObjectCollection **)&v5);
  }
  else
  {
    wil::details::in1diag3::_Log_Hr(
      retaddr,
      (wil::details::in1diag3 *)"shell\\twinui\\edpnotificationhost\\lib\\edpnotificationhost.cpp",
      CallbackArray,
      v4,
      (const char *)v5,
      (int)v6);
  }
  Microsoft::WRL::ComPtr<IObjectArray>::InternalRelease((CEnumerableObjectCollection **)&v7);
  return 0;
}
