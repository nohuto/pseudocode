/*
 * XREFs of ?QueryService@CDefFolderMenu@@UAGJABU_GUID@@0PAPAX@Z @ 0x6992A4E0
 * Callers:
 *     ?QueryService@CSafeServiceSite@@UAGJABU_GUID@@0PAPAX@Z @ 0x6992A4A0 (-QueryService@CSafeServiceSite@@UAGJABU_GUID@@0PAPAX@Z.c)
 * Callees:
 *     ?__empty_global_delete@@YAXPAXI@Z @ 0x698A8FD0 (-__empty_global_delete@@YAXPAXI@Z.c)
 *     _memcmp @ 0x699A847B (_memcmp.c)
 */

HRESULT __stdcall CDefFolderMenu::QueryService(
        CDefFolderMenu *this,
        const struct _GUID *Buf1,
        IID *riid,
        void **ppvOut)
{
  HRESULT Service; // esi
  bool v5; // zf
  CDefFolderMenu *v6; // eax
  _DWORD **v9; // ecx
  size_t v10; // [esp-4h] [ebp-10h]
  size_t v11; // [esp-4h] [ebp-10h]
  size_t v12; // [esp-4h] [ebp-10h]
  size_t v13; // [esp-4h] [ebp-10h]
  size_t v14; // [esp-4h] [ebp-10h]

  Service = -2147467263;
  LODWORD(v10) = 16;
  *ppvOut = 0;
  if ( !memcmp(Buf1, &SID_CtxQueryAssociations, v10) )
  {
    v9 = (_DWORD **)*((_DWORD *)this + 31);
    if ( !v9 )
      return Service;
    return ((int (__thiscall *)(_DWORD, _DWORD **, IID *, void **))**v9)(**v9, v9, riid, ppvOut);
  }
  LODWORD(v11) = 16;
  if ( !memcmp(Buf1, &SID_VerbStateTaskCB, v11) )
    goto LABEL_8;
  LODWORD(v12) = 16;
  if ( memcmp(Buf1, &SID_CommandsPropertyBag, v12) )
  {
    LODWORD(v13) = 16;
    v5 = memcmp(Buf1, &IID_IOpenWithTypeOverride, v13) == 0;
    v6 = this;
    if ( v5 )
    {
      if ( *((_BYTE *)this + 100) )
        return Service;
      return QISearch((char *)v6 - 12, &`CDefFolderMenu::QueryInterface'::`2'::qit, riid, ppvOut);
    }
    Service = IUnknown_QueryService(*((IUnknown **)this - 2), Buf1, riid, ppvOut);
    if ( Service >= 0 )
      return Service;
    LODWORD(v14) = 16;
    if ( memcmp(Buf1, &_GUID_76876e96_d981_4546_94f8_15d00ab4ce3c, v14) )
      return Service;
LABEL_8:
    v6 = this;
    return QISearch((char *)v6 - 12, &`CDefFolderMenu::QueryInterface'::`2'::qit, riid, ppvOut);
  }
  if ( *((_DWORD *)this + 174)
    || (Service = PSCreateMemoryPropertyStore(&_GUID_55272a00_42cb_11ce_8135_00aa004bb851, (void **)this + 174),
        Service >= 0) )
  {
    v9 = (_DWORD **)*((_DWORD *)this + 174);
    return ((int (__thiscall *)(_DWORD, _DWORD **, IID *, void **))**v9)(**v9, v9, riid, ppvOut);
  }
  return Service;
}
