/*
 * XREFs of CGlobalRudeWindowManager::ForEachConnectedMonitor__lambda_2445903255c5f53313c12ffa7b5c6136___ @ 0x100D38C8
 * Callers:
 *     ?RecalculateRudeWindowState@CGlobalRudeWindowManager@@AAEXW4RecalculateRudeWindowsReason@@PAUHWND__@@@Z @ 0x100BC070 (-RecalculateRudeWindowState@CGlobalRudeWindowManager@@AAEXW4RecalculateRudeWindowsReason@@PAUHWN.c)
 * Callees:
 *     ?InternalAddRef@?$ComPtr@U?$IVectorView@PAUIContactActionControl@Internal@Contacts@ApplicationModel@Windows@@@Collections@Foundation@Windows@@@WRL@Microsoft@@IBEXXZ @ 0x100A0D62 (-InternalAddRef@-$ComPtr@U-$IVectorView@PAUIContactActionControl@Internal@Contacts@ApplicationMo.c)
 *     ?InternalRelease@?$ComPtr@UIWin32ApplicationView@@@WRL@Microsoft@@IAEKXZ @ 0x100A1739 (-InternalRelease@-$ComPtr@UIWin32ApplicationView@@@WRL@Microsoft@@IAEKXZ.c)
 *     ?InternalRelease@?$ComPtr@UIObjectArray@@@WRL@Microsoft@@IAEKXZ @ 0x100A4130 (-InternalRelease@-$ComPtr@UIObjectArray@@@WRL@Microsoft@@IAEKXZ.c)
 *     ?IsConnected@CImmersiveMonitor@@EAGJPAH@Z @ 0x100A70F0 (-IsConnected@CImmersiveMonitor@@EAGJPAH@Z.c)
 *     ?Initialize@TraceLoggingProvider@wil@@MAEXXZ @ 0x100C7FA0 (-Initialize@TraceLoggingProvider@wil@@MAEXXZ.c)
 *     _lambda_2445903255c5f53313c12ffa7b5c6136_::operator() @ 0x100D39B4 (_lambda_2445903255c5f53313c12ffa7b5c6136_--operator().c)
 *     ??0Iterator@?$ObjectArrayAdapterImpl@UIImmersiveMonitor@@V?$ComPtr@UIImmersiveMonitor@@@WRL@Microsoft@@@details@@QAE@QAV12@I@Z @ 0x100E4006 (--0Iterator@-$ObjectArrayAdapterImpl@UIImmersiveMonitor@@V-$ComPtr@UIImmersiveMonitor@@@WRL@Micr.c)
 *     ?GetCurrentObject@Iterator@?$ObjectArrayAdapterImpl@UIImmersiveMonitor@@V?$ComPtr@UIImmersiveMonitor@@@WRL@Microsoft@@@details@@AAEXXZ @ 0x100E403D (-GetCurrentObject@Iterator@-$ObjectArrayAdapterImpl@UIImmersiveMonitor@@V-$ComPtr@UIImmersiveMon.c)
 *     ??0?$ObjectArrayAdapterImpl@UIImmersiveMonitor@@V?$ComPtr@UIImmersiveMonitor@@@WRL@Microsoft@@@details@@QAE@PAUIObjectArray@@@Z @ 0x100E4530 (--0-$ObjectArrayAdapterImpl@UIImmersiveMonitor@@V-$ComPtr@UIImmersiveMonitor@@@WRL@Microsoft@@@d.c)
 *     ?_Log_Hr@in1diag3@details@wil@@YGXPAXIPBDJ@Z @ 0x10106A30 (-_Log_Hr@in1diag3@details@wil@@YGXPAXIPBDJ@Z.c)
 *     @__security_check_cookie@4 @ 0x10126360 (@__security_check_cookie@4.c)
 *     __EH_epilog3 @ 0x10126A35 (__EH_epilog3.c)
 *     __EH_prolog3 @ 0x10126A67 (__EH_prolog3.c)
 */

int __stdcall CGlobalRudeWindowManager::ForEachConnectedMonitor__lambda_2445903255c5f53313c12ffa7b5c6136___(
        int a1,
        int a2)
{
  int result; // eax
  CImmersiveMonitor *v3; // esi
  int (__stdcall *v4)(CImmersiveMonitor *, int *); // edi
  void *IsConnected; // eax
  unsigned int v6; // [esp+0h] [ebp-44h]
  const char *v7; // [esp+4h] [ebp-40h]
  int v8; // [esp+8h] [ebp-3Ch]
  int v9; // [esp+10h] [ebp-34h]
  int v10[2]; // [esp+14h] [ebp-30h] BYREF
  int v11; // [esp+1Ch] [ebp-28h] BYREF
  CImmersiveMonitor *v12[2]; // [esp+20h] [ebp-24h] BYREF
  CEnumerableObjectCollection *v13[2]; // [esp+28h] [ebp-1Ch] BYREF
  int v14; // [esp+30h] [ebp-14h] BYREF
  IUnknown *punk[3]; // [esp+34h] [ebp-10h] BYREF
  int v16; // [esp+40h] [ebp-4h]

  details::ObjectArrayAdapterImpl<IImmersiveMonitor,Microsoft::WRL::ComPtr<IImmersiveMonitor>>::ObjectArrayAdapterImpl<IImmersiveMonitor,Microsoft::WRL::ComPtr<IImmersiveMonitor>>(a1);
  v16 = 0;
  details::ObjectArrayAdapterImpl<IImmersiveMonitor,Microsoft::WRL::ComPtr<IImmersiveMonitor>>::Iterator::Iterator(
    v13,
    0);
  LOBYTE(v16) = 1;
  details::ObjectArrayAdapterImpl<IImmersiveMonitor,Microsoft::WRL::ComPtr<IImmersiveMonitor>>::Iterator::Iterator(
    v13,
    v13[1]);
  LOBYTE(v16) = 2;
  while ( v11 != v9 || v12[1] != (CImmersiveMonitor *)v10[1] )
  {
    v3 = v12[0];
    punk[0] = (IUnknown *)v12[0];
    Microsoft::WRL::ComPtr<Windows::Foundation::Collections::IVectorView<Windows::ApplicationModel::Contacts::Internal::IContactActionControl *>>::InternalAddRef((int *)punk);
    LOBYTE(v16) = 3;
    v4 = *(int (__stdcall **)(CImmersiveMonitor *, int *))(*(_DWORD *)v3 + 24);
    if ( v4 == CImmersiveMonitor::IsConnected )
      IsConnected = (void *)CImmersiveMonitor::IsConnected(v3, &v14);
    else
      IsConnected = (void *)((int (__thiscall *)(int (__stdcall *)(CImmersiveMonitor *, int *), CImmersiveMonitor *, int *))v4)(
                              v4,
                              v3,
                              &v14);
    if ( (int)IsConnected < 0 )
    {
      wil::details::in1diag3::_Log_Hr(
        (wil::details::in1diag3 *)"shell\\twinui\\rudewindowmanager\\lib\\globalrudewindowmanager.cpp",
        IsConnected,
        v6,
        v7,
        v8);
LABEL_12:
      LOBYTE(v16) = 2;
      Microsoft::WRL::ComPtr<IWin32ApplicationView>::InternalRelease((int *)punk);
      break;
    }
    if ( !v14 )
      goto LABEL_12;
    lambda_2445903255c5f53313c12ffa7b5c6136_::operator()(punk[0]);
    LOBYTE(v16) = 2;
    Microsoft::WRL::ComPtr<IWin32ApplicationView>::InternalRelease((int *)punk);
    ++v11;
    details::ObjectArrayAdapterImpl<IImmersiveMonitor,Microsoft::WRL::ComPtr<IImmersiveMonitor>>::Iterator::GetCurrentObject(&v11);
  }
  LOBYTE(v16) = 4;
  Microsoft::WRL::ComPtr<IWin32ApplicationView>::InternalRelease(v10);
  LOBYTE(v16) = 5;
  Microsoft::WRL::ComPtr<IWin32ApplicationView>::InternalRelease((int *)v12);
  v16 = 6;
  result = Microsoft::WRL::ComPtr<IObjectArray>::InternalRelease(v13);
  v16 = -1;
  return result;
}
