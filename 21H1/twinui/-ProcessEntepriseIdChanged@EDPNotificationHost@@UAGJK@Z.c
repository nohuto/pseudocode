/*
 * XREFs of ?ProcessEntepriseIdChanged@EDPNotificationHost@@UAGJK@Z @ 0x10355D00
 * Callers:
 *     <none>
 * Callees:
 *     ?InternalAddRef@?$ComPtr@U?$IVectorView@PAUIContactActionControl@Internal@Contacts@ApplicationModel@Windows@@@Collections@Foundation@Windows@@@WRL@Microsoft@@IBEXXZ @ 0x100A0D62 (-InternalAddRef@-$ComPtr@U-$IVectorView@PAUIContactActionControl@Internal@Contacts@ApplicationMo.c)
 *     ?InternalRelease@?$ComPtr@UIObjectArray@@@WRL@Microsoft@@IAEKXZ @ 0x100A4130 (-InternalRelease@-$ComPtr@UIObjectArray@@@WRL@Microsoft@@IAEKXZ.c)
 *     ?GetCallbackArray@CGITRegistrationList@@QAEJPAPAUIObjectArray@@@Z @ 0x100C5620 (-GetCallbackArray@CGITRegistrationList@@QAEJPAPAUIObjectArray@@@Z.c)
 *     ?_Log_Hr@in1diag3@details@wil@@YGXPAXIPBDJ@Z @ 0x10106A30 (-_Log_Hr@in1diag3@details@wil@@YGXPAXIPBDJ@Z.c)
 *     Windows::Internal::ComTaskPool::QueueTask__lambda_a0ebd49bdd18badb92ae704ae5bda2b1___ @ 0x1035567B (Windows--Internal--ComTaskPool--QueueTask__lambda_a0ebd49bdd18badb92ae704ae5bda2b1___.c)
 */

int __stdcall EDPNotificationHost::ProcessEntepriseIdChanged(EDPNotificationHost *this, unsigned int a2)
{
  void *CallbackArray; // eax
  unsigned int v4; // [esp+0h] [ebp-10h]
  struct IObjectArray *v5; // [esp+4h] [ebp-Ch] BYREF
  int v6; // [esp+8h] [ebp-8h]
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
    Windows::Internal::ComTaskPool::QueueTask__lambda_a0ebd49bdd18badb92ae704ae5bda2b1___(*((_DWORD *)this + 9), &v5);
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
      v6);
  }
  Microsoft::WRL::ComPtr<IObjectArray>::InternalRelease((CEnumerableObjectCollection **)&v7);
  return 0;
}
