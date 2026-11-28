/*
 * XREFs of ?NotifyTabletModeAvailabilityChangeListeners@TabletModeController@@AAEJ_N@Z @ 0x103B4C1F
 * Callers:
 *     ?OnTabletModeAvailabiltyUpdated@TabletModeController@@AAEXXZ @ 0x103B4E62 (-OnTabletModeAvailabiltyUpdated@TabletModeController@@AAEXXZ.c)
 * Callees:
 *     ?InternalAddRef@?$ComPtr@U?$IVectorView@PAUIContactActionControl@Internal@Contacts@ApplicationModel@Windows@@@Collections@Foundation@Windows@@@WRL@Microsoft@@IBEXXZ @ 0x100A0D62 (-InternalAddRef@-$ComPtr@U-$IVectorView@PAUIContactActionControl@Internal@Contacts@ApplicationMo.c)
 *     ?InternalRelease@?$ComPtr@UIObjectArray@@@WRL@Microsoft@@IAEKXZ @ 0x100A4130 (-InternalRelease@-$ComPtr@UIObjectArray@@@WRL@Microsoft@@IAEKXZ.c)
 *     ?GetCallbackArray@CGITRegistrationList@@QAEJPAPAUIObjectArray@@@Z @ 0x100C5620 (-GetCallbackArray@CGITRegistrationList@@QAEJPAPAUIObjectArray@@@Z.c)
 *     ?Return_Hr@in1diag3@details@wil@@YGXPAXIPBDJ@Z @ 0x100E4757 (-Return_Hr@in1diag3@details@wil@@YGXPAXIPBDJ@Z.c)
 *     Windows::Internal::ComTaskPool::QueueTask__lambda_f7be06b5d7754be163a7d218ad796c02___ @ 0x103B45D8 (Windows--Internal--ComTaskPool--QueueTask__lambda_f7be06b5d7754be163a7d218ad796c02___.c)
 */

void *__thiscall TabletModeController::NotifyTabletModeAvailabilityChangeListeners(TabletModeController *this, bool a2)
{
  void *CallbackArray; // esi
  int v4; // edx
  unsigned int v6; // [esp+0h] [ebp-14h]
  const char *v7; // [esp+4h] [ebp-10h]
  int v8; // [esp+8h] [ebp-Ch] BYREF
  struct IObjectArray *v9; // [esp+Ch] [ebp-8h] BYREF
  struct IObjectArray *v10; // [esp+10h] [ebp-4h] BYREF
  int retaddr; // [esp+18h] [ebp+4h]

  v10 = 0;
  Microsoft::WRL::ComPtr<IObjectArray>::InternalRelease((CEnumerableObjectCollection **)&v10);
  CallbackArray = (void *)CGITRegistrationList::GetCallbackArray((RTL_SRWLOCK *)this + 103, &v10);
  if ( (int)CallbackArray < 0 )
  {
    v4 = 885;
LABEL_5:
    wil::details::in1diag3::Return_Hr(
      v4,
      retaddr,
      (wil::details::in1diag3 *)"shell\\twinui\\tabletmodecontroller\\lib\\tabletmodecontroller.cpp",
      CallbackArray,
      v6,
      v7,
      v8);
    goto LABEL_6;
  }
  LOBYTE(v8) = a2;
  v9 = v10;
  Microsoft::WRL::ComPtr<Windows::Foundation::Collections::IVectorView<Windows::ApplicationModel::Contacts::Internal::IContactActionControl *>>::InternalAddRef((int *)&v9);
  CallbackArray = (void *)Windows::Internal::ComTaskPool::QueueTask__lambda_f7be06b5d7754be163a7d218ad796c02___(
                            *((_DWORD *)this + 102),
                            &v8);
  Microsoft::WRL::ComPtr<IObjectArray>::InternalRelease((CEnumerableObjectCollection **)&v9);
  if ( (int)CallbackArray < 0 )
  {
    v4 = 894;
    goto LABEL_5;
  }
LABEL_6:
  Microsoft::WRL::ComPtr<IObjectArray>::InternalRelease((CEnumerableObjectCollection **)&v10);
  return CallbackArray;
}
