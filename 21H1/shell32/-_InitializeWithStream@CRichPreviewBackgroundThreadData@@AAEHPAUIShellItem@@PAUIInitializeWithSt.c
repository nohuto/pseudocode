/*
 * XREFs of ?_InitializeWithStream@CRichPreviewBackgroundThreadData@@AAEHPAUIShellItem@@PAUIInitializeWithStream@@K@Z @ 0x69C64F86
 * Callers:
 *     ?_InitializePreviewer@CRichPreviewBackgroundThreadData@@AAEJPAUIShellItem@@K@Z @ 0x69C64C3A (-_InitializePreviewer@CRichPreviewBackgroundThreadData@@AAEJPAUIShellItem@@K@Z.c)
 * Callees:
 *     ?__empty_global_delete@@YAXPAXI@Z @ 0x698A8FD0 (-__empty_global_delete@@YAXPAXI@Z.c)
 *     ?InternalRelease@?$ComPtr@UIItem@@@WRL@Microsoft@@IAEKXZ @ 0x698E66E9 (-InternalRelease@-$ComPtr@UIItem@@@WRL@Microsoft@@IAEKXZ.c)
 *     @__security_check_cookie@4 @ 0x6997BDB0 (@__security_check_cookie@4.c)
 *     __EH_epilog3_GS @ 0x699A816A (__EH_epilog3_GS.c)
 *     __EH_prolog3_GS @ 0x699A81C0 (__EH_prolog3_GS.c)
 *     ?_Log_Hr@in1diag3@details@wil@@YGXPAXIPBDJ@Z @ 0x69A396A9 (-_Log_Hr@in1diag3@details@wil@@YGXPAXIPBDJ@Z.c)
 *     ?GetContextForReadDeleteSharing@CRichPreviewBackgroundThreadData@@AAEJPAPAUIBindCtx@@@Z @ 0x69C64172 (-GetContextForReadDeleteSharing@CRichPreviewBackgroundThreadData@@AAEJPAPAUIBindCtx@@@Z.c)
 *     ?_SetupOplock@CRichPreviewBackgroundThreadData@@AAEXPAUIShellItem@@@Z @ 0x69C65147 (-_SetupOplock@CRichPreviewBackgroundThreadData@@AAEXPAUIShellItem@@@Z.c)
 */

int __thiscall CRichPreviewBackgroundThreadData::_InitializeWithStream(
        CRichPreviewBackgroundThreadData *this,
        struct IShellItem *a2,
        struct IInitializeWithStream *a3,
        unsigned int a4)
{
  int v5; // edi
  struct IBindCtx *v6; // ecx
  void *v7; // eax
  int v8; // ecx
  unsigned int v10; // [esp+0h] [ebp-3Ch]
  const char *v11; // [esp+4h] [ebp-38h]
  int v12; // [esp+8h] [ebp-34h]
  int v13; // [esp+18h] [ebp-24h]
  LPVOID pv; // [esp+20h] [ebp-1Ch] BYREF
  void *v15; // [esp+24h] [ebp-18h] BYREF
  struct IBindCtx *v16[5]; // [esp+28h] [ebp-14h] BYREF

  v5 = 0;
  v13 = 0;
  if ( ((int (__thiscall *)(HRESULT (__stdcall *)(IShellItem *, SIGDN, LPWSTR *), struct IShellItem *, int, LPVOID *))a2->lpVtbl->GetDisplayName)(
         a2->lpVtbl->GetDisplayName,
         a2,
         -2147123200,
         &pv) >= 0 )
  {
    v13 = 1;
    CRichPreviewBackgroundThreadData::_SetupOplock(this, a2);
  }
  v16[0] = 0;
  v16[4] = 0;
  Microsoft::WRL::ComPtr<IItem>::InternalRelease((int *)v16);
  v7 = CRichPreviewBackgroundThreadData::GetContextForReadDeleteSharing(v6, v16);
  if ( (int)v7 < 0 )
    wil::details::in1diag3::_Log_Hr(
      (wil::details::in1diag3 *)"shell\\shell32\\richpreviewthread.cpp",
      v7,
      v10,
      v11,
      v12);
  if ( ((int (__thiscall *)(HRESULT (__stdcall *)(IShellItem *, IBindCtx *, const GUID *const, const IID *const, void **), struct IShellItem *, struct IBindCtx *, const GUID *, GUID *, void **))a2->lpVtbl->BindToHandler)(
         a2->lpVtbl->BindToHandler,
         a2,
         v16[0],
         &BHID_Stream,
         &_GUID_0000000c_0000_0000_c000_000000000046,
         &v15) < 0 )
    goto LABEL_15;
  if ( ((int (__thiscall *)(HRESULT (__stdcall *)(IInitializeWithStream *, IStream *, DWORD), struct IInitializeWithStream *, void *, _DWORD))a3->lpVtbl->Initialize)(
         a3->lpVtbl->Initialize,
         a3,
         v15,
         0) >= 0 )
    v5 = 1;
  (*(void (__thiscall **)(_DWORD, void *))(*(_DWORD *)v15 + 8))(*(_DWORD *)(*(_DWORD *)v15 + 8), v15);
  if ( !v5 )
  {
LABEL_15:
    if ( v13 )
    {
      v8 = *((_DWORD *)this + 19);
      *((_DWORD *)this + 19) = 0;
      if ( v8 )
        (*(void (__thiscall **)(_DWORD, int))(*(_DWORD *)v8 + 8))(*(_DWORD *)(*(_DWORD *)v8 + 8), v8);
    }
  }
  CoTaskMemFree(pv);
  Microsoft::WRL::ComPtr<IItem>::InternalRelease((int *)v16);
  return v5;
}
