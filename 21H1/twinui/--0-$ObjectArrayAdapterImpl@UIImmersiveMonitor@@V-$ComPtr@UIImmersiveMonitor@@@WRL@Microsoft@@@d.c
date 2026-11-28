/*
 * XREFs of ??0?$ObjectArrayAdapterImpl@UIImmersiveMonitor@@V?$ComPtr@UIImmersiveMonitor@@@WRL@Microsoft@@@details@@QAE@PAUIObjectArray@@@Z @ 0x100E4530
 * Callers:
 *     CGlobalRudeWindowManager::ForEachConnectedMonitor__lambda_8842728252f68735f6beddf0c8684da1___ @ 0x100D3345 (CGlobalRudeWindowManager--ForEachConnectedMonitor__lambda_8842728252f68735f6beddf0c8684da1___.c)
 *     CGlobalRudeWindowManager::ForEachConnectedMonitor__lambda_2445903255c5f53313c12ffa7b5c6136___ @ 0x100D38C8 (CGlobalRudeWindowManager--ForEachConnectedMonitor__lambda_2445903255c5f53313c12ffa7b5c6136___.c)
 *     CGlobalRudeWindowManager::ForEachConnectedMonitor__lambda_7e4a89f1503c2d09a2daf284783c7d44___ @ 0x10119294 (CGlobalRudeWindowManager--ForEachConnectedMonitor__lambda_7e4a89f1503c2d09a2daf284783c7d44___.c)
 * Callees:
 *     ?InternalAddRef@?$ComPtr@U?$IVectorView@PAUIContactActionControl@Internal@Contacts@ApplicationModel@Windows@@@Collections@Foundation@Windows@@@WRL@Microsoft@@IBEXXZ @ 0x100A0D62 (-InternalAddRef@-$ComPtr@U-$IVectorView@PAUIContactActionControl@Internal@Contacts@ApplicationMo.c)
 *     ?Initialize@TraceLoggingProvider@wil@@MAEXXZ @ 0x100C7FA0 (-Initialize@TraceLoggingProvider@wil@@MAEXXZ.c)
 *     ?_Log_Hr@in1diag3@details@wil@@YGXPAXIPBDJ@Z @ 0x10106A30 (-_Log_Hr@in1diag3@details@wil@@YGXPAXIPBDJ@Z.c)
 *     @__security_check_cookie@4 @ 0x10126360 (@__security_check_cookie@4.c)
 *     __EH_epilog3 @ 0x10126A35 (__EH_epilog3.c)
 *     __EH_prolog3 @ 0x10126A67 (__EH_prolog3.c)
 */

int *__thiscall details::ObjectArrayAdapterImpl<IImmersiveMonitor,Microsoft::WRL::ComPtr<IImmersiveMonitor>>::ObjectArrayAdapterImpl<IImmersiveMonitor,Microsoft::WRL::ComPtr<IImmersiveMonitor>>(
        int *this,
        int a2)
{
  void *v3; // eax
  unsigned int v5; // [esp+0h] [ebp-24h]
  const char *v6; // [esp+4h] [ebp-20h]
  int v7; // [esp+8h] [ebp-1Ch]

  *this = a2;
  Microsoft::WRL::ComPtr<Windows::Foundation::Collections::IVectorView<Windows::ApplicationModel::Contacts::Internal::IContactActionControl *>>::InternalAddRef(this);
  this[1] = 0;
  v3 = (void *)(*(int (__thiscall **)(_DWORD, int, int *))(*(_DWORD *)a2 + 12))(
                 *(_DWORD *)(*(_DWORD *)a2 + 12),
                 a2,
                 this + 1);
  if ( (int)v3 < 0 )
    wil::details::in1diag3::_Log_Hr((wil::details::in1diag3 *)"Shell\\inc\\ObjectArrayAdapter.h", v3, v5, v6, v7);
  return this;
}
