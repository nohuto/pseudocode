/*
 * XREFs of ?v_InternalQueryInterface@CControlPanelFolder@@MAEJABU_GUID@@PAPAX@Z @ 0x69945B60
 * Callers:
 *     <none>
 * Callees:
 *     ?__empty_global_delete@@YAXPAXI@Z @ 0x698A8FD0 (-__empty_global_delete@@YAXPAXI@Z.c)
 *     ?InternalRelease@?$ComPtr@UIPersistString2@@@WRL@Microsoft@@IAEKXZ @ 0x698E3400 (-InternalRelease@-$ComPtr@UIPersistString2@@@WRL@Microsoft@@IAEKXZ.c)
 *     @__security_check_cookie@4 @ 0x6997BDB0 (@__security_check_cookie@4.c)
 */

HRESULT __thiscall CControlPanelFolder::v_InternalQueryInterface(CControlPanelFolder *this, IID *riid, void **ppv)
{
  _DWORD **v3; // edi
  _DWORD *v4; // eax
  HRESULT v5; // esi
  void *v8; // [esp+14h] [ebp-8h] BYREF

  v3 = (_DWORD **)*((_DWORD *)this + 14);
  if ( !v3 )
    return QISearch(this, &stru_69804168, riid, ppv);
  v4 = *v3;
  v8 = 0;
  v5 = ((int (__thiscall *)(_DWORD, _DWORD **, GUID *, void **))*v4)(
         *v4,
         v3,
         &_GUID_94727de2_b2ed_41b5_9eb5_0939ea9d0efc,
         &v8);
  if ( v5 >= 0 )
  {
    v5 = (*(int (__thiscall **)(_DWORD, void *, IID *, void **))(*(_DWORD *)v8 + 16))(
           *(_DWORD *)(*(_DWORD *)v8 + 16),
           v8,
           riid,
           ppv);
    if ( v5 == -2147467262 )
    {
      v5 = QISearch(this, &stru_69804168, riid, ppv);
      if ( v5 == -2147467262 )
        v5 = ((int (__thiscall *)(_DWORD, _DWORD **, IID *, void **))**v3)(**v3, v3, riid, ppv);
    }
  }
  Microsoft::WRL::ComPtr<IPersistString2>::InternalRelease((int *)&v8);
  return v5;
}
