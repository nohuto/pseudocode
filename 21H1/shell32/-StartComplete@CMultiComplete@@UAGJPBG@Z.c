/*
 * XREFs of ?StartComplete@CMultiComplete@@UAGJPBG@Z @ 0x69C3DCE0
 * Callers:
 *     <none>
 * Callees:
 *     ?__empty_global_delete@@YAXPAXI@Z @ 0x698A8FD0 (-__empty_global_delete@@YAXPAXI@Z.c)
 *     _McGenEventWrite_EtwEventWriteTransfer@20 @ 0x69906E73 (_McGenEventWrite_EtwEventWriteTransfer@20.c)
 *     @__security_check_cookie@4 @ 0x6997BDB0 (@__security_check_cookie@4.c)
 *     ?NeedSearch@CMCJobManager@@QAEHPBG@Z @ 0x69C3D5D4 (-NeedSearch@CMCJobManager@@QAEHPBG@Z.c)
 *     ?StartEnum@CMCJobManager@@QAEJPAUIClassFactory@@@Z @ 0x69C3DDA7 (-StartEnum@CMCJobManager@@QAEJPAUIClassFactory@@@Z.c)
 *     ?StartSearch@CMCJobManager@@QAEJPAUIUnknown@@PBUMCENUMRESULTS@@PBG@Z @ 0x69C3DE02 (-StartSearch@CMCJobManager@@QAEJPAUIUnknown@@PBUMCENUMRESULTS@@PBG@Z.c)
 *     ?_EnsurePopup@CMultiComplete@@AAEJXZ @ 0x69C3E0C3 (-_EnsurePopup@CMultiComplete@@AAEJXZ.c)
 *     ?_HidePopup@CMultiComplete@@AAEXXZ @ 0x69C3E632 (-_HidePopup@CMultiComplete@@AAEXXZ.c)
 */

int __stdcall CMultiComplete::StartComplete(struct IUnknown *this, unsigned __int16 *a2)
{
  CMCJobManager *v2; // ebx
  int v3; // ecx
  IUnknown_vtbl *v4; // ecx
  HRESULT (__cdecl *QueryInterface)(IUnknown *__hidden, const IID *, void **); // esi
  int started; // ebx
  IUnknown_vtbl *v7; // eax
  _BYTE v9[16]; // [esp+10h] [ebp-14h] BYREF

  v2 = (CMCJobManager *)&this[11];
  if ( CMCJobManager::NeedSearch((CMCJobManager *)&this[11], a2) )
  {
    if ( (Microsoft_Windows_Shell_CoreEnableBits & 1) != 0 )
      McGenEventWrite_EtwEventWriteTransfer(
        v3,
        (const EVENT_DESCRIPTOR *)Properties_MultiComplete_Populate_Start,
        v3,
        1u,
        (PEVENT_DATA_DESCRIPTOR)v9);
    v4 = this[8].__vftable;
    if ( v4 )
      (*((void (__thiscall **)(_DWORD, IUnknown_vtbl *, int))v4->QueryInterface + 6))(
        *((_DWORD *)v4->QueryInterface + 6),
        v4,
        1);
  }
  else
  {
    CMultiComplete::_HidePopup((CMultiComplete *)this);
  }
  QueryInterface = 0;
  if ( !this[28].__vftable )
  {
    started = CMCJobManager::StartEnum(v2, (struct IClassFactory *)this[6].__vftable);
    if ( started < 0 )
      return started;
    v2 = (CMCJobManager *)&this[11];
  }
  started = CMCJobManager::StartSearch(v2, this, (const struct MCENUMRESULTS *)&this[23], a2);
  if ( started == 1 )
  {
    v7 = this[26].__vftable;
    if ( v7 )
      QueryInterface = v7->QueryInterface;
    if ( QueryInterface )
      CMultiComplete::_EnsurePopup((CMultiComplete *)this);
    else
      CMultiComplete::_HidePopup((CMultiComplete *)this);
  }
  return started;
}
