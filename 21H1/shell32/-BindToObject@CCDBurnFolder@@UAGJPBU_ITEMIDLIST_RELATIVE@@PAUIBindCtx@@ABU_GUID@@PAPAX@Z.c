/*
 * XREFs of ?BindToObject@CCDBurnFolder@@UAGJPBU_ITEMIDLIST_RELATIVE@@PAUIBindCtx@@ABU_GUID@@PAPAX@Z @ 0x69B5E160
 * Callers:
 *     ?BindToObject@CCDBurnFolder@@W7AGJPBU_ITEMIDLIST_RELATIVE@@PAUIBindCtx@@ABU_GUID@@PAPAX@Z @ 0x699AE070 (-BindToObject@CCDBurnFolder@@W7AGJPBU_ITEMIDLIST_RELATIVE@@PAUIBindCtx@@ABU_GUID@@PAPAX@Z.c)
 * Callees:
 *     ?__empty_global_delete@@YAXPAXI@Z @ 0x698A8FD0 (-__empty_global_delete@@YAXPAXI@Z.c)
 *     ?IsEqualGUID@@YGHABU_GUID@@0@Z @ 0x699002EE (-IsEqualGUID@@YGHABU_GUID@@0@Z.c)
 *     ?ILIsChild@@YGHPBU_ITEMIDLIST_RELATIVE@@@Z @ 0x69959F62 (-ILIsChild@@YGHPBU_ITEMIDLIST_RELATIVE@@@Z.c)
 *     @__security_check_cookie@4 @ 0x6997BDB0 (@__security_check_cookie@4.c)
 *     ?s_CreateInstance@CCDBurnFolderPropertyStoreFactory@@SGJPAVCCDBurnFolder@@PAUIBindCtx@@PBU_ITEMID_CHILD@@ABU_GUID@@PAPAX@Z @ 0x69B5F3A1 (-s_CreateInstance@CCDBurnFolderPropertyStoreFactory@@SGJPAVCCDBurnFolder@@PAUIBindCtx@@PBU_ITEMI.c)
 *     ?BindToObject@CMergedFolder@@UAGJPBU_ITEMIDLIST_RELATIVE@@PAUIBindCtx@@ABU_GUID@@PAPAX@Z @ 0x69B625B0 (-BindToObject@CMergedFolder@@UAGJPBU_ITEMIDLIST_RELATIVE@@PAUIBindCtx@@ABU_GUID@@PAPAX@Z.c)
 */

int __stdcall CCDBurnFolder::BindToObject(
        CCDBurnFolder *this,
        const struct _ITEMIDLIST_RELATIVE *a2,
        struct IBindCtx *a3,
        struct _GUID *riid,
        void **a5)
{
  int v5; // edi
  const struct _GUID *v8; // [esp-8h] [ebp-28h]
  void **v9; // [esp-4h] [ebp-24h]
  const struct _GUID *v10; // [esp+0h] [ebp-20h]
  const struct _GUID *v11; // [esp+0h] [ebp-20h]
  const struct _GUID *v12; // [esp+0h] [ebp-20h]
  const struct _GUID *v13; // [esp+4h] [ebp-1Ch]
  struct _GUID *v14; // [esp+4h] [ebp-1Ch]
  void **v15; // [esp+4h] [ebp-1Ch]
  void *ppv; // [esp+18h] [ebp-8h] BYREF

  *a5 = 0;
  if ( !ILIsChild((unsigned __int16 *)a2) )
  {
    v9 = a5;
    v8 = riid;
    return CMergedFolder::BindToObject(this, a2, a3, v8, v9);
  }
  if ( !IsEqualGUID(v10, v13) )
  {
    v9 = a5;
    v8 = riid;
    if ( IsEqualGUID(v11, v14) )
      return CCDBurnFolderPropertyStoreFactory::s_CreateInstance(a2, riid, a5, v12, v15);
    return CMergedFolder::BindToObject(this, a2, a3, v8, v9);
  }
  v5 = CCDBurnFolderPropertyStoreFactory::s_CreateInstance(
         a2,
         &_GUID_bc110b6d_57e8_4148_a9c6_91015ab2f3a5,
         &ppv,
         v11,
         (void **)v14);
  if ( v5 >= 0 )
  {
    v5 = (*(int (__thiscall **)(_DWORD, void *, _DWORD, _DWORD, struct _GUID *, void **))(*(_DWORD *)ppv + 12))(
           *(_DWORD *)(*(_DWORD *)ppv + 12),
           ppv,
           0,
           0,
           riid,
           a5);
    (*(void (__thiscall **)(_DWORD, void *))(*(_DWORD *)ppv + 8))(*(_DWORD *)(*(_DWORD *)ppv + 8), ppv);
  }
  return v5;
}
