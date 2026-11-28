/*
 * XREFs of ?QueryService@CNavigationSite@@UAGJABU_GUID@@0PAPAX@Z @ 0x69959B50
 * Callers:
 *     <none>
 * Callees:
 *     ?__empty_global_delete@@YAXPAXI@Z @ 0x698A8FD0 (-__empty_global_delete@@YAXPAXI@Z.c)
 *     ?QueryService@CDefView@@UAGJABU_GUID@@0PAPAX@Z @ 0x6992A620 (-QueryService@CDefView@@UAGJABU_GUID@@0PAPAX@Z.c)
 *     _memcmp @ 0x699A847B (_memcmp.c)
 */

HRESULT __stdcall CNavigationSite::QueryService(
        CNavigationSite *this,
        const struct _GUID *Buf1,
        IID *riid,
        void **ppvOut)
{
  int v4; // eax
  char *v5; // ecx
  int v6; // esi
  CDefView **v7; // eax
  char *v8; // ecx
  int (__stdcall *v10)(CDefView *, const struct _GUID *, struct _GUID *, void **); // esi
  HRESULT Service; // eax
  CDefView *v12; // [esp-10h] [ebp-2Ch]
  size_t v13; // [esp-4h] [ebp-20h]
  size_t v14; // [esp-4h] [ebp-20h]
  unsigned int v15; // [esp+Ch] [ebp-10h]
  char *v16; // [esp+10h] [ebp-Ch]
  unsigned int v17; // [esp+14h] [ebp-8h]
  CDefView **v18; // [esp+18h] [ebp-4h]

  LODWORD(v13) = 16;
  v4 = memcmp(Buf1, &IID_IProfferService, v13);
  v5 = (char *)this - 32;
  if ( v4 )
  {
    v6 = -2147467263;
    v17 = 0;
    *ppvOut = 0;
    v15 = *((_DWORD *)v5 + 2);
    if ( !v15 )
      goto LABEL_6;
    v7 = (CDefView **)*((_DWORD *)v5 + 1);
    v8 = (char *)(*((_DWORD *)this - 7) + 4);
    v18 = v7;
    v16 = v8;
    while ( 1 )
    {
      LODWORD(v14) = 16;
      if ( !memcmp(v8, Buf1, v14) )
        break;
      v18 += 6;
      v8 = v16 + 24;
      ++v17;
      v16 += 24;
      if ( v17 >= v15 )
        goto LABEL_6;
    }
    v12 = *v18;
    v10 = *(int (__stdcall **)(CDefView *, const struct _GUID *, struct _GUID *, void **))(*(_DWORD *)*v18 + 12);
    if ( v10 == CDefView::QueryService )
      Service = CDefView::QueryService(v12, Buf1, riid, ppvOut);
    else
      Service = ((int (__thiscall *)(_DWORD, CDefView *, const struct _GUID *, IID *, void **))v10)(
                  *(_DWORD *)(*(_DWORD *)*v18 + 12),
                  v12,
                  Buf1,
                  riid,
                  ppvOut);
  }
  else
  {
    Service = QISearch((char *)this - 32, &`CNavigationSite::QueryInterface'::`2'::qit, riid, ppvOut);
  }
  v6 = Service;
LABEL_6:
  if ( v6 < 0 )
    return IUnknown_QueryService(*((IUnknown **)this - 1), Buf1, riid, ppvOut);
  return v6;
}
