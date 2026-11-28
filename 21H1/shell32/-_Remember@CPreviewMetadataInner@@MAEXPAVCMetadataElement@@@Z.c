/*
 * XREFs of ?_Remember@CPreviewMetadataInner@@MAEXPAVCMetadataElement@@@Z @ 0x69BECB20
 * Callers:
 *     ?_Remember@CSaveDialogPreviewMetadataInner@@MAEXPAVCMetadataElement@@@Z @ 0x69BECC50 (-_Remember@CSaveDialogPreviewMetadataInner@@MAEXPAVCMetadataElement@@@Z.c)
 * Callees:
 *     ?__empty_global_delete@@YAXPAXI@Z @ 0x698A8FD0 (-__empty_global_delete@@YAXPAXI@Z.c)
 *     ?SetCurrentValue@CMetadataElement@@QAEJPAUIUnknown@@@Z @ 0x698BEBEC (-SetCurrentValue@CMetadataElement@@QAEJPAUIUnknown@@@Z.c)
 *     @__security_check_cookie@4 @ 0x6997BDB0 (@__security_check_cookie@4.c)
 *     ?IsModified@CEditElement@@QAEHXZ @ 0x69BF3BBF (-IsModified@CEditElement@@QAEHXZ.c)
 */

void __thiscall CPreviewMetadataInner::_Remember(CPreviewMetadataInner *this, struct CMetadataElement *a2)
{
  CEditElement *v3; // ecx
  int IsModified; // eax
  int v5; // eax
  int v6; // ecx
  int v7; // eax
  int v8; // ecx
  HRESULT v9; // eax
  int v10; // eax
  int v11; // ecx
  int v12; // eax
  void *v13; // [esp+8h] [ebp-Ch] BYREF
  struct IUnknown *v14; // [esp+Ch] [ebp-8h] BYREF

  v3 = (CEditElement *)*((_DWORD *)a2 + 42);
  if ( v3 )
    IsModified = CEditElement::IsModified(v3);
  else
    IsModified = 0;
  if ( IsModified )
  {
    v5 = *((_DWORD *)a2 + 42);
    v6 = *(_DWORD *)(v5 + 252);
    v7 = v6
       ? (*(int (__thiscall **)(_DWORD, int, GUID *, void **))(*(_DWORD *)v6 + 64))(
           *(_DWORD *)(*(_DWORD *)v6 + 64),
           v6,
           &_GUID_f917bc8a_1bba_4478_a245_1bde03eb9431,
           &v13)
       : (***(int (__thiscall ****)(_DWORD, _DWORD, GUID *, void **))(v5 + 244))(
           ***(_DWORD ***)(v5 + 244),
           *(_DWORD *)(v5 + 244),
           &_GUID_f917bc8a_1bba_4478_a245_1bde03eb9431,
           &v13);
    if ( v7 >= 0 )
    {
      v8 = *((_DWORD *)this + 38);
      if ( v8
        || (v9 = PSCreatePropertyChangeArray(
                   0,
                   0,
                   0,
                   0,
                   &_GUID_380f5cad_1b5e_42f2_805d_637fd392d31e,
                   (void **)this + 38),
            (v8 = *((_DWORD *)this + 38)) != 0) )
      {
        v9 = (*(int (__thiscall **)(_DWORD, int, void *))(*(_DWORD *)v8 + 28))(*(_DWORD *)(*(_DWORD *)v8 + 28), v8, v13);
      }
      if ( v9 >= 0 )
      {
        v10 = *((_DWORD *)a2 + 42);
        v11 = *(_DWORD *)(v10 + 252);
        if ( v11 )
          v12 = (*(int (__thiscall **)(_DWORD, int, GUID *, struct IUnknown **))(*(_DWORD *)v11 + 64))(
                  *(_DWORD *)(*(_DWORD *)v11 + 64),
                  v11,
                  &_GUID_7af7f355_1066_4e17_b1f2_19fe2f099cd2,
                  &v14);
        else
          v12 = (***(int (__thiscall ****)(_DWORD, _DWORD, GUID *, struct IUnknown **))(v10 + 244))(
                  ***(_DWORD ***)(v10 + 244),
                  *(_DWORD *)(v10 + 244),
                  &_GUID_7af7f355_1066_4e17_b1f2_19fe2f099cd2,
                  &v14);
        if ( v12 >= 0 )
        {
          CMetadataElement::SetCurrentValue((IUnknown **)a2, v14);
          ((void (__thiscall *)(ULONG (__cdecl *)(IUnknown *__hidden), struct IUnknown *))v14->Release)(
            v14->Release,
            v14);
        }
      }
      (*(void (__thiscall **)(_DWORD, void *))(*(_DWORD *)v13 + 8))(*(_DWORD *)(*(_DWORD *)v13 + 8), v13);
    }
  }
}
