/*
 * XREFs of _GetCachedIniForFolder@16 @ 0x69A6489F
 * Callers:
 *     _GetFolderType@12 @ 0x69A5BA56 (_GetFolderType@12.c)
 *     ?_GetDesktopIni@CFolderCustomize@@AAEJPAPAUICachedPrivateProfile@@@Z @ 0x69AADF6C (-_GetDesktopIni@CFolderCustomize@@AAEJPAPAUICachedPrivateProfile@@@Z.c)
 *     ?_CommonInitUninit@CShellKnownFolderHandler@@AAEJHABU_GUID@@PBG@Z @ 0x69B318ED (-_CommonInitUninit@CShellKnownFolderHandler@@AAEJHABU_GUID@@PBG@Z.c)
 *     ?_EffectFromFolder@CFSDropTarget@@AAEKXZ @ 0x69C09A25 (-_EffectFromFolder@CFSDropTarget@@AAEKXZ.c)
 * Callees:
 *     ?IUnknown_QueryObject@@YGJPAUIUnknown@@ABU_GUID@@1PAPAX@Z @ 0x699280A1 (-IUnknown_QueryObject@@YGJPAUIUnknown@@ABU_GUID@@1PAPAX@Z.c)
 *     _SHBindToObject@20 @ 0x6993B580 (_SHBindToObject@20.c)
 *     _SHGetIDListFromObject@8 @ 0x6993B9C0 (_SHGetIDListFromObject@8.c)
 *     @__security_check_cookie@4 @ 0x6997BDB0 (@__security_check_cookie@4.c)
 *     _ILCreateFromPathEx@20 @ 0x69AAB4E4 (_ILCreateFromPathEx@20.c)
 */

int __fastcall GetCachedIniForFolder(IUnknown *punk, LPCITEMIDLIST pidl, ITEMIDLIST *a3, struct _GUID *a4)
{
  LPITEMIDLIST v6; // edx
  int Object; // esi
  LPITEMIDLIST v8; // ecx
  HRESULT v9; // eax
  HRESULT v10; // eax
  const struct _GUID *v12; // [esp+0h] [ebp-18h]
  void **v13; // [esp+4h] [ebp-14h]
  LPITEMIDLIST ppidl; // [esp+10h] [ebp-8h] BYREF

  a4->Data1 = 0;
  v6 = a3;
  Object = -2147467259;
  ppidl = a3;
  if ( !punk )
  {
LABEL_4:
    v8 = 0;
    ppidl = 0;
    if ( pidl )
      goto LABEL_11;
    if ( punk )
    {
      v9 = SHGetIDListFromObject(punk, &ppidl);
    }
    else
    {
      if ( !v6 )
        goto LABEL_10;
      v9 = ILCreateFromPathEx(2, (int)&ppidl, 0);
    }
    v8 = ppidl;
    Object = v9;
    pidl = ppidl;
LABEL_10:
    if ( Object < 0 )
    {
LABEL_12:
      CoTaskMemFree(v8);
      return Object;
    }
LABEL_11:
    v10 = SHBindToObject(0, pidl, 0, &_GUID_b57046bc_32e5_428a_9887_19f712b907bf, (void **)a4);
    v8 = ppidl;
    Object = v10;
    goto LABEL_12;
  }
  Object = IUnknown_QueryObject(
             (const struct _GUID *)OID_PrivateProfile,
             (CDefView *)punk,
             (struct IUnknown *)&_GUID_b57046bc_32e5_428a_9887_19f712b907bf,
             a4,
             v12,
             v13);
  if ( Object < 0 )
  {
    v6 = ppidl;
    goto LABEL_4;
  }
  return Object;
}
