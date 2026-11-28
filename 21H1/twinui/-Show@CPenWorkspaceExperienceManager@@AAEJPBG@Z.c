/*
 * XREFs of ?Show@CPenWorkspaceExperienceManager@@AAEJPBG@Z @ 0x10253D86
 * Callers:
 *     ?LaunchOrTogglePenWorkspaceInternal@CPenWorkspaceExperienceManager@@AAEJW4PenWorkspaceVerb@Experience@Shell@Internal@Windows@@UPoint@Foundation@6@@Z @ 0x10251B2E (-LaunchOrTogglePenWorkspaceInternal@CPenWorkspaceExperienceManager@@AAEJW4PenWorkspaceVerb@Exper.c)
 *     ?ShowInternal@CPenWorkspaceExperienceManager@@AAEJPBG@Z @ 0x1025412F (-ShowInternal@CPenWorkspaceExperienceManager@@AAEJPBG@Z.c)
 * Callees:
 *     ??$?0PAG@HStringReference@Wrappers@WRL@Microsoft@@QAE@ABQAGUDummy@Details@23@@Z @ 0x1009CEB6 (--$-0PAG@HStringReference@Wrappers@WRL@Microsoft@@QAE@ABQAGUDummy@Details@23@@Z.c)
 *     ?_Free@?$NativeString@V?$CoTaskMemPolicy@G@Internal@Windows@@@Internal@Windows@@AAEXXZ @ 0x100A3F04 (-_Free@-$NativeString@V-$CoTaskMemPolicy@G@Internal@Windows@@@Internal@Windows@@AAEXXZ.c)
 *     ?Instance@SingleViewExperienceLogging@@KGPAV1@XZ @ 0x100CB264 (-Instance@SingleViewExperienceLogging@@KGPAV1@XZ.c)
 *     __tlgWriteTransfer_EventWriteTransfer@24 @ 0x100CD1B4 (__tlgWriteTransfer_EventWriteTransfer@24.c)
 *     ?Return_Hr@in1diag3@details@wil@@YGXPAXIPBDJ@Z @ 0x100E4757 (-Return_Hr@in1diag3@details@wil@@YGXPAXIPBDJ@Z.c)
 *     @__security_check_cookie@4 @ 0x10126360 (@__security_check_cookie@4.c)
 *     __EH_epilog3_GS @ 0x10126A49 (__EH_epilog3_GS.c)
 *     __EH_prolog3_GS @ 0x10126A9A (__EH_prolog3_GS.c)
 *     ?Concat@?$NativeString@V?$CoTaskMemPolicy@G@Internal@Windows@@@Internal@Windows@@QAEJPBG@Z @ 0x101A9F2B (-Concat@-$NativeString@V-$CoTaskMemPolicy@G@Internal@Windows@@@Internal@Windows@@QAEJPBG@Z.c)
 *     ?CanLaunchPenWorkspace@CPenWorkspaceExperienceManager@@ABE_NXZ @ 0x10250050 (-CanLaunchPenWorkspace@CPenWorkspaceExperienceManager@@ABE_NXZ.c)
 *     ?ShowExperienceView@CPenWorkspaceExperienceManager@@AAEJXZ @ 0x10253ED8 (-ShowExperienceView@CPenWorkspaceExperienceManager@@AAEJXZ.c)
 *     ?SetArgs@CSingleViewShellExperience@@QAEJPAUHSTRING__@@@Z @ 0x1025D973 (-SetArgs@CSingleViewShellExperience@@QAEJPAUHSTRING__@@@Z.c)
 */

void *__thiscall CPenWorkspaceExperienceManager::Show(CPenWorkspaceExperienceManager *this, const unsigned __int16 *a2)
{
  _DWORD *v3; // eax
  _DWORD *v4; // eax
  void *v5; // esi
  int v6; // edx
  HSTRING_HEADER *v7; // eax
  unsigned int v9; // [esp+0h] [ebp-8Ch]
  const char *v10; // [esp+4h] [ebp-88h]
  int v11; // [esp+8h] [ebp-84h]
  int v12; // [esp+10h] [ebp-7Ch]
  const WCHAR *v13[3]; // [esp+14h] [ebp-78h] BYREF
  HSTRING_HEADER v14; // [esp+20h] [ebp-6Ch] BYREF
  int v15; // [esp+34h] [ebp-58h]
  _BYTE v16[32]; // [esp+38h] [ebp-54h] BYREF
  _BYTE v17[48]; // [esp+58h] [ebp-34h] BYREF
  int v18; // [esp+88h] [ebp-4h]
  int retaddr; // [esp+90h] [ebp+4h]

  v3 = (_DWORD *)*((_DWORD *)SingleViewExperienceLogging::Instance() + 1);
  if ( *v3 > 5u )
    _tlgWriteTransfer_EventWriteTransfer(
      (int)v3,
      (unsigned __int8 *)dword_100552BC,
      0,
      0,
      2u,
      (PEVENT_DATA_DESCRIPTOR)v17);
  if ( !CPenWorkspaceExperienceManager::CanLaunchPenWorkspace(this) )
  {
    v4 = (_DWORD *)*((_DWORD *)SingleViewExperienceLogging::Instance() + 1);
    if ( *v4 > 5u )
      _tlgWriteTransfer_EventWriteTransfer(
        (int)v4,
        (unsigned __int8 *)byte_10055409,
        0,
        0,
        2u,
        (PEVENT_DATA_DESCRIPTOR)v16);
    return 0;
  }
  if ( a2 && *a2 )
  {
    memset(v13, 0, sizeof(v13));
    v18 = 0;
    v5 = (void *)Windows::Internal::NativeString<Windows::Internal::CoTaskMemPolicy<unsigned short>>::Concat(
                   v13,
                   L"Windows.Internal.ShellExperience.PenWorkspace");
    if ( (int)v5 < 0 )
    {
      v6 = 1477;
LABEL_16:
      wil::details::in1diag3::Return_Hr(
        v6,
        retaddr,
        (wil::details::in1diag3 *)"shell\\twinui\\experiencemanagers\\lib\\penworkspaceexperiencemanager.cpp",
        v5,
        v9,
        v10,
        v11);
      v18 = -1;
      Windows::Internal::NativeString<Windows::Internal::CoTaskMemPolicy<unsigned short>>::_Free((int)v13);
      return v5;
    }
    v5 = (void *)Windows::Internal::NativeString<Windows::Internal::CoTaskMemPolicy<unsigned short>>::Concat(v13, L" ");
    if ( (int)v5 < 0 )
    {
      v6 = 1478;
      goto LABEL_16;
    }
    v5 = (void *)Windows::Internal::NativeString<Windows::Internal::CoTaskMemPolicy<unsigned short>>::Concat(v13, a2);
    if ( (int)v5 < 0 )
    {
      v6 = 1479;
      goto LABEL_16;
    }
    v7 = Microsoft::WRL::Wrappers::HStringReference::HStringReference(&v14, v13, v12);
    LOBYTE(v18) = 1;
    v5 = (void *)CSingleViewShellExperience::SetArgs(
                   (CPenWorkspaceExperienceManager *)((char *)this + 80),
                   (HSTRING)v7[1].Reserved.Reserved1);
    LOBYTE(v18) = 0;
    v15 = 0;
    if ( (int)v5 < 0 )
    {
      v6 = 1481;
      goto LABEL_16;
    }
    v18 = -1;
    Windows::Internal::NativeString<Windows::Internal::CoTaskMemPolicy<unsigned short>>::_Free((int)v13);
  }
  *((_DWORD *)this + 108) = _clock();
  *((_DWORD *)this + 106) = 1;
  CPenWorkspaceExperienceManager::ShowExperienceView(this);
  return 0;
}
