/*
 * XREFs of ?_AdjustLayout@CDUIViewFrame@@AAEJPAUIUnknown@@PAPAU2@PA_N@Z @ 0x698B820B
 * Callers:
 *     ?_GetUIFile@CDUIViewFrame@@AAEJPAUIUnknown@@PAPAGPA_N@Z @ 0x698B847A (-_GetUIFile@CDUIViewFrame@@AAEJPAUIUnknown@@PAPAGPA_N@Z.c)
 *     ?IsLayoutSupported@CDUIViewFrame@@UAGJPAUIFrameLayoutDefinition@@@Z @ 0x698F66F0 (-IsLayoutSupported@CDUIViewFrame@@UAGJPAUIFrameLayoutDefinition@@@Z.c)
 * Callees:
 *     ?__empty_global_delete@@YAXPAXI@Z @ 0x698A8FD0 (-__empty_global_delete@@YAXPAXI@Z.c)
 *     ?QueryInterface@CStreamWithLayoutType@@UAGJABU_GUID@@PAPAX@Z @ 0x698B8860 (-QueryInterface@CStreamWithLayoutType@@UAGJABU_GUID@@PAPAX@Z.c)
 *     @__security_check_cookie@4 @ 0x6997BDB0 (@__security_check_cookie@4.c)
 */

HRESULT __thiscall CDUIViewFrame::_AdjustLayout(IUnknown **this, struct IUnknown *a2, struct IUnknown **a3, bool *a4)
{
  HRESULT (__cdecl *QueryInterface)(IUnknown *__hidden, const IID *, void **); // esi
  int v5; // eax
  bool v6; // al
  int v7; // ebx
  HRESULT v8; // edi
  void *v11; // [esp+18h] [ebp-14h] BYREF
  void *ppvOut; // [esp+1Ch] [ebp-10h] BYREF
  LPVOID ppv; // [esp+20h] [ebp-Ch] BYREF
  unsigned int v14; // [esp+24h] [ebp-8h] BYREF

  *a3 = 0;
  QueryInterface = a2->QueryInterface;
  v14 = 1;
  if ( (char *)QueryInterface == (char *)CStreamWithLayoutType::QueryInterface )
    v5 = CStreamWithLayoutType::QueryInterface(
           (CStreamWithLayoutType *)a2,
           &_GUID_50f4aa22_3684_4837_ab29_9485f697a0d1,
           &v11);
  else
    v5 = ((int (__thiscall *)(HRESULT (__cdecl *)(IUnknown *__hidden, const IID *, void **), struct IUnknown *, GUID *, void **))QueryInterface)(
           QueryInterface,
           a2,
           &_GUID_50f4aa22_3684_4837_ab29_9485f697a0d1,
           &v11);
  if ( v5 >= 0 )
  {
    (*(void (__thiscall **)(_DWORD, void *, unsigned int *))(*(_DWORD *)v11 + 12))(
      *(_DWORD *)(*(_DWORD *)v11 + 12),
      v11,
      &v14);
    (*(void (__thiscall **)(_DWORD, void *))(*(_DWORD *)v11 + 8))(*(_DWORD *)(*(_DWORD *)v11 + 8), v11);
  }
  v6 = v14 == 3 || (int)v14 > 14 && (int)v14 <= 18;
  if ( a4 )
    *a4 = v6;
  v7 = !v6;
  v8 = IUnknown_QueryService(this[12], &IID_ILayoutModifier, &_GUID_90b4135a_95ba_46ea_8caa_e05b45cd801e, &ppvOut);
  if ( v8 < 0 )
  {
    v8 = CoCreateInstance(&CLSID_CommonLayoutModifier, 0, 1u, &_GUID_d783f427_3c66_4cff_87b6_b0db2305736c, &ppv);
    if ( v8 < 0 )
      return v8;
    v8 = (*(int (__thiscall **)(_DWORD, LPVOID, int))(*(_DWORD *)ppv + 12))(*(_DWORD *)(*(_DWORD *)ppv + 12), ppv, v7);
    if ( v8 >= 0 )
      v8 = (**(int (__thiscall ***)(_DWORD, LPVOID, GUID *, void **))ppv)(
             **(_DWORD **)ppv,
             ppv,
             &_GUID_90b4135a_95ba_46ea_8caa_e05b45cd801e,
             &ppvOut);
  }
  else
  {
    if ( (**(int (__thiscall ***)(_DWORD, void *, GUID *, LPVOID *))ppvOut)(
           **(_DWORD **)ppvOut,
           ppvOut,
           &_GUID_d783f427_3c66_4cff_87b6_b0db2305736c,
           &ppv) < 0 )
      goto LABEL_12;
    (*(void (__thiscall **)(_DWORD, LPVOID, int))(*(_DWORD *)ppv + 12))(*(_DWORD *)(*(_DWORD *)ppv + 12), ppv, v7);
  }
  (*(void (__thiscall **)(_DWORD, LPVOID))(*(_DWORD *)ppv + 8))(*(_DWORD *)(*(_DWORD *)ppv + 8), ppv);
LABEL_12:
  if ( v8 >= 0 )
  {
    v8 = (*(int (__thiscall **)(_DWORD, void *, struct IUnknown *, struct IUnknown **))(*(_DWORD *)ppvOut + 12))(
           *(_DWORD *)(*(_DWORD *)ppvOut + 12),
           ppvOut,
           a2,
           a3);
    (*(void (__thiscall **)(_DWORD, void *))(*(_DWORD *)ppvOut + 8))(*(_DWORD *)(*(_DWORD *)ppvOut + 8), ppvOut);
  }
  return v8;
}
