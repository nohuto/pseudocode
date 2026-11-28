/*
 * XREFs of ?_PersistHistoryToStream@CTravelEntry@@IAEJPAUIPersistHistory@@PAPAUIStream@@H@Z @ 0x698E1898
 * Callers:
 *     ?Update@CTravelEntry@@QAEJPAUIUnknown@@HH@Z @ 0x698E171C (-Update@CTravelEntry@@QAEJPAUIUnknown@@HH@Z.c)
 * Callees:
 *     ?__empty_global_delete@@YAXPAXI@Z @ 0x698A8FD0 (-__empty_global_delete@@YAXPAXI@Z.c)
 *     @__security_check_cookie@4 @ 0x6997BDB0 (@__security_check_cookie@4.c)
 *     BindCtx_CreateWithObjectParam_6 @ 0x69B84F1F (BindCtx_CreateWithObjectParam_6.c)
 */

HRESULT __thiscall CTravelEntry::_PersistHistoryToStream(
        CTravelEntry *this,
        struct IPersistHistory *a2,
        struct IStream **a3,
        int a4)
{
  HRESULT v4; // ebx
  struct IPersistHistoryVtbl *lpVtbl; // edi
  void *v7; // edi
  void *v8; // [esp+Ch] [ebp-10h] BYREF
  void *v9; // [esp+10h] [ebp-Ch] BYREF
  LPSTREAM ppstm; // [esp+14h] [ebp-8h] BYREF

  *a3 = 0;
  v4 = CreateStreamOnHGlobal(0, 0, &ppstm);
  if ( v4 >= 0 )
  {
    lpVtbl = a2->lpVtbl;
    if ( a4 )
    {
      v4 = ((int (__thiscall *)(HRESULT (__stdcall *)(IPersistHistory *, const IID *const, void **), struct IPersistHistory *, GUID *, void **))lpVtbl->QueryInterface)(
             lpVtbl->QueryInterface,
             a2,
             &_GUID_4f77badd_a032_41c7_b32f_0b44570df139,
             &v9);
      if ( v4 < 0 )
        goto LABEL_11;
      v4 = BindCtx_CreateWithObjectParam_6(&v8);
      if ( v4 >= 0 )
      {
        v7 = v8;
        v4 = (*(int (__thiscall **)(_DWORD, void *, LPSTREAM, void *))(*(_DWORD *)v9 + 32))(
               *(_DWORD *)(*(_DWORD *)v9 + 32),
               v9,
               ppstm,
               v8);
        (*(void (__thiscall **)(_DWORD, void *))(*(_DWORD *)v7 + 8))(*(_DWORD *)(*(_DWORD *)v7 + 8), v7);
      }
      (*(void (__thiscall **)(_DWORD, void *))(*(_DWORD *)v9 + 8))(*(_DWORD *)(*(_DWORD *)v9 + 8), v9);
    }
    else
    {
      v4 = ((int (__thiscall *)(HRESULT (__stdcall *)(IPersistHistory *, IStream *), struct IPersistHistory *, LPSTREAM))lpVtbl->SaveHistory)(
             lpVtbl->SaveHistory,
             a2,
             ppstm);
    }
    if ( v4 >= 0 )
    {
      *a3 = ppstm;
      return v4;
    }
LABEL_11:
    ((void (__thiscall *)(ULONG (__cdecl *)(IUnknown *__hidden), LPSTREAM))ppstm->Release)(ppstm->Release, ppstm);
  }
  return v4;
}
