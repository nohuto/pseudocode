/*
 * XREFs of ?LaunchCustomSketchApp@CPenWorkspaceExperienceManager@@AAEJXZ @ 0x102516F5
 * Callers:
 *     ?LaunchOrTogglePenWorkspaceInternal@CPenWorkspaceExperienceManager@@AAEJW4PenWorkspaceVerb@Experience@Shell@Internal@Windows@@UPoint@Foundation@6@@Z @ 0x10251B2E (-LaunchOrTogglePenWorkspaceInternal@CPenWorkspaceExperienceManager@@AAEJW4PenWorkspaceVerb@Exper.c)
 *     ?OnEventQueued@CPenWorkspaceExperienceManager@@EAEJPAVCSingleViewShellExperience@@PAUHSTRING__@@PAUIPropertySet@Collections@Foundation@Windows@@@Z @ 0x10252230 (-OnEventQueued@CPenWorkspaceExperienceManager@@EAEJPAVCSingleViewShellExperience@@PAUHSTRING__@@.c)
 * Callees:
 *     ?_Free@?$NativeString@V?$CoTaskMemPolicy@G@Internal@Windows@@@Internal@Windows@@AAEXXZ @ 0x100A3F04 (-_Free@-$NativeString@V-$CoTaskMemPolicy@G@Internal@Windows@@@Internal@Windows@@AAEXXZ.c)
 *     ?Instance@SingleViewExperienceLogging@@KGPAV1@XZ @ 0x100CB264 (-Instance@SingleViewExperienceLogging@@KGPAV1@XZ.c)
 *     __tlgWriteTransfer_EventWriteTransfer@24 @ 0x100CD1B4 (__tlgWriteTransfer_EventWriteTransfer@24.c)
 *     ?_Log_Hr@in1diag3@details@wil@@YGXPAXIPBDJ@Z @ 0x10106A30 (-_Log_Hr@in1diag3@details@wil@@YGXPAXIPBDJ@Z.c)
 *     @__security_check_cookie@4 @ 0x10126360 (@__security_check_cookie@4.c)
 *     __EH_epilog3_GS @ 0x10126A49 (__EH_epilog3_GS.c)
 *     __EH_prolog3_GS @ 0x10126A9A (__EH_prolog3_GS.c)
 *     _anonymous_namespace_::GetExternalAppName @ 0x10250BAC (_anonymous_namespace_--GetExternalAppName.c)
 *     ?LaunchAppAboveLock@CPenWorkspaceExperienceManager@@AAEJQBG0@Z @ 0x102513AD (-LaunchAppAboveLock@CPenWorkspaceExperienceManager@@AAEJQBG0@Z.c)
 *     ?LaunchAppBelowLock@CPenWorkspaceExperienceManager@@AAEJQBG0@Z @ 0x1025167F (-LaunchAppBelowLock@CPenWorkspaceExperienceManager@@AAEJQBG0@Z.c)
 */

int __thiscall CPenWorkspaceExperienceManager::LaunchCustomSketchApp(CPenWorkspaceExperienceManager *this)
{
  _DWORD *v2; // eax
  const unsigned __int16 *v3; // esi
  CPenWorkspaceExperienceManager *v4; // ecx
  void *v5; // eax
  unsigned int v7; // [esp+0h] [ebp-50h]
  const char *v8; // [esp+4h] [ebp-4Ch]
  int v9; // [esp+8h] [ebp-48h]
  char v10[4]; // [esp+10h] [ebp-40h] BYREF
  int v11; // [esp+14h] [ebp-3Ch]
  int v12; // [esp+18h] [ebp-38h]
  _BYTE v13[48]; // [esp+1Ch] [ebp-34h] BYREF
  int v14; // [esp+4Ch] [ebp-4h]
  void *retaddr; // [esp+54h] [ebp+4h]

  v2 = (_DWORD *)*((_DWORD *)SingleViewExperienceLogging::Instance() + 1);
  if ( *v2 > 5u )
    _tlgWriteTransfer_EventWriteTransfer(
      (int)v2,
      (unsigned __int8 *)&byte_10055277,
      0,
      0,
      2u,
      (PEVENT_DATA_DESCRIPTOR)v13);
  v3 = (const unsigned __int16 *)&pszDefault;
  *(_DWORD *)v10 = 0;
  v11 = 0;
  v12 = 0;
  v14 = 0;
  if ( !anonymous_namespace_::GetExternalAppName(v10) )
    v3 = *(const unsigned __int16 **)v10;
  if ( CPenWorkspaceExperienceManager::LaunchAppAboveLock(this, v3, (const unsigned __int16 *)&pszDefault) < 0 )
  {
    v5 = CPenWorkspaceExperienceManager::LaunchAppBelowLock(v4, v3, (const unsigned __int16 *)&pszDefault);
    if ( (int)v5 < 0 )
      wil::details::in1diag3::_Log_Hr(
        retaddr,
        (wil::details::in1diag3 *)"shell\\twinui\\experiencemanagers\\lib\\penworkspaceexperiencemanager.cpp",
        v5,
        v7,
        v8,
        v9);
  }
  v14 = -1;
  Windows::Internal::NativeString<Windows::Internal::CoTaskMemPolicy<unsigned short>>::_Free((int)v10);
  return 0;
}
