/*
 * XREFs of ?_IsCurrentUser@CPublishedItemsFolder@@AAE_NXZ @ 0x69B4C03E
 * Callers:
 *     ?v_BindToObject@CPublishedItemsFolder@@EAEJPBU_ITEMIDLIST_RELATIVE@@PAUIBindCtx@@ABU_GUID@@PAPAX@Z @ 0x69B4C660 (-v_BindToObject@CPublishedItemsFolder@@EAEJPBU_ITEMIDLIST_RELATIVE@@PAUIBindCtx@@ABU_GUID@@PAPAX.c)
 *     ?v_GetDetailsEx@CPublishedItemsFolder@@EAEJPBU_ITEMID_CHILD@@PBU_tagpropertykey@@PAUtagVARIANT@@@Z @ 0x69B4CC20 (-v_GetDetailsEx@CPublishedItemsFolder@@EAEJPBU_ITEMID_CHILD@@PBU_tagpropertykey@@PAUtagVARIANT@@.c)
 * Callees:
 *     ?__empty_global_delete@@YAXPAXI@Z @ 0x698A8FD0 (-__empty_global_delete@@YAXPAXI@Z.c)
 *     @__security_check_cookie@4 @ 0x6997BDB0 (@__security_check_cookie@4.c)
 *     _SHGetUserDisplayName@8 @ 0x69A66EA0 (_SHGetUserDisplayName@8.c)
 *     ?_EnsureSelfItem@CPublishedItemsFolder@@AAEJABU_GUID@@PAPAX@Z @ 0x69B4B4AA (-_EnsureSelfItem@CPublishedItemsFolder@@AAEJABU_GUID@@PAPAX@Z.c)
 */

bool __thiscall CPublishedItemsFolder::_IsCurrentUser(CPublishedItemsFolder *this)
{
  bool v2; // bl
  void *v4; // [esp+8h] [ebp-21Ch] BYREF
  void *v5; // [esp+Ch] [ebp-218h] BYREF
  LPCWCH lpString2; // [esp+10h] [ebp-214h] BYREF
  ULONG v7; // [esp+14h] [ebp-210h] BYREF
  WCHAR String1[260]; // [esp+18h] [ebp-20Ch] BYREF

  v7 = 260;
  v2 = 0;
  if ( SHGetUserDisplayName((char *)String1, &v7) >= 0
    && CPublishedItemsFolder::_EnsureSelfItem(this, &_GUID_43826d1e_e718_42ee_bc55_a1e261c37bfe, &v4) >= 0 )
  {
    if ( (*(int (__thiscall **)(_DWORD, void *, void **))(*(_DWORD *)v4 + 16))(*(_DWORD *)(*(_DWORD *)v4 + 16), v4, &v5) >= 0 )
    {
      if ( (*(int (__thiscall **)(_DWORD, void *, int, LPCWCH *))(*(_DWORD *)v5 + 20))(
             *(_DWORD *)(*(_DWORD *)v5 + 20),
             v5,
             -2146959359,
             &lpString2) >= 0 )
      {
        v2 = CompareStringOrdinal(String1, -1, lpString2, -1, 1) == 2;
        CoTaskMemFree((LPVOID)lpString2);
      }
      (*(void (__thiscall **)(_DWORD, void *))(*(_DWORD *)v5 + 8))(*(_DWORD *)(*(_DWORD *)v5 + 8), v5);
    }
    (*(void (__thiscall **)(_DWORD, void *))(*(_DWORD *)v4 + 8))(*(_DWORD *)(*(_DWORD *)v4 + 8), v4);
  }
  return v2;
}
