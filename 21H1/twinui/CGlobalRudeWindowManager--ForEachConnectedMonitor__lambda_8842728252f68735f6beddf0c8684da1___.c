/*
 * XREFs of CGlobalRudeWindowManager::ForEachConnectedMonitor__lambda_8842728252f68735f6beddf0c8684da1___ @ 0x100D3345
 * Callers:
 *     CGlobalRudeWindowManager::ForEachMonitorFullscreenWindowIsOn__lambda_b4f54b4f52673d7d966551efceb94c15___ @ 0x100D325F (CGlobalRudeWindowManager--ForEachMonitorFullscreenWindowIsOn__lambda_b4f54b4f52673d7d966551efceb.c)
 * Callees:
 *     ?InternalAddRef@?$ComPtr@U?$IVectorView@PAUIContactActionControl@Internal@Contacts@ApplicationModel@Windows@@@Collections@Foundation@Windows@@@WRL@Microsoft@@IBEXXZ @ 0x100A0D62 (-InternalAddRef@-$ComPtr@U-$IVectorView@PAUIContactActionControl@Internal@Contacts@ApplicationMo.c)
 *     ?InternalRelease@?$ComPtr@UIWin32ApplicationView@@@WRL@Microsoft@@IAEKXZ @ 0x100A1739 (-InternalRelease@-$ComPtr@UIWin32ApplicationView@@@WRL@Microsoft@@IAEKXZ.c)
 *     ?InternalRelease@?$ComPtr@UIObjectArray@@@WRL@Microsoft@@IAEKXZ @ 0x100A4130 (-InternalRelease@-$ComPtr@UIObjectArray@@@WRL@Microsoft@@IAEKXZ.c)
 *     ?IsConnected@CImmersiveMonitor@@EAGJPAH@Z @ 0x100A70F0 (-IsConnected@CImmersiveMonitor@@EAGJPAH@Z.c)
 *     ?Initialize@TraceLoggingProvider@wil@@MAEXXZ @ 0x100C7FA0 (-Initialize@TraceLoggingProvider@wil@@MAEXXZ.c)
 *     _lambda_8842728252f68735f6beddf0c8684da1_::operator() @ 0x100D342E (_lambda_8842728252f68735f6beddf0c8684da1_--operator().c)
 *     ??0Iterator@?$ObjectArrayAdapterImpl@UIImmersiveMonitor@@V?$ComPtr@UIImmersiveMonitor@@@WRL@Microsoft@@@details@@QAE@QAV12@I@Z @ 0x100E4006 (--0Iterator@-$ObjectArrayAdapterImpl@UIImmersiveMonitor@@V-$ComPtr@UIImmersiveMonitor@@@WRL@Micr.c)
 *     ?GetCurrentObject@Iterator@?$ObjectArrayAdapterImpl@UIImmersiveMonitor@@V?$ComPtr@UIImmersiveMonitor@@@WRL@Microsoft@@@details@@AAEXXZ @ 0x100E403D (-GetCurrentObject@Iterator@-$ObjectArrayAdapterImpl@UIImmersiveMonitor@@V-$ComPtr@UIImmersiveMon.c)
 *     ??0?$ObjectArrayAdapterImpl@UIImmersiveMonitor@@V?$ComPtr@UIImmersiveMonitor@@@WRL@Microsoft@@@details@@QAE@PAUIObjectArray@@@Z @ 0x100E4530 (--0-$ObjectArrayAdapterImpl@UIImmersiveMonitor@@V-$ComPtr@UIImmersiveMonitor@@@WRL@Microsoft@@@d.c)
 *     ??9Iterator@?$ObjectArrayAdapterImpl@UIImmersiveMonitor@@V?$ComPtr@UIImmersiveMonitor@@@WRL@Microsoft@@@details@@QAE_NABV012@@Z @ 0x100E4A16 (--9Iterator@-$ObjectArrayAdapterImpl@UIImmersiveMonitor@@V-$ComPtr@UIImmersiveMonitor@@@WRL@Micr.c)
 *     ?_Log_Hr@in1diag3@details@wil@@YGXPAXIPBDJ@Z @ 0x10106A30 (-_Log_Hr@in1diag3@details@wil@@YGXPAXIPBDJ@Z.c)
 *     @__security_check_cookie@4 @ 0x10126360 (@__security_check_cookie@4.c)
 *     __EH_epilog3 @ 0x10126A35 (__EH_epilog3.c)
 *     __EH_prolog3 @ 0x10126A67 (__EH_prolog3.c)
 */

int __stdcall CGlobalRudeWindowManager::ForEachConnectedMonitor__lambda_8842728252f68735f6beddf0c8684da1___(
        int a1,
        int a2)
{
  CImmersiveMonitor *v2; // esi
  int (__stdcall *v3)(CImmersiveMonitor *, int *); // edi
  void *IsConnected; // eax
  int result; // eax
  unsigned int v6; // [esp+0h] [ebp-48h]
  const char *v7; // [esp+4h] [ebp-44h]
  int v8; // [esp+8h] [ebp-40h]
  _BYTE v9[4]; // [esp+10h] [ebp-38h] BYREF
  int v10; // [esp+14h] [ebp-34h] BYREF
  int v11; // [esp+1Ch] [ebp-2Ch] BYREF
  CImmersiveMonitor *v12; // [esp+20h] [ebp-28h] BYREF
  CEnumerableObjectCollection *v13[2]; // [esp+28h] [ebp-20h] BYREF
  int v14; // [esp+30h] [ebp-18h] BYREF
  CImmersiveMonitor *v15[4]; // [esp+34h] [ebp-14h] BYREF
  int v16; // [esp+44h] [ebp-4h]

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
  while ( (unsigned __int8)details::ObjectArrayAdapterImpl<IImmersiveMonitor,Microsoft::WRL::ComPtr<IImmersiveMonitor>>::Iterator::operator!=(v9) )
  {
    v2 = v12;
    v15[0] = v12;
    Microsoft::WRL::ComPtr<Windows::Foundation::Collections::IVectorView<Windows::ApplicationModel::Contacts::Internal::IContactActionControl *>>::InternalAddRef((int *)v15);
    LOBYTE(v16) = 3;
    v3 = *(int (__stdcall **)(CImmersiveMonitor *, int *))(*(_DWORD *)v2 + 24);
    if ( v3 == CImmersiveMonitor::IsConnected )
      IsConnected = (void *)CImmersiveMonitor::IsConnected(v2, &v14);
    else
      IsConnected = (void *)((int (__thiscall *)(int (__stdcall *)(CImmersiveMonitor *, int *), CImmersiveMonitor *, int *))v3)(
                              v3,
                              v2,
                              &v14);
    if ( (int)IsConnected < 0 )
    {
      wil::details::in1diag3::_Log_Hr(
        (wil::details::in1diag3 *)"shell\\twinui\\rudewindowmanager\\lib\\globalrudewindowmanager.cpp",
        IsConnected,
        v6,
        v7,
        v8);
LABEL_11:
      LOBYTE(v16) = 2;
      Microsoft::WRL::ComPtr<IWin32ApplicationView>::InternalRelease((int *)v15);
      break;
    }
    if ( !v14 )
      goto LABEL_11;
    lambda_8842728252f68735f6beddf0c8684da1_::operator()(v15[0]);
    LOBYTE(v16) = 2;
    Microsoft::WRL::ComPtr<IWin32ApplicationView>::InternalRelease((int *)v15);
    ++v11;
    details::ObjectArrayAdapterImpl<IImmersiveMonitor,Microsoft::WRL::ComPtr<IImmersiveMonitor>>::Iterator::GetCurrentObject(&v11);
  }
  LOBYTE(v16) = 4;
  Microsoft::WRL::ComPtr<IWin32ApplicationView>::InternalRelease(&v10);
  LOBYTE(v16) = 5;
  Microsoft::WRL::ComPtr<IWin32ApplicationView>::InternalRelease((int *)&v12);
  v16 = 6;
  result = Microsoft::WRL::ComPtr<IObjectArray>::InternalRelease(v13);
  v16 = -1;
  return result;
}
