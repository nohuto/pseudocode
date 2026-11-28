/*
 * XREFs of ?BindToObject@CBitBucket@@UAGJPBU_ITEMIDLIST_RELATIVE@@PAUIBindCtx@@ABU_GUID@@PAPAX@Z @ 0x69AF2140
 * Callers:
 *     ?BindToStorage@CBitBucket@@UAGJPBU_ITEMIDLIST_RELATIVE@@PAUIBindCtx@@ABU_GUID@@PAPAX@Z @ 0x69AF22B0 (-BindToStorage@CBitBucket@@UAGJPBU_ITEMIDLIST_RELATIVE@@PAUIBindCtx@@ABU_GUID@@PAPAX@Z.c)
 * Callees:
 *     ?__empty_global_delete@@YAXPAXI@Z @ 0x698A8FD0 (-__empty_global_delete@@YAXPAXI@Z.c)
 *     ?IsEqualGUID@@YGHABU_GUID@@0@Z @ 0x699002EE (-IsEqualGUID@@YGHABU_GUID@@0@Z.c)
 *     ?ILIsChild@@YGHPBU_ITEMIDLIST_RELATIVE@@@Z @ 0x69959F62 (-ILIsChild@@YGHPBU_ITEMIDLIST_RELATIVE@@@Z.c)
 *     @__security_check_cookie@4 @ 0x6997BDB0 (@__security_check_cookie@4.c)
 *     ?_FolderFromIDList@CBitBucket@@AAEJPBU_ITEMIDLIST_RELATIVE@@ABU_GUID@@PAPAX@Z @ 0x69AF501F (-_FolderFromIDList@CBitBucket@@AAEJPBU_ITEMIDLIST_RELATIVE@@ABU_GUID@@PAPAX@Z.c)
 *     ?s_CreateInstance@CBitBucketPropertyStore@@SGJPAVCBitBucket@@PBU_ITEMID_CHILD@@ABU_GUID@@PAPAX@Z @ 0x69AF5CF2 (-s_CreateInstance@CBitBucketPropertyStore@@SGJPAVCBitBucket@@PBU_ITEMID_CHILD@@ABU_GUID@@PAPAX@Z.c)
 */

HRESULT __stdcall CBitBucket::BindToObject(
        CBitBucket *this,
        const struct _ITEMIDLIST_RELATIVE *a2,
        struct IBindCtx *a3,
        const struct _GUID *riid,
        void **a5)
{
  HRESULT Instance; // edi
  bool v6; // zf
  int (__thiscall *v7)(_DWORD, void *, const struct _ITEMIDLIST_RELATIVE *, void *, const struct _GUID *, void **); // esi
  struct CBitBucket *v8; // ecx
  const struct _GUID *v10; // [esp+0h] [ebp-2Ch]
  const struct _GUID *v11; // [esp+0h] [ebp-2Ch]
  const struct _GUID *v12; // [esp+0h] [ebp-2Ch]
  const struct _GUID *v13; // [esp+0h] [ebp-2Ch]
  const struct _GUID *v14; // [esp+4h] [ebp-28h]
  const struct _GUID *v15; // [esp+4h] [ebp-28h]
  const struct _GUID *v16; // [esp+4h] [ebp-28h]
  void **v17; // [esp+4h] [ebp-28h]
  void *v18; // [esp+14h] [ebp-18h] BYREF
  void *v19; // [esp+18h] [ebp-14h] BYREF
  void *v20; // [esp+1Ch] [ebp-10h] BYREF
  IUnknown *prgpunkStores; // [esp+20h] [ebp-Ch] BYREF
  CBitBucket *v22; // [esp+24h] [ebp-8h]

  v22 = this;
  v20 = a3;
  *a5 = 0;
  Instance = -2147467259;
  if ( ILIsChild((unsigned __int16 *)a2) )
  {
    Instance = -2147467263;
    if ( !IsEqualGUID(v10, v14) && !IsEqualGUID(v11, v15) )
    {
      Instance = CBitBucket::_FolderFromIDList(
                   (CBitBucket *)((char *)v22 - 4),
                   a2,
                   &_GUID_000214e6_0000_0000_c000_000000000046,
                   &v19);
      if ( Instance >= 0 )
      {
        v6 = IsEqualGUID(v12, v16) == 0;
        v7 = *(int (__thiscall **)(_DWORD, void *, const struct _ITEMIDLIST_RELATIVE *, void *, const struct _GUID *, void **))(*(_DWORD *)v19 + 20);
        if ( v6 )
        {
          Instance = v7(v7, v19, a2, v20, riid, a5);
        }
        else
        {
          Instance = v7(v7, v19, a2, v20, &_GUID_886d8eeb_8cf2_4446_8d02_cdba1dbdcf99, &v18);
          if ( Instance >= 0 )
          {
            Instance = CBitBucketPropertyStore::s_CreateInstance(v8, (const struct _ITEMID_CHILD *)&v20, v13, v17);
            if ( Instance >= 0 )
            {
              prgpunkStores = (IUnknown *)v20;
              v22 = (CBitBucket *)v18;
              Instance = PSCreateMultiplexPropertyStore(&prgpunkStores, 2u, riid, a5);
              (*(void (__thiscall **)(_DWORD, void *))(*(_DWORD *)v20 + 8))(*(_DWORD *)(*(_DWORD *)v20 + 8), v20);
            }
            (*(void (__thiscall **)(_DWORD, void *))(*(_DWORD *)v18 + 8))(*(_DWORD *)(*(_DWORD *)v18 + 8), v18);
          }
        }
        (*(void (__thiscall **)(_DWORD, void *))(*(_DWORD *)v19 + 8))(*(_DWORD *)(*(_DWORD *)v19 + 8), v19);
      }
    }
  }
  return Instance;
}
