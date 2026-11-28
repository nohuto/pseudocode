/*
 * XREFs of ?_InitializePreviewer@CRichPreviewBackgroundThreadData@@AAEJPAUIShellItem@@K@Z @ 0x69C64C3A
 * Callers:
 *     ?_DoLoadFile@CRichPreviewBackgroundThreadData@@AAEXPAUIStream@@K@Z @ 0x69C646DD (-_DoLoadFile@CRichPreviewBackgroundThreadData@@AAEXPAUIStream@@K@Z.c)
 * Callees:
 *     ?__empty_global_delete@@YAXPAXI@Z @ 0x698A8FD0 (-__empty_global_delete@@YAXPAXI@Z.c)
 *     @__security_check_cookie@4 @ 0x6997BDB0 (@__security_check_cookie@4.c)
 *     ?_CleanupTempFile@CRichPreviewBackgroundThreadData@@AAEXXZ @ 0x69C6465D (-_CleanupTempFile@CRichPreviewBackgroundThreadData@@AAEXXZ.c)
 *     ?_InitializeWithStream@CRichPreviewBackgroundThreadData@@AAEHPAUIShellItem@@PAUIInitializeWithStream@@K@Z @ 0x69C64F86 (-_InitializeWithStream@CRichPreviewBackgroundThreadData@@AAEHPAUIShellItem@@PAUIInitializeWithSt.c)
 *     ?_NotifyError@CRichPreviewBackgroundThreadData@@AAEXJ@Z @ 0x69C6509C (-_NotifyError@CRichPreviewBackgroundThreadData@@AAEXJ@Z.c)
 */

int __thiscall CRichPreviewBackgroundThreadData::_InitializePreviewer(
        CRichPreviewBackgroundThreadData *this,
        struct IShellItem *a2,
        unsigned int a3)
{
  int v3; // ebx
  int v4; // edi
  unsigned int v5; // ecx
  LPVOID pv; // [esp+14h] [ebp-14h] BYREF
  struct IInitializeWithStream *v9; // [esp+18h] [ebp-10h] BYREF
  void *v10; // [esp+1Ch] [ebp-Ch] BYREF
  struct IShellItem *v11; // [esp+20h] [ebp-8h] BYREF

  v11 = a2;
  v3 = 0;
  v4 = 0;
  if ( (***((int (__thiscall ****)(_DWORD, _DWORD, GUID *, struct IInitializeWithStream **))this + 17))(
         ***((_DWORD ***)this + 17),
         *((_DWORD *)this + 17),
         &_GUID_b824b49d_22ac_4161_ac8a_9916e8fa3f7f,
         &v9) < 0
    || (v4 = CRichPreviewBackgroundThreadData::_InitializeWithStream(this, v11, v9, v5),
        ((void (__thiscall *)(ULONG (__stdcall *)(IInitializeWithStream *), struct IInitializeWithStream *))v9->lpVtbl->Release)(
          v9->lpVtbl->Release,
          v9),
        !v4) )
  {
    if ( (***((int (__thiscall ****)(_DWORD, _DWORD, GUID *, void **))this + 17))(
           ***((_DWORD ***)this + 17),
           *((_DWORD *)this + 17),
           &_GUID_7f73be3f_fb79_493c_a6c7_7ee14e245841,
           &v10) < 0 )
      goto LABEL_7;
    if ( (*(int (__thiscall **)(_DWORD, void *, struct IShellItem *, _DWORD))(*(_DWORD *)v10 + 12))(
           *(_DWORD *)(*(_DWORD *)v10 + 12),
           v10,
           v11,
           0) >= 0 )
      v4 = 1;
    (*(void (__thiscall **)(_DWORD, void *))(*(_DWORD *)v10 + 8))(*(_DWORD *)(*(_DWORD *)v10 + 8), v10);
    if ( !v4 )
    {
LABEL_7:
      if ( (***((int (__thiscall ****)(_DWORD, _DWORD, GUID *, void **))this + 17))(
             ***((_DWORD ***)this + 17),
             *((_DWORD *)this + 17),
             &_GUID_b7d14566_0509_4cce_a71f_0a554233bd9b,
             &v10) >= 0 )
      {
        if ( ((int (__thiscall *)(HRESULT (__stdcall *)(IShellItem *, SIGDN, LPWSTR *), struct IShellItem *, int, LPVOID *))v11->lpVtbl->GetDisplayName)(
               v11->lpVtbl->GetDisplayName,
               v11,
               -2147123200,
               &pv) < 0 )
        {
          if ( ((int (__thiscall *)(HRESULT (__stdcall *)(IShellItem *, IBindCtx *, const GUID *const, const IID *const, void **), struct IShellItem *, _DWORD, GUID *, GUID *, struct IShellItem **))v11->lpVtbl->BindToHandler)(
                 v11->lpVtbl->BindToHandler,
                 v11,
                 0,
                 &_GUID_021003e9_aac0_4975_979f_14b5d4e717f8,
                 &_GUID_d5ab5937_4a2a_4c16_85b3_56bbed37487b,
                 &v11) >= 0 )
          {
            if ( *((_DWORD *)this + 18) )
            {
              CoTaskMemFree(*((LPVOID *)this + 18));
              *((_DWORD *)this + 18) = 0;
            }
            if ( ((int (__thiscall *)(HRESULT (__stdcall *)(IShellItem *, IBindCtx *, const GUID *const, const IID *const, void **), struct IShellItem *, _DWORD, int, _DWORD, char *))v11->lpVtbl->BindToHandler)(
                   v11->lpVtbl->BindToHandler,
                   v11,
                   0,
                   4,
                   0,
                   (char *)this + 72) >= 0 )
            {
              if ( (*(int (__thiscall **)(_DWORD, void *, _DWORD, _DWORD))(*(_DWORD *)v10 + 12))(
                     *(_DWORD *)(*(_DWORD *)v10 + 12),
                     v10,
                     *((_DWORD *)this + 18),
                     0) < 0 )
              {
                v3 = 1;
                CRichPreviewBackgroundThreadData::_CleanupTempFile((LPCWSTR *)this);
              }
              else
              {
                v4 = 1;
              }
            }
            ((void (__thiscall *)(ULONG (__stdcall *)(IShellItem *), struct IShellItem *))v11->lpVtbl->Release)(
              v11->lpVtbl->Release,
              v11);
          }
        }
        else
        {
          if ( (*(int (__thiscall **)(_DWORD, void *, LPVOID, _DWORD))(*(_DWORD *)v10 + 12))(
                 *(_DWORD *)(*(_DWORD *)v10 + 12),
                 v10,
                 pv,
                 0) < 0 )
            v3 = 1;
          else
            v4 = 1;
          CoTaskMemFree(pv);
        }
        (*(void (__thiscall **)(_DWORD, void *))(*(_DWORD *)v10 + 8))(*(_DWORD *)(*(_DWORD *)v10 + 8), v10);
      }
      if ( !v4 )
        CRichPreviewBackgroundThreadData::_NotifyError(this, v3 - 2147217663);
    }
  }
  return v4 != 0 ? 0 : -2147467262;
}
