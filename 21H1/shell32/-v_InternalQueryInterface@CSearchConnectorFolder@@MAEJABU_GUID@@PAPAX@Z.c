/*
 * XREFs of ?v_InternalQueryInterface@CSearchConnectorFolder@@MAEJABU_GUID@@PAPAX@Z @ 0x69C9F0C0
 * Callers:
 *     <none>
 * Callees:
 *     ?__empty_global_delete@@YAXPAXI@Z @ 0x698A8FD0 (-__empty_global_delete@@YAXPAXI@Z.c)
 */

HRESULT __thiscall CSearchConnectorFolder::v_InternalQueryInterface(
        CSearchConnectorFolder *this,
        IID *riid,
        void **ppv)
{
  HRESULT result; // eax
  _DWORD **v5; // ecx

  result = QISearch(this, &stru_6982AC20, riid, ppv);
  if ( result == -2147467262 )
  {
    v5 = (_DWORD **)*((_DWORD *)this + 6);
    if ( v5 )
      return ((int (__thiscall *)(_DWORD, _DWORD **, IID *, void **))**v5)(**v5, v5, riid, ppv);
  }
  return result;
}
