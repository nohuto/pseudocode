/*
 * XREFs of ??0?$ObjectArrayAdapterImpl@UIEnterpriseIdChangeNotification@@V?$ComPtr@UIEnterpriseIdChangeNotification@@@WRL@Microsoft@@@details@@QAE@PAUIObjectArray@@@Z @ 0x103557B9
 * Callers:
 *     _lambda_38c41f0111cb638220be7dc3fbaadbac_::operator() @ 0x103558CA (_lambda_38c41f0111cb638220be7dc3fbaadbac_--operator().c)
 *     _lambda_a0ebd49bdd18badb92ae704ae5bda2b1_::operator() @ 0x103559F6 (_lambda_a0ebd49bdd18badb92ae704ae5bda2b1_--operator().c)
 *     ?WindowShowEnterpriseIndicatorChanged@EDPNotificationHost@@UAGJPAUHWND__@@@Z @ 0x10355FC0 (-WindowShowEnterpriseIndicatorChanged@EDPNotificationHost@@UAGJPAUHWND__@@@Z.c)
 *     _lambda_ad69b4eaef5cbfd9f9e0997e55fd8041_::operator() @ 0x1038581D (_lambda_ad69b4eaef5cbfd9f9e0997e55fd8041_--operator().c)
 *     _lambda_c155295ef5890714d43a38f7bc8e3a05_::operator() @ 0x1038D926 (_lambda_c155295ef5890714d43a38f7bc8e3a05_--operator().c)
 *     _lambda_f7be06b5d7754be163a7d218ad796c02_::operator() @ 0x103B47F6 (_lambda_f7be06b5d7754be163a7d218ad796c02_--operator().c)
 *     ?NotifyTabletModeChangeListeners@TabletModeController@@CGXPAUIObjectArray@@W4_TABLETMODESTATE@@@Z @ 0x103B4CA7 (-NotifyTabletModeChangeListeners@TabletModeController@@CGXPAUIObjectArray@@W4_TABLETMODESTATE@@@.c)
 * Callees:
 *     ?InternalAddRef@?$ComPtr@U?$IVectorView@PAUIContactActionControl@Internal@Contacts@ApplicationModel@Windows@@@Collections@Foundation@Windows@@@WRL@Microsoft@@IBEXXZ @ 0x100A0D62 (-InternalAddRef@-$ComPtr@U-$IVectorView@PAUIContactActionControl@Internal@Contacts@ApplicationMo.c)
 *     ?Initialize@TraceLoggingProvider@wil@@MAEXXZ @ 0x100C7FA0 (-Initialize@TraceLoggingProvider@wil@@MAEXXZ.c)
 *     ?_Log_Hr@in1diag3@details@wil@@YGXPAXIPBDJ@Z @ 0x10106A30 (-_Log_Hr@in1diag3@details@wil@@YGXPAXIPBDJ@Z.c)
 */

int *__thiscall details::ObjectArrayAdapterImpl<IEnterpriseIdChangeNotification,Microsoft::WRL::ComPtr<IEnterpriseIdChangeNotification>>::ObjectArrayAdapterImpl<IEnterpriseIdChangeNotification,Microsoft::WRL::ComPtr<IEnterpriseIdChangeNotification>>(
        int *this,
        int a2)
{
  void *v3; // eax
  unsigned int v5; // [esp+0h] [ebp-Ch]
  const char *v6; // [esp+4h] [ebp-8h]
  int v7; // [esp+8h] [ebp-4h]
  void *retaddr; // [esp+10h] [ebp+4h]

  *this = a2;
  Microsoft::WRL::ComPtr<Windows::Foundation::Collections::IVectorView<Windows::ApplicationModel::Contacts::Internal::IContactActionControl *>>::InternalAddRef(this);
  this[1] = 0;
  v3 = (void *)(*(int (__thiscall **)(_DWORD, int, int *))(*(_DWORD *)a2 + 12))(
                 *(_DWORD *)(*(_DWORD *)a2 + 12),
                 a2,
                 this + 1);
  if ( (int)v3 < 0 )
    wil::details::in1diag3::_Log_Hr(
      retaddr,
      (wil::details::in1diag3 *)"Shell\\inc\\ObjectArrayAdapter.h",
      v3,
      v5,
      v6,
      v7);
  return this;
}
