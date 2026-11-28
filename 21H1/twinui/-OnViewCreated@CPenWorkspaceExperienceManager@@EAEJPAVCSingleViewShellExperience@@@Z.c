/*
 * XREFs of ?OnViewCreated@CPenWorkspaceExperienceManager@@EAEJPAVCSingleViewShellExperience@@@Z @ 0x10252FC0
 * Callers:
 *     <none>
 * Callees:
 *     ?Instance@SingleViewExperienceLogging@@KGPAV1@XZ @ 0x100CB264 (-Instance@SingleViewExperienceLogging@@KGPAV1@XZ.c)
 *     __tlgWriteTransfer_EventWriteTransfer@24 @ 0x100CD1B4 (__tlgWriteTransfer_EventWriteTransfer@24.c)
 *     ?Return_Hr@in1diag3@details@wil@@YGXPAXIPBDJ@Z @ 0x100E4757 (-Return_Hr@in1diag3@details@wil@@YGXPAXIPBDJ@Z.c)
 *     @__security_check_cookie@4 @ 0x10126360 (@__security_check_cookie@4.c)
 *     ?SizeWindowForHome@CPenWorkspaceExperienceManager@@AAEJXZ @ 0x1025438C (-SizeWindowForHome@CPenWorkspaceExperienceManager@@AAEJXZ.c)
 *     ?WindowFromViewWrapper@ExperienceManagerUtils@@YGPAUHWND__@@PAUIViewWrapper@ViewManagerInterop@Shell@Internal@Windows@@@Z @ 0x1025B9FE (-WindowFromViewWrapper@ExperienceManagerUtils@@YGPAUHWND__@@PAUIViewWrapper@ViewManagerInterop@S.c)
 */

int __thiscall CPenWorkspaceExperienceManager::OnViewCreated(
        CPenWorkspaceExperienceManager *this,
        struct CSingleViewShellExperience *a2)
{
  _DWORD *v3; // eax
  HWND v4; // eax
  HWND v5; // esi
  int v6; // edx
  ExperienceManagerUtils *v8; // [esp+0h] [ebp-3Ch]
  unsigned int v9; // [esp+0h] [ebp-3Ch]
  struct Windows::Internal::Shell::ViewManagerInterop::IViewWrapper *v10; // [esp+4h] [ebp-38h]
  const char *v11; // [esp+4h] [ebp-38h]
  int v12; // [esp+8h] [ebp-34h]
  _BYTE v13[36]; // [esp+10h] [ebp-2Ch] BYREF
  int retaddr; // [esp+40h] [ebp+4h]

  v3 = (_DWORD *)*((_DWORD *)SingleViewExperienceLogging::Instance() + 1);
  if ( *v3 > 5u )
    _tlgWriteTransfer_EventWriteTransfer(
      (int)v3,
      (unsigned __int8 *)byte_10055619,
      0,
      0,
      2u,
      (PEVENT_DATA_DESCRIPTOR)v13);
  *((_DWORD *)this + 94) = 0;
  v4 = ExperienceManagerUtils::WindowFromViewWrapper(v8, v10);
  v5 = v4;
  if ( v4 )
  {
    if ( !SetPropW(v4, L"UIA_WindowPatternEnabled", HANDLE_FLAG_INHERIT) )
    {
      v6 = 998;
LABEL_6:
      wil::details::in1diag3::Return_Hr(
        v6,
        retaddr,
        (wil::details::in1diag3 *)"shell\\twinui\\experiencemanagers\\lib\\penworkspaceexperiencemanager.cpp",
        (void *)0x80004005,
        v9,
        v11,
        v12);
      return -2147467259;
    }
    if ( !SetPropW(v5, L"NoAnimationOffscreenMovement", HANDLE_FLAG_INHERIT) )
    {
      v6 = 1000;
      goto LABEL_6;
    }
  }
  SetPropW(v5, L"ConsiderByRealmActivationHistory", HANDLE_FLAG_INHERIT);
  if ( !*((_DWORD *)this + 104) )
    CPenWorkspaceExperienceManager::SizeWindowForHome((CPenWorkspaceExperienceManager *)((char *)this - 48));
  return 0;
}
