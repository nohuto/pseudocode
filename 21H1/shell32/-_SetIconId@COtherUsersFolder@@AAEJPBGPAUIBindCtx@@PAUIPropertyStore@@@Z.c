/*
 * XREFs of ?_SetIconId@COtherUsersFolder@@AAEJPBGPAUIBindCtx@@PAUIPropertyStore@@@Z @ 0x69B6AACC
 * Callers:
 *     ?_CreateItemPropertyStore@COtherUsersFolder@@AAEJPBG0PAUIObjectWithOwner@@PAUIBindCtx@@W4FOLDER_ENUM_MODE@@PAPAUIPropertyStore@@@Z @ 0x69B69EED (-_CreateItemPropertyStore@COtherUsersFolder@@AAEJPBG0PAUIObjectWithOwner@@PAUIBindCtx@@W4FOLDER_.c)
 * Callees:
 *     ?__empty_global_delete@@YAXPAXI@Z @ 0x698A8FD0 (-__empty_global_delete@@YAXPAXI@Z.c)
 *     ?GetObjectFromBindCtx@@YGJPAUIBindCtx@@PBGABU_GUID@@PAPAX@Z @ 0x699142BA (-GetObjectFromBindCtx@@YGJPAUIBindCtx@@PBGABU_GUID@@PAPAX@Z.c)
 *     ??$_AllocStringWorker@VCTCoAllocPolicy@@@@YGJPAXKPBGIIPAPAG@Z @ 0x6991C1F0 (--$_AllocStringWorker@VCTCoAllocPolicy@@@@YGJPAXKPBGIIPAPAG@Z.c)
 *     ?CalculateHashKey@@YG_K_KPBEI@Z @ 0x69922B04 (-CalculateHashKey@@YG_K_KPBEI@Z.c)
 *     @__security_check_cookie@4 @ 0x6997BDB0 (@__security_check_cookie@4.c)
 *     ?GetHomeGroupUserTileCRC@@YGJPBGPAPAG@Z @ 0x69CBDE2B (-GetHomeGroupUserTileCRC@@YGJPBGPAPAG@Z.c)
 */

int __thiscall COtherUsersFolder::_SetIconId(
        COtherUsersFolder *this,
        const unsigned __int16 *a2,
        struct IBindCtx *a3,
        struct IPropertyStore *a4)
{
  int v4; // edi
  int HomeGroupUserTileCRC; // esi
  unsigned int v6; // kr00_4
  int v7; // esi
  int v8; // edx
  int (__thiscall *v9)(_DWORD, void *, const PROPERTYKEY *, __int16 *); // esi
  const struct _GUID *v11; // [esp+0h] [ebp-34h]
  const unsigned __int16 *v12; // [esp+0h] [ebp-34h]
  const unsigned __int8 *v13; // [esp+0h] [ebp-34h]
  void **v14; // [esp+4h] [ebp-30h]
  unsigned __int16 **v15; // [esp+4h] [ebp-30h]
  unsigned int v16; // [esp+4h] [ebp-30h]
  __int16 v17[4]; // [esp+Ch] [ebp-28h] BYREF
  unsigned int v18; // [esp+14h] [ebp-20h]
  int v19; // [esp+18h] [ebp-1Ch]
  void *v20; // [esp+1Ch] [ebp-18h]
  LPVOID pv; // [esp+20h] [ebp-14h] BYREF
  void *ppv; // [esp+24h] [ebp-10h] BYREF
  unsigned int v23; // [esp+28h] [ebp-Ch] BYREF
  int v24; // [esp+2Ch] [ebp-8h]

  v20 = a4;
  v23 = 0;
  v24 = 0;
  if ( GetObjectFromBindCtx(
         (int)L"ParseOriginalItem",
         (int)a3,
         &_GUID_7e9fb0d3_919f_4307_ab2e_9b1860310c93,
         &ppv,
         v11,
         v14) >= 0 )
  {
    v4 = (*(int (__thiscall **)(_DWORD, void *, const PROPERTYKEY *, unsigned int *))(*(_DWORD *)ppv + 76))(
           *(_DWORD *)(*(_DWORD *)ppv + 76),
           ppv,
           &PKEY_ThumbnailCacheId,
           &v23);
    (*(void (__thiscall **)(_DWORD, void *))(*(_DWORD *)ppv + 8))(*(_DWORD *)(*(_DWORD *)ppv + 8), ppv);
    if ( v4 >= 0 )
      goto LABEL_6;
  }
  HomeGroupUserTileCRC = GetHomeGroupUserTileCRC(v12, v15);
  if ( HomeGroupUserTileCRC >= 0
    || (v6 = wcslen(a2), v7 = _AllocStringWorker<CTCoAllocPolicy>(a2, v6, v6, (char **)&pv), v7 >= 0) )
  {
    v23 = CalculateHashKey(2 * wcslen((const unsigned __int16 *)pv), (int)pv, 0x72A23FD019C234A3uLL, v13, v16);
    v24 = v8;
    CoTaskMemFree(pv);
LABEL_6:
    v9 = *(int (__thiscall **)(_DWORD, void *, const PROPERTYKEY *, __int16 *))(*(_DWORD *)v20 + 24);
    v17[0] = 21;
    v18 = v23;
    v19 = v24;
    return v9(v9, v20, &PKEY_ThumbnailCacheId, v17);
  }
  return v7;
}
