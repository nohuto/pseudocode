/*
 * XREFs of ?_BrowseToViewFromTL@CExplorerBrowser@@AAEJPAUIStream@@PAUIBindCtx@@@Z @ 0x69AB14A0
 * Callers:
 *     ?LoadHistory@CExplorerBrowser@@UAGJPAUIStream@@PAUIBindCtx@@@Z @ 0x69AB0300 (-LoadHistory@CExplorerBrowser@@UAGJPAUIStream@@PAUIBindCtx@@@Z.c)
 * Callees:
 *     ?__empty_global_delete@@YAXPAXI@Z @ 0x698A8FD0 (-__empty_global_delete@@YAXPAXI@Z.c)
 *     ??$SafeRelease@UICapabilities@@@@YGXPAPAUICapabilities@@@Z @ 0x698C2321 (--$SafeRelease@UICapabilities@@@@YGXPAPAUICapabilities@@@Z.c)
 *     ?_BrowseToView@CExplorerBrowser@@AAEJPBU_ITEMIDLIST_ABSOLUTE@@H@Z @ 0x69903C91 (-_BrowseToView@CExplorerBrowser@@AAEJPBU_ITEMIDLIST_ABSOLUTE@@H@Z.c)
 *     @__security_check_cookie@4 @ 0x6997BDB0 (@__security_check_cookie@4.c)
 *     ?_GetPersistedFrame@@YGJPAUIStream@@PAU_PersistedFrame@@PAPAU_ITEMIDLIST_ABSOLUTE@@@Z @ 0x69AB199E (-_GetPersistedFrame@@YGJPAUIStream@@PAU_PersistedFrame@@PAPAU_ITEMIDLIST_ABSOLUTE@@@Z.c)
 */

HRESULT __thiscall CExplorerBrowser::_BrowseToViewFromTL(
        CExplorerBrowser *this,
        struct IStream *a2,
        struct IBindCtx *a3)
{
  HRESULT PersistedFrame; // edi
  void *v5; // ecx
  struct _PersistedFrame *v7; // [esp+0h] [ebp-38h]
  struct _ITEMIDLIST_ABSOLUTE **v8; // [esp+4h] [ebp-34h]
  LPVOID pv; // [esp+8h] [ebp-30h] BYREF
  void *v10; // [esp+Ch] [ebp-2Ch]
  void *v11; // [esp+10h] [ebp-28h]
  IID rclsid; // [esp+1Ch] [ebp-1Ch] BYREF
  int v13; // [esp+2Ch] [ebp-Ch]
  int v14; // [esp+30h] [ebp-8h] BYREF

  v11 = a3;
  v10 = a2;
  PersistedFrame = _GetPersistedFrame((struct IStream *)&pv, v7, v8);
  if ( PersistedFrame >= 0 )
  {
    if ( v13 )
    {
      SafeRelease<ICapabilities>((int *)this + 70);
      PersistedFrame = CoCreateInstance(
                         &rclsid,
                         0,
                         5u,
                         &_GUID_00000112_0000_0000_c000_000000000046,
                         (LPVOID *)this + 70);
      if ( PersistedFrame < 0
        || (PersistedFrame = (*(int (__thiscall **)(_DWORD, _DWORD, int, int *))(**((_DWORD **)this + 70) + 88))(
                               *(_DWORD *)(**((_DWORD **)this + 70) + 88),
                               *((_DWORD *)this + 70),
                               1,
                               &v14),
            PersistedFrame < 0) )
      {
LABEL_12:
        CoTaskMemFree(pv);
        return PersistedFrame;
      }
      if ( (v14 & 0x20000) != 0 )
      {
        (*(void (__thiscall **)(_DWORD, void *))(*(_DWORD *)v10 + 4))(*(_DWORD *)(*(_DWORD *)v10 + 4), v10);
        v5 = v11;
        if ( v11 )
        {
          (*(void (__thiscall **)(_DWORD, void *))(*(_DWORD *)v11 + 4))(*(_DWORD *)(*(_DWORD *)v11 + 4), v11);
          v5 = v11;
        }
        *((_DWORD *)this + 71) = v10;
        *((_DWORD *)this + 72) = v5;
      }
      else
      {
        PersistedFrame = -2147467263;
      }
    }
    if ( PersistedFrame >= 0 )
      PersistedFrame = CExplorerBrowser::_BrowseToView(this, (struct _ITEMIDLIST_ABSOLUTE *)pv, 0);
    goto LABEL_12;
  }
  return PersistedFrame;
}
