/*
 * XREFs of ?CreateAndAttach@MiracastConnectionEventHwndForwarder@@SGJPAUIMiracastConnection@@PAUHWND__@@PAPAUIMiracastConnectionEventHwndForwarder@@@Z @ 0x10373AE3
 * Callers:
 *     ?ConnectUI@ProjectCharmSession@@UAGJPAUHWND__@@@Z @ 0x10373960 (-ConnectUI@ProjectCharmSession@@UAGJPAUHWND__@@@Z.c)
 *     ?StartNewConnection@ProjectCharmSession@@UAGJPBG@Z @ 0x10374700 (-StartNewConnection@ProjectCharmSession@@UAGJPBG@Z.c)
 * Callees:
 *     ?Release@?$RuntimeClassImpl@U?$RuntimeClassFlags@$01@WRL@Microsoft@@$00$0A@$0A@UINowPlayingSessionManagerEventHandler@@UIMediaPlaybackDataChangedEventHandler@@VFtmBase@23@@Details@WRL@Microsoft@@UAGKXZ @ 0x100AD6F0 (-Release@-$RuntimeClassImpl@U-$RuntimeClassFlags@$01@WRL@Microsoft@@$00$0A@$0A@UINowPlayingSessi.c)
 *     ??4?$ComPtr@UIExtensionListItem@@@WRL@Microsoft@@QAEAAV012@PAUIExtensionListItem@@@Z @ 0x100C5FC2 (--4-$ComPtr@UIExtensionListItem@@@WRL@Microsoft@@QAEAAV012@PAUIExtensionListItem@@@Z.c)
 *     ?Initialize@TraceLoggingProvider@wil@@MAEXXZ @ 0x100C7FA0 (-Initialize@TraceLoggingProvider@wil@@MAEXXZ.c)
 *     ??$MakeAndInitialize@VMiracastConnectionEventHwndForwarder@@V1@$$V@Details@WRL@Microsoft@@YGJPAPAVMiracastConnectionEventHwndForwarder@@@Z @ 0x10373225 (--$MakeAndInitialize@VMiracastConnectionEventHwndForwarder@@V1@$$V@Details@WRL@Microsoft@@YGJPAP.c)
 *     ?Shutdown@MiracastConnectionEventHwndForwarder@@UAGXXZ @ 0x10374470 (-Shutdown@MiracastConnectionEventHwndForwarder@@UAGXXZ.c)
 */

int __userpurge MiracastConnectionEventHwndForwarder::CreateAndAttach@<eax>(
        int a1@<edx>,
        int a2@<ecx>,
        struct IMiracastConnection *a3,
        HWND a4,
        struct IMiracastConnectionEventHwndForwarder **a5)
{
  int v6; // esi
  int v7; // edx
  int v9; // [esp+Ch] [ebp-8h] BYREF
  int *v10; // [esp+10h] [ebp-4h] BYREF

  v10 = 0;
  v9 = a2;
  *(_DWORD *)a3 = 0;
  v6 = Microsoft::WRL::Details::MakeAndInitialize<MiracastConnectionEventHwndForwarder,MiracastConnectionEventHwndForwarder,>((int *)&v10);
  if ( v6 < 0 )
    goto LABEL_4;
  Microsoft::WRL::ComPtr<IExtensionListItem>::operator=(v10 + 8, v9);
  v10[15] = a1;
  v6 = (*(int (__thiscall **)(_DWORD, int, int *, int *, int *))(*(_DWORD *)v10[8] + 16))(
         *(_DWORD *)(*(_DWORD *)v10[8] + 16),
         v10[8],
         v10,
         v10 + 16,
         &v9);
  if ( v6 < 0 )
  {
    MiracastConnectionEventHwndForwarder::Shutdown((MiracastConnectionEventHwndForwarder *)(v10 + 1));
LABEL_4:
    v7 = (int)v10;
    goto LABEL_5;
  }
  v7 = 0;
  *(_DWORD *)a3 = v10 != 0 ? v10 + 1 : 0;
LABEL_5:
  if ( v7 )
  {
    v10 = 0;
    Microsoft::WRL::Details::RuntimeClassImpl<Microsoft::WRL::RuntimeClassFlags<2>,1,0,0,INowPlayingSessionManagerEventHandler,IMediaPlaybackDataChangedEventHandler,Microsoft::WRL::FtmBase>::Release(v7);
  }
  return v6;
}
