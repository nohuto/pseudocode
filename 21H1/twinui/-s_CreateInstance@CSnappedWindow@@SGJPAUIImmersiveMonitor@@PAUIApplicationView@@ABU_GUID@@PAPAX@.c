/*
 * XREFs of ?s_CreateInstance@CSnappedWindow@@SGJPAUIImmersiveMonitor@@PAUIApplicationView@@ABU_GUID@@PAPAX@Z @ 0x100DC709
 * Callers:
 *     ?GetAdjacentHalfSnappedView@CShellSnapComponent@@UAGJPAUIApplicationView@@PAPAU2@@Z @ 0x100D9280 (-GetAdjacentHalfSnappedView@CShellSnapComponent@@UAGJPAUIApplicationView@@PAPAU2@@Z.c)
 *     ?_EnumSnappedWindows@CSnappedWindowModel@@AAEJW4SnappedWindowOcclusionModel@@@Z @ 0x100D96A0 (-_EnumSnappedWindows@CSnappedWindowModel@@AAEJW4SnappedWindowOcclusionModel@@@Z.c)
 *     ?OnGetWindowArrangementRects@CShellSnapComponent@@UAGJPAUIApplicationView@@UtagPOINT@@IKKPAUtagRECT@@2@Z @ 0x10386390 (-OnGetWindowArrangementRects@CShellSnapComponent@@UAGJPAUIApplicationView@@UtagPOINT@@IKKPAUtagR.c)
 *     ?GetSnapRectForDesktopMode@SnapServiceProvider@@AAEJPAUIApplicationView@@W4SNAP_LOCATION@@PAUCRect@Geometry@@@Z @ 0x10389074 (-GetSnapRectForDesktopMode@SnapServiceProvider@@AAEJPAUIApplicationView@@W4SNAP_LOCATION@@PAUCRe.c)
 *     ?HandleHotkey@HotkeyHandler@@UAGJIIW4ARRANGEMENT_HOTKEY_DISAMBIGUATION@@@Z @ 0x10389C30 (-HandleHotkey@HotkeyHandler@@UAGJIIW4ARRANGEMENT_HOTKEY_DISAMBIGUATION@@@Z.c)
 * Callees:
 *     ?Initialize@TraceLoggingProvider@wil@@MAEXXZ @ 0x100C7FA0 (-Initialize@TraceLoggingProvider@wil@@MAEXXZ.c)
 *     ??$MakeAndInitialize@VCSnappedWindow@@V1@AAPAUIImmersiveMonitor@@AAPAUIApplicationView@@@Details@WRL@Microsoft@@YGJPAPAVCSnappedWindow@@AAPAUIImmersiveMonitor@@AAPAUIApplicationView@@@Z @ 0x100DC78F (--$MakeAndInitialize@VCSnappedWindow@@V1@AAPAUIImmersiveMonitor@@AAPAUIApplicationView@@@Details.c)
 *     ?Release@?$RuntimeClassImpl@U?$RuntimeClassFlags@$01@WRL@Microsoft@@$00$0A@$0A@UISnappedWindow@@@Details@WRL@Microsoft@@UAGKXZ @ 0x100DC850 (-Release@-$RuntimeClassImpl@U-$RuntimeClassFlags@$01@WRL@Microsoft@@$00$0A@$0A@UISnappedWindow@@.c)
 *     ?QueryInterface@?$RuntimeClassImpl@U?$RuntimeClassFlags@$01@WRL@Microsoft@@$00$0A@$0A@UISnappedWindow@@@Details@WRL@Microsoft@@UAGJABU_GUID@@PAPAX@Z @ 0x100DCCA0 (-QueryInterface@-$RuntimeClassImpl@U-$RuntimeClassFlags@$01@WRL@Microsoft@@$00$0A@$0A@UISnappedW.c)
 *     ?Return_Hr@in1diag3@details@wil@@YGXPAXIPBDJ@Z @ 0x100E4757 (-Return_Hr@in1diag3@details@wil@@YGXPAXIPBDJ@Z.c)
 */

void *__userpurge CSnappedWindow::s_CreateInstance@<eax>(
        int a1@<edx>,
        struct IImmersiveMonitor *a2,
        struct IApplicationView *a3,
        const struct _GUID *a4,
        void **a5)
{
  void *v5; // esi
  int (__thiscall *v6)(_DWORD, _DWORD **, GUID *, struct IApplicationView *); // esi
  int Interface; // eax
  _DWORD **v8; // ecx
  int (__stdcall *v9)(_DWORD); // edi
  unsigned int v11; // [esp+0h] [ebp-18h]
  const char *v12; // [esp+4h] [ebp-14h]
  int v13; // [esp+8h] [ebp-10h]
  int v14; // [esp+10h] [ebp-8h] BYREF
  _DWORD **v15; // [esp+14h] [ebp-4h]

  v15 = 0;
  v14 = a1;
  *(_DWORD *)a3 = 0;
  v5 = (void *)Microsoft::WRL::Details::MakeAndInitialize<CSnappedWindow,CSnappedWindow,IImmersiveMonitor * &,IApplicationView * &>(&v14);
  if ( (int)v5 < 0
    || ((v6 = (int (__thiscall *)(_DWORD, _DWORD **, GUID *, struct IApplicationView *))**v15,
         (char *)v6 != (char *)Microsoft::WRL::Details::RuntimeClassImpl<Microsoft::WRL::RuntimeClassFlags<2>,1,0,0,ISnappedWindow>::QueryInterface)
      ? (Interface = v6(**v15, v15, &_GUID_4fe1cc33_a131_420c_9186_10076351de28, a3))
      : (Interface = Microsoft::WRL::Details::RuntimeClassImpl<Microsoft::WRL::RuntimeClassFlags<2>,1,0,0,ISnappedWindow>::QueryInterface(
                       v15,
                       &_GUID_4fe1cc33_a131_420c_9186_10076351de28,
                       a3)),
        v5 = (void *)Interface,
        Interface < 0) )
  {
    wil::details::in1diag3::Return_Hr(
      (wil::details::in1diag3 *)"shell\\twinui\\snapcomponent\\lib\\snappedwindow.cpp",
      v5,
      v11,
      v12,
      v13);
  }
  v8 = v15;
  if ( v15 )
  {
    v15 = 0;
    v9 = (int (__stdcall *)(_DWORD))(*v8)[2];
    if ( v9 == Microsoft::WRL::Details::RuntimeClassImpl<Microsoft::WRL::RuntimeClassFlags<2>,1,0,0,ISnappedWindow>::Release )
      Microsoft::WRL::Details::RuntimeClassImpl<Microsoft::WRL::RuntimeClassFlags<2>,1,0,0,ISnappedWindow>::Release(v8);
    else
      ((void (__thiscall *)(_DWORD, _DWORD **))v9)((*v8)[2], v8);
  }
  return v5;
}
