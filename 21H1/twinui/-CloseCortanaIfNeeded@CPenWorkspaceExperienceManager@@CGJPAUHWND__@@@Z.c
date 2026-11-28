/*
 * XREFs of ?CloseCortanaIfNeeded@CPenWorkspaceExperienceManager@@CGJPAUHWND__@@@Z @ 0x10250309
 * Callers:
 *     ?PWSManagerLowLevelMouseHook@CPenWorkspaceExperienceManager@@CGJHIJ@Z @ 0x102535B0 (-PWSManagerLowLevelMouseHook@CPenWorkspaceExperienceManager@@CGJHIJ@Z.c)
 * Callees:
 *     ?InternalRelease@?$ComPtr@UIStorageItemInternalAvailableCrossProcess@@@WRL@Microsoft@@IAEKXZ @ 0x100A0D7B (-InternalRelease@-$ComPtr@UIStorageItemInternalAvailableCrossProcess@@@WRL@Microsoft@@IAEKXZ.c)
 *     ?Initialize@TraceLoggingProvider@wil@@MAEXXZ @ 0x100C7FA0 (-Initialize@TraceLoggingProvider@wil@@MAEXXZ.c)
 *     ?Return_Hr@in1diag3@details@wil@@YGXPAXIPBDJ@Z @ 0x100E4757 (-Return_Hr@in1diag3@details@wil@@YGXPAXIPBDJ@Z.c)
 *     ?_Log_Hr@in1diag3@details@wil@@YGXPAXIPBDJ@Z @ 0x10106A30 (-_Log_Hr@in1diag3@details@wil@@YGXPAXIPBDJ@Z.c)
 *     @__security_check_cookie@4 @ 0x10126360 (@__security_check_cookie@4.c)
 *     __EH_epilog3 @ 0x10126A35 (__EH_epilog3.c)
 *     __EH_prolog3 @ 0x10126A67 (__EH_prolog3.c)
 *     ??$As@UIImmersiveLauncherCortana@@@?$ComPtr@UIImmersiveLauncherCortana@@@WRL@Microsoft@@QBEJV?$ComPtrRef@V?$ComPtr@UIImmersiveLauncherCortana@@@WRL@Microsoft@@@Details@12@@Z @ 0x1024E40A (--$As@UIImmersiveLauncherCortana@@@-$ComPtr@UIImmersiveLauncherCortana@@@WRL@Microsoft@@QBEJV-$C.c)
 *     ?EnsureImmersiveShell@CPenWorkspaceExperienceManager@@AAEJXZ @ 0x10250891 (-EnsureImmersiveShell@CPenWorkspaceExperienceManager@@AAEJXZ.c)
 */

void *__thiscall CPenWorkspaceExperienceManager::CloseCortanaIfNeeded(void *this)
{
  int (__thiscall *v1)(_DWORD, _DWORD, void *, int *); // ecx
  void *v2; // eax
  void *v3; // eax
  void *v4; // esi
  int v6; // esi
  int (__thiscall *v7)(_DWORD, int, SID *, GUID *, _DWORD ***); // edi
  void *v8; // eax
  void *v9; // eax
  unsigned int v11; // [esp+0h] [ebp-28h]
  const char *v12; // [esp+4h] [ebp-24h]
  int v13; // [esp+8h] [ebp-20h]
  int v14; // [esp+10h] [ebp-18h] BYREF
  int v15; // [esp+14h] [ebp-14h] BYREF
  _DWORD **v16[3]; // [esp+18h] [ebp-10h] BYREF
  int v17; // [esp+24h] [ebp-4h]
  void *retaddr; // [esp+2Ch] [ebp+4h]

  v14 = 0;
  v1 = *(int (__thiscall **)(_DWORD, _DWORD, void *, int *))(**((_DWORD **)`anonymous namespace'::g_pwsExperienceManager
                                                              + 89)
                                                           + 72);
  v2 = (void *)v1(v1, *((_DWORD *)`anonymous namespace'::g_pwsExperienceManager + 89), this, &v14);
  if ( (int)v2 < 0 )
    wil::details::in1diag3::_Log_Hr(
      retaddr,
      (wil::details::in1diag3 *)"shell\\twinui\\experiencemanagers\\lib\\penworkspaceexperiencemanager.cpp",
      v2,
      v11,
      v12,
      v13);
  if ( v14 )
  {
    v3 = (void *)CPenWorkspaceExperienceManager::EnsureImmersiveShell(`anonymous namespace'::g_pwsExperienceManager);
    v4 = v3;
    if ( (int)v3 < 0 )
    {
      wil::details::in1diag3::Return_Hr(
        636,
        (int)retaddr,
        (wil::details::in1diag3 *)"shell\\twinui\\experiencemanagers\\lib\\penworkspaceexperiencemanager.cpp",
        v3,
        v11,
        v12,
        v13);
      return v4;
    }
    v16[0] = 0;
    v17 = 0;
    v6 = *((_DWORD *)`anonymous namespace'::g_pwsExperienceManager + 104);
    v7 = *(int (__thiscall **)(_DWORD, int, SID *, GUID *, _DWORD ***))(*(_DWORD *)v6 + 12);
    Microsoft::WRL::ComPtr<IStorageItemInternalAvailableCrossProcess>::InternalRelease((int *)v16);
    v8 = (void *)v7(v7, v6, &SID_ImmersiveLauncher, &_GUID_5ef7890f_319b_4259_8d0f_36e5ff0916ce, v16);
    v4 = v8;
    if ( (int)v8 < 0 )
    {
      wil::details::in1diag3::Return_Hr(
        638,
        (int)retaddr,
        (wil::details::in1diag3 *)"shell\\twinui\\experiencemanagers\\lib\\penworkspaceexperiencemanager.cpp",
        v8,
        v11,
        v12,
        v13);
LABEL_12:
      Microsoft::WRL::ComPtr<IStorageItemInternalAvailableCrossProcess>::InternalRelease((int *)v16);
      return v4;
    }
    v15 = 0;
    LOBYTE(v17) = 1;
    if ( Microsoft::WRL::ComPtr<IImmersiveLauncherCortana>::As<IImmersiveLauncherCortana>(v16, &v15) >= 0 )
    {
      v9 = (void *)(*((int (__thiscall **)(_DWORD, _DWORD **))*v16[0] + 5))((*v16[0])[5], v16[0]);
      v4 = v9;
      if ( (int)v9 < 0 )
      {
        wil::details::in1diag3::Return_Hr(
          642,
          (int)retaddr,
          (wil::details::in1diag3 *)"shell\\twinui\\experiencemanagers\\lib\\penworkspaceexperiencemanager.cpp",
          v9,
          v11,
          v12,
          v13);
        Microsoft::WRL::ComPtr<IStorageItemInternalAvailableCrossProcess>::InternalRelease(&v15);
        goto LABEL_12;
      }
    }
    *((_BYTE *)`anonymous namespace'::g_pwsExperienceManager + 440) = 0;
    Microsoft::WRL::ComPtr<IStorageItemInternalAvailableCrossProcess>::InternalRelease(&v15);
    Microsoft::WRL::ComPtr<IStorageItemInternalAvailableCrossProcess>::InternalRelease((int *)v16);
  }
  return 0;
}
