/*
 * XREFs of ?SetSite@CStatusBarModuleInner@@UAGJPAUIUnknown@@@Z @ 0x698F6840
 * Callers:
 *     <none>
 * Callees:
 *     ?__empty_global_delete@@YAXPAXI@Z @ 0x698A8FD0 (-__empty_global_delete@@YAXPAXI@Z.c)
 *     ?AtlComPtrAssign@ATL@@YGPAUIUnknown@@PAPAU2@PAU2@@Z @ 0x69967935 (-AtlComPtrAssign@ATL@@YGPAUIUnknown@@PAPAU2@PAU2@@Z.c)
 */

int __stdcall CStatusBarModuleInner::SetSite(IUnknown **this, struct IUnknown *punk)
{
  IUnknown *v2; // eax
  _DWORD *v3; // ebx
  struct IUnknown **v5; // [esp+0h] [ebp-Ch]
  struct IUnknown *v6; // [esp+4h] [ebp-8h]

  IUnknown_Set(this + 1, punk);
  v2 = this[1];
  v3 = this + 13;
  if ( v2 )
  {
    if ( IUnknown_QueryService(
           v2,
           (const GUID *const)&SID_STopLevelBrowser,
           &_GUID_cb728b20_f786_11ce_92ad_00aa00a74cd0,
           (void **)this + 13) >= 0 )
      (*(void (__thiscall **)(_DWORD, _DWORD, SID *, char *, char *))(*(_DWORD *)*v3 + 12))(
        *(_DWORD *)(*(_DWORD *)*v3 + 12),
        *v3,
        &SID_StatusBar,
        this != (IUnknown **)136 ? (char *)this + 16 : 0,
        (char *)this + 56);
  }
  else if ( *v3 )
  {
    (*(void (__thiscall **)(_DWORD, _DWORD, IUnknown *))(*(_DWORD *)*v3 + 16))(
      *(_DWORD *)(*(_DWORD *)*v3 + 16),
      *v3,
      this[14]);
    ATL::AtlComPtrAssign(v5, v6);
    this[14] = 0;
  }
  return 0;
}
