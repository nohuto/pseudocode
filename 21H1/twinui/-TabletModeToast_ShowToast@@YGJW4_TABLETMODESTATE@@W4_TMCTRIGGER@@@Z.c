/*
 * XREFs of ?TabletModeToast_ShowToast@@YGJW4_TABLETMODESTATE@@W4_TMCTRIGGER@@@Z @ 0x103B6D25
 * Callers:
 *     ?PerformDelayedInitialization@TabletModeController@@UAGJXZ @ 0x101230C0 (-PerformDelayedInitialization@TabletModeController@@UAGJXZ.c)
 *     ?OnTabletModeAvailabiltyUpdated@TabletModeController@@AAEXXZ @ 0x103B4E62 (-OnTabletModeAvailabiltyUpdated@TabletModeController@@AAEXXZ.c)
 *     ?PromptUser@TabletModeController@@UAGJW4_TABLETMODESTATE@@W4_TMCTRIGGER@@@Z @ 0x103B4FA0 (-PromptUser@TabletModeController@@UAGJW4_TABLETMODESTATE@@W4_TMCTRIGGER@@@Z.c)
 * Callees:
 *     ?Release@?$RuntimeClassImpl@U?$RuntimeClassFlags@$01@WRL@Microsoft@@$00$0A@$0A@UINowPlayingSessionManagerEventHandler@@UIMediaPlaybackDataChangedEventHandler@@VFtmBase@23@@Details@WRL@Microsoft@@UAGKXZ @ 0x100AD6F0 (-Release@-$RuntimeClassImpl@U-$RuntimeClassFlags@$01@WRL@Microsoft@@$00$0A@$0A@UINowPlayingSessi.c)
 *     ?Return_Hr@in1diag3@details@wil@@YGXPAXIPBDJ@Z @ 0x100E4757 (-Return_Hr@in1diag3@details@wil@@YGXPAXIPBDJ@Z.c)
 *     ??$MakeAndInitialize@VTabletModeToast@@V1@$$V@Details@WRL@Microsoft@@YGJPAPAVTabletModeToast@@@Z @ 0x103B5BF6 (--$MakeAndInitialize@VTabletModeToast@@V1@$$V@Details@WRL@Microsoft@@YGJPAPAVTabletModeToast@@@Z.c)
 *     ?ShowToast@TabletModeToast@@QAEJW4_TABLETMODESTATE@@W4_TMCTRIGGER@@@Z @ 0x103B6A46 (-ShowToast@TabletModeToast@@QAEJW4_TABLETMODESTATE@@W4_TMCTRIGGER@@@Z.c)
 */

void *__fastcall TabletModeToast_ShowToast(int a1, int a2)
{
  void *v4; // esi
  int v5; // edx
  int v6; // eax
  unsigned int v8; // [esp+0h] [ebp-10h]
  const char *v9; // [esp+4h] [ebp-Ch]
  int v10; // [esp+8h] [ebp-8h]
  int v11; // [esp+Ch] [ebp-4h] BYREF
  int retaddr; // [esp+14h] [ebp+4h]

  v11 = 0;
  v4 = (void *)Microsoft::WRL::Details::MakeAndInitialize<TabletModeToast,TabletModeToast,>(&v11);
  if ( (int)v4 >= 0 )
  {
    v4 = TabletModeToast::ShowToast(v11, a1, a2);
    if ( (int)v4 >= 0 )
      goto LABEL_6;
    v5 = 434;
  }
  else
  {
    v5 = 433;
  }
  wil::details::in1diag3::Return_Hr(
    v5,
    retaddr,
    (wil::details::in1diag3 *)"shell\\twinui\\tabletmodecontroller\\lib\\tabletmodetoast.cpp",
    v4,
    v8,
    v9,
    v10);
LABEL_6:
  v6 = v11;
  if ( v11 )
  {
    v11 = 0;
    Microsoft::WRL::Details::RuntimeClassImpl<Microsoft::WRL::RuntimeClassFlags<2>,1,0,0,INowPlayingSessionManagerEventHandler,IMediaPlaybackDataChangedEventHandler,Microsoft::WRL::FtmBase>::Release(v6);
  }
  return v4;
}
