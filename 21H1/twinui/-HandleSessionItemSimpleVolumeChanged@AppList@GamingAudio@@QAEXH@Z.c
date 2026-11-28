/*
 * XREFs of ?HandleSessionItemSimpleVolumeChanged@AppList@GamingAudio@@QAEXH@Z @ 0x102794F5
 * Callers:
 *     ?RelaySimpleVolumeChanged@SessionInfoItem@GamingAudio@@QAEXXZ @ 0x10279DD4 (-RelaySimpleVolumeChanged@SessionInfoItem@GamingAudio@@QAEXXZ.c)
 * Callees:
 *     ?Initialize@TraceLoggingProvider@wil@@MAEXXZ @ 0x100C7FA0 (-Initialize@TraceLoggingProvider@wil@@MAEXXZ.c)
 *     ?_Log_Hr@in1diag3@details@wil@@YGXPAXIPBDJ@Z @ 0x10106A30 (-_Log_Hr@in1diag3@details@wil@@YGXPAXIPBDJ@Z.c)
 *     @__security_check_cookie@4 @ 0x10126360 (@__security_check_cookie@4.c)
 *     __EH_epilog3 @ 0x10126A35 (__EH_epilog3.c)
 *     __EH_prolog3 @ 0x10126A67 (__EH_prolog3.c)
 *     ??$As@UIGamingOverlayExperienceManager@GamingOverlay@Internal@Windows@@@WeakRef@WRL@Microsoft@@QBEJV?$ComPtrRef@V?$ComPtr@UIGamingOverlayExperienceManager@GamingOverlay@Internal@Windows@@@WRL@Microsoft@@@Details@12@@Z @ 0x10278065 (--$As@UIGamingOverlayExperienceManager@GamingOverlay@Internal@Windows@@@WeakRef@WRL@Microsoft@@Q.c)
 */

void __thiscall GamingAudio::AppList::HandleSessionItemSimpleVolumeChanged(
        Microsoft::WRL::Details::WeakReferenceImpl **this,
        int a2)
{
  void *v2; // eax
  void *v3; // eax
  struct IInspectable *v4; // ecx
  unsigned int v5; // [esp+0h] [ebp-20h]
  const char *v6; // [esp+4h] [ebp-1Ch]
  int v7; // [esp+8h] [ebp-18h]
  struct IInspectable *v8; // [esp+10h] [ebp-10h] BYREF
  int v9; // [esp+1Ch] [ebp-4h]
  void *retaddr; // [esp+24h] [ebp+4h]

  v8 = 0;
  v9 = 0;
  v2 = (void *)Microsoft::WRL::WeakRef::As<Windows::Internal::GamingOverlay::IGamingOverlayExperienceManager>(
                 this + 13,
                 &v8);
  if ( (int)v2 < 0 )
    wil::details::in1diag3::_Log_Hr(
      retaddr,
      (wil::details::in1diag3 *)"shell\\twinui\\gamingoverlayexperiencemanager\\lib\\audio.cpp",
      v2,
      v5,
      v6,
      v7);
  if ( v8 )
  {
    v3 = (void *)((int (__thiscall *)(ULONG (__stdcall *)(IInspectable *), struct IInspectable *, int))v8->lpVtbl[8].AddRef)(
                   v8->lpVtbl[8].AddRef,
                   v8,
                   a2);
    if ( (int)v3 < 0 )
      wil::details::in1diag3::_Log_Hr(
        retaddr,
        (wil::details::in1diag3 *)"shell\\twinui\\gamingoverlayexperiencemanager\\lib\\audio.cpp",
        v3,
        v5,
        v6,
        v7);
  }
  v9 = -1;
  v4 = v8;
  if ( v8 )
  {
    v8 = 0;
    ((void (__thiscall *)(ULONG (__stdcall *)(IInspectable *), struct IInspectable *))v4->lpVtbl->Release)(
      v4->lpVtbl->Release,
      v4);
  }
}
