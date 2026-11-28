/*
 * XREFs of _RegGetFirstShotQISearch@20 @ 0x698CACBE
 * Callers:
 *     ?v_InternalQueryInterface@CAppSuggestedLocationsFolder@@EAEJABU_GUID@@PAPAX@Z @ 0x698CACA0 (-v_InternalQueryInterface@CAppSuggestedLocationsFolder@@EAEJABU_GUID@@PAPAX@Z.c)
 *     ?v_InternalQueryInterface@CCommonPlaceFolder@@EAEJABU_GUID@@PAPAX@Z @ 0x69B12F60 (-v_InternalQueryInterface@CCommonPlaceFolder@@EAEJABU_GUID@@PAPAX@Z.c)
 *     ?v_InternalQueryInterface@CPublishedItemsFolder@@EAEJABU_GUID@@PAPAX@Z @ 0x69B4D070 (-v_InternalQueryInterface@CPublishedItemsFolder@@EAEJABU_GUID@@PAPAX@Z.c)
 * Callees:
 *     ?__empty_global_delete@@YAXPAXI@Z @ 0x698A8FD0 (-__empty_global_delete@@YAXPAXI@Z.c)
 *     ?InternalRelease@?$ComPtr@UIPersistString2@@@WRL@Microsoft@@IAEKXZ @ 0x698E3400 (-InternalRelease@-$ComPtr@UIPersistString2@@@WRL@Microsoft@@IAEKXZ.c)
 *     @__security_check_cookie@4 @ 0x6997BDB0 (@__security_check_cookie@4.c)
 */

HRESULT __fastcall RegGetFirstShotQISearch(_DWORD **a1, void *a2, const QITAB *pqit, IID *riid, void **ppv)
{
  _DWORD *v5; // eax
  int (__thiscall *v6)(_DWORD, _DWORD **, GUID *, void **); // esi
  HRESULT v7; // esi
  void *v11; // [esp+18h] [ebp-8h] BYREF

  if ( !a1 )
    return QISearch(a2, pqit, riid, ppv);
  v5 = *a1;
  v11 = 0;
  v6 = (int (__thiscall *)(_DWORD, _DWORD **, GUID *, void **))*v5;
  Microsoft::WRL::ComPtr<IPersistString2>::InternalRelease(&v11);
  v7 = v6(v6, a1, &_GUID_94727de2_b2ed_41b5_9eb5_0939ea9d0efc, &v11);
  if ( v7 >= 0 )
  {
    v7 = (*(int (__thiscall **)(_DWORD, void *, IID *, void **))(*(_DWORD *)v11 + 16))(
           *(_DWORD *)(*(_DWORD *)v11 + 16),
           v11,
           riid,
           ppv);
    if ( v7 == -2147467262 )
    {
      v7 = QISearch(a2, pqit, riid, ppv);
      if ( v7 == -2147467262 )
        v7 = ((int (__thiscall *)(_DWORD, _DWORD **, IID *, void **))**a1)(**a1, a1, riid, ppv);
    }
  }
  Microsoft::WRL::ComPtr<IPersistString2>::InternalRelease(&v11);
  return v7;
}
