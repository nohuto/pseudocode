/*
 * XREFs of ?QueryInterface@CMyDocsFolder@@UAGJABU_GUID@@PAPAX@Z @ 0x6995D480
 * Callers:
 *     _CMyDocsFolder_CreateInstance@12 @ 0x6995D3A0 (_CMyDocsFolder_CreateInstance@12.c)
 *     ?QueryInterface@CMyDocsFolder@@W3AGJABU_GUID@@PAPAX@Z @ 0x699ADD60 (-QueryInterface@CMyDocsFolder@@W3AGJABU_GUID@@PAPAX@Z.c)
 *     ?QueryInterface@CMyDocsFolder@@W7AGJABU_GUID@@PAPAX@Z @ 0x699ADD70 (-QueryInterface@CMyDocsFolder@@W7AGJABU_GUID@@PAPAX@Z.c)
 * Callees:
 *     ?__empty_global_delete@@YAXPAXI@Z @ 0x698A8FD0 (-__empty_global_delete@@YAXPAXI@Z.c)
 */

HRESULT __stdcall CMyDocsFolder::QueryInterface(CMyDocsFolder *this, IID *riid, void **ppv)
{
  HRESULT result; // eax
  _DWORD **v4; // ecx

  result = QISearch(this, &stru_6980AFC4, riid, ppv);
  if ( result < 0 )
  {
    v4 = (_DWORD **)*((_DWORD *)this + 4);
    if ( v4 )
      return ((int (__thiscall *)(_DWORD, _DWORD **, IID *, void **))**v4)(**v4, v4, riid, ppv);
  }
  return result;
}
