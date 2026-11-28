/*
 * XREFs of ?QueryObject@CDefView@@UAGJABU_GUID@@0PAPAX@Z @ 0x69929EF0
 * Callers:
 *     ?IUnknown_QueryObject@@YGJPAUIUnknown@@ABU_GUID@@1PAPAX@Z @ 0x699280A1 (-IUnknown_QueryObject@@YGJPAUIUnknown@@ABU_GUID@@1PAPAX@Z.c)
 * Callees:
 *     ?__empty_global_delete@@YAXPAXI@Z @ 0x698A8FD0 (-__empty_global_delete@@YAXPAXI@Z.c)
 *     ?QueryInterface@CSharePointViewFVCB@@UAGJABU_GUID@@PAPAX@Z @ 0x698F2280 (-QueryInterface@CSharePointViewFVCB@@UAGJABU_GUID@@PAPAX@Z.c)
 *     ?IsEqualGUID@@YGHABU_GUID@@0@Z @ 0x699002EE (-IsEqualGUID@@YGHABU_GUID@@0@Z.c)
 *     ?IUnknown_QueryObject@@YGJPAUIUnknown@@ABU_GUID@@1PAPAX@Z @ 0x699280A1 (-IUnknown_QueryObject@@YGJPAUIUnknown@@ABU_GUID@@1PAPAX@Z.c)
 *     _memcmp @ 0x699A847B (_memcmp.c)
 *     ?_GetDragHelper@CDefView@@AAEJABU_GUID@@PAPAX@Z @ 0x69A4C2D5 (-_GetDragHelper@CDefView@@AAEJABU_GUID@@PAPAX@Z.c)
 *     ?_GetTryHarderItems@CDefView@@AAEJABU_GUID@@PAPAX@Z @ 0x69A4D3D8 (-_GetTryHarderItems@CDefView@@AAEJABU_GUID@@PAPAX@Z.c)
 */

HRESULT __stdcall CDefView::QueryObject(CDefView *this, const struct _GUID *Buf1, struct _GUID *riid, void **ppv)
{
  int v4; // esi
  CSharePointViewFVCB *v5; // ecx
  HRESULT (__stdcall *v6)(CSharePointViewFVCB *, IID *, void **); // esi
  _DWORD **v9; // ecx
  CDefView *v10; // ecx
  size_t v11; // [esp-4h] [ebp-10h]
  size_t v12; // [esp-4h] [ebp-10h]
  size_t v13; // [esp-4h] [ebp-10h]
  const struct _GUID *v14; // [esp+0h] [ebp-Ch]
  const struct _GUID *v15; // [esp+0h] [ebp-Ch]
  const struct _GUID *v16; // [esp+0h] [ebp-Ch]
  const struct _GUID *v17; // [esp+0h] [ebp-Ch]
  const struct _GUID *v18; // [esp+0h] [ebp-Ch]
  const struct _GUID *v19; // [esp+4h] [ebp-8h]
  const struct _GUID *v20; // [esp+4h] [ebp-8h]
  struct _GUID *v21; // [esp+4h] [ebp-8h]
  const struct _GUID *v22; // [esp+4h] [ebp-8h]
  const struct _GUID *v23; // [esp+4h] [ebp-8h]

  v4 = -2147467259;
  *ppv = 0;
  LODWORD(v11) = 16;
  if ( !memcmp(Buf1, &IID_IDragSourceHelper, v11) )
    return CDefView::_GetDragHelper((CDefView *)((char *)this - 48), riid, ppv);
  LODWORD(v12) = 16;
  if ( !memcmp(Buf1, &IID_IDropTargetHelper, v12) )
    return CDefView::_GetDragHelper((CDefView *)((char *)this - 48), riid, ppv);
  LODWORD(v13) = 16;
  if ( memcmp(Buf1, &IID_IShellFolderViewCB, v13) )
  {
    if ( IsEqualGUID(v14, v19) )
    {
      v9 = (_DWORD **)*((_DWORD *)this + 134);
      return ((int (__thiscall *)(_DWORD, _DWORD **, struct _GUID *, void **))**v9)(**v9, v9, riid, ppv);
    }
    if ( IsEqualGUID(v15, v20) || IsEqualGUID(v16, v21) || IsEqualGUID(v16, v21) )
    {
      v10 = (CDefView *)*((_DWORD *)this + 185);
    }
    else
    {
      if ( IsEqualGUID(v16, v21) )
      {
        v9 = (_DWORD **)*((_DWORD *)this + 185);
LABEL_18:
        if ( !v9 )
          return v4;
        return ((int (__thiscall *)(_DWORD, _DWORD **, struct _GUID *, void **))**v9)(**v9, v9, riid, ppv);
      }
      if ( !*((_DWORD *)this + 183) || !IsEqualGUID(v16, v21) )
      {
        if ( !IsEqualGUID(v16, v21) )
        {
          if ( IsEqualGUID(v17, v22) )
            return CDefView::_GetTryHarderItems((CDefView *)((char *)this - 48), riid, ppv);
          if ( !IsEqualGUID(v18, v23) )
            return v4;
          v9 = (_DWORD **)*((_DWORD *)this + 199);
          return ((int (__thiscall *)(_DWORD, _DWORD **, struct _GUID *, void **))**v9)(**v9, v9, riid, ppv);
        }
        v9 = (_DWORD **)*((_DWORD *)this + 183);
        goto LABEL_18;
      }
      v10 = (CDefView *)*((_DWORD *)this + 183);
    }
    return IUnknown_QueryObject(Buf1, v10, (struct IUnknown *)riid, (struct _GUID *)ppv, v16, (void **)v21);
  }
  v5 = (CSharePointViewFVCB *)*((_DWORD *)this + 110);
  if ( v5 )
  {
    v6 = **(HRESULT (__stdcall ***)(CSharePointViewFVCB *, IID *, void **))v5;
    if ( v6 == CSharePointViewFVCB::QueryInterface )
      return CSharePointViewFVCB::QueryInterface(v5, riid, ppv);
    else
      return ((int (__thiscall *)(HRESULT (__stdcall *)(CSharePointViewFVCB *, IID *, void **), CSharePointViewFVCB *, struct _GUID *, void **))v6)(
               v6,
               v5,
               riid,
               ppv);
  }
  return v4;
}
