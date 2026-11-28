/*
 * XREFs of ?SetSite@CProperTreeHost@@UAGJPAUIUnknown@@@Z @ 0x698B7930
 * Callers:
 *     ?SetSite@CProperTreeModuleInner@@UAGJPAUIUnknown@@@Z @ 0x698B7620 (-SetSite@CProperTreeModuleInner@@UAGJPAUIUnknown@@@Z.c)
 *     ?OnDestroy@CProperTreeHost@@UAEXXZ @ 0x698F1340 (-OnDestroy@CProperTreeHost@@UAEXXZ.c)
 * Callees:
 *     ??$SafeRelease@UIBrowserProgressSessionProvider@@@@YGXPAPAUIBrowserProgressSessionProvider@@@Z @ 0x698A7F5F (--$SafeRelease@UIBrowserProgressSessionProvider@@@@YGXPAPAUIBrowserProgressSessionProvider@@@Z.c)
 *     ?__empty_global_delete@@YAXPAXI@Z @ 0x698A8FD0 (-__empty_global_delete@@YAXPAXI@Z.c)
 *     ?_ConnectToView@CProperTreeHost@@AAEJH@Z @ 0x698B7B12 (-_ConnectToView@CProperTreeHost@@AAEJH@Z.c)
 *     ?_SaveExpandedState@CProperTreeHost@@AAEJXZ @ 0x698CB0FC (-_SaveExpandedState@CProperTreeHost@@AAEJXZ.c)
 *     ?Release@?$RuntimeClassImpl@U?$RuntimeClassFlags@$01@WRL@Microsoft@@$00$0A@$0A@UIContextMenu@@@Details@WRL@Microsoft@@UAGKXZ @ 0x69AD6180 (-Release@-$RuntimeClassImpl@U-$RuntimeClassFlags@$01@WRL@Microsoft@@$00$0A@$0A@UIContextMenu@@@D.c)
 */

int __stdcall CProperTreeHost::SetSite(IUnknown **this, IUnknown *punk)
{
  IUnknown *v2; // eax
  _DWORD *v3; // ebx
  IUnknown *v4; // eax

  IUnknown_Set(this + 18, punk);
  CProperTreeHost::_ConnectToView((CProperTreeHost *)(this - 52), (int)punk);
  v2 = this[18];
  v3 = this + 19;
  if ( v2 )
  {
    if ( IUnknown_QueryService(
           v2,
           (const GUID *const)&SID_STopLevelBrowser,
           &_GUID_cb728b20_f786_11ce_92ad_00aa00a74cd0,
           (void **)this + 19) >= 0 )
      (*(void (__thiscall **)(_DWORD, _DWORD, GUID *, char *, char *))(*(_DWORD *)*v3 + 12))(
        *(_DWORD *)(*(_DWORD *)*v3 + 12),
        *v3,
        &IID_INameSpaceTreeControl,
        this != (IUnknown **)208 ? (char *)this + 28 : 0,
        (char *)this + 64);
  }
  else
  {
    if ( *v3 )
    {
      (*(void (__thiscall **)(_DWORD, _DWORD, IUnknown *))(*(_DWORD *)*v3 + 16))(
        *(_DWORD *)(*(_DWORD *)*v3 + 16),
        *v3,
        this[16]);
      SafeRelease<IBrowserProgressSessionProvider>((int *)this + 19);
    }
    v4 = this[23];
    if ( v4 )
    {
      this[23] = 0;
      Microsoft::WRL::Details::RuntimeClassImpl<Microsoft::WRL::RuntimeClassFlags<2>,1,0,0,IContextMenu>::Release(v4);
    }
    CProperTreeHost::_SaveExpandedState((CProperTreeHost *)(this - 52));
  }
  IUnknown_SetSite(this[12], punk);
  return 0;
}
