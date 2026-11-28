/*
 * XREFs of ?IsKnownFolderSetByPolicy@CKnownFoldersFilter@@QAE_NPAUIKnownFolder@@@Z @ 0x69AD7346
 * Callers:
 *     ?ShouldShowKnownFolder@CKnownFoldersFilter@@QAEJPAUIKnownFolder@@PA_N@Z @ 0x69AD7452 (-ShouldShowKnownFolder@CKnownFoldersFilter@@QAEJPAUIKnownFolder@@PA_N@Z.c)
 * Callees:
 *     ?__empty_global_delete@@YAXPAXI@Z @ 0x698A8FD0 (-__empty_global_delete@@YAXPAXI@Z.c)
 *     @__security_check_cookie@4 @ 0x6997BDB0 (@__security_check_cookie@4.c)
 */

bool __thiscall CKnownFoldersFilter::IsKnownFolderSetByPolicy(CKnownFoldersFilter *this, struct IKnownFolder *a2)
{
  unsigned int v3; // [esp+4h] [ebp-8h] BYREF

  if ( ((int (__thiscall *)(HRESULT (__stdcall *)(IKnownFolder *, KF_REDIRECTION_CAPABILITIES *), struct IKnownFolder *, unsigned int *))a2->lpVtbl->GetRedirectionCapabilities)(
         a2->lpVtbl->GetRedirectionCapabilities,
         a2,
         &v3) < 0 )
    return 0;
  else
    return BYTE1(v3) & 1;
}
