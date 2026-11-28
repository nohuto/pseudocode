/*
 * XREFs of ?LaunchOrTogglePenWorkspaceInternal@CPenWorkspaceExperienceManager@@AAEJW4PenWorkspaceVerb@Experience@Shell@Internal@Windows@@UPoint@Foundation@6@@Z @ 0x10251B2E
 * Callers:
 *     ?LaunchOrTogglePenWorkspace@CPenWorkspaceExperienceManager@@UAGJW4PenWorkspaceVerb@Experience@Shell@Internal@Windows@@@Z @ 0x10251A80 (-LaunchOrTogglePenWorkspace@CPenWorkspaceExperienceManager@@UAGJW4PenWorkspaceVerb@Experience@Sh.c)
 *     ?LaunchOrTogglePenWorkspaceFromPoint@CPenWorkspaceExperienceManager@@UAGJW4PenWorkspaceVerb@Experience@Shell@Internal@Windows@@UPoint@Foundation@6@@Z @ 0x10251AB0 (-LaunchOrTogglePenWorkspaceFromPoint@CPenWorkspaceExperienceManager@@UAGJW4PenWorkspaceVerb@Expe.c)
 *     ?LaunchOrTogglePenWorkspaceHome@CPenWorkspaceExperienceManager@@UAGJE@Z @ 0x10251AE0 (-LaunchOrTogglePenWorkspaceHome@CPenWorkspaceExperienceManager@@UAGJE@Z.c)
 * Callees:
 *     ?Instance@SingleViewExperienceLogging@@KGPAV1@XZ @ 0x100CB264 (-Instance@SingleViewExperienceLogging@@KGPAV1@XZ.c)
 *     ??$Write@U?$_tlgWrapperByVal@$03@@@?$_tlgWriteTemplate@$$A6GJPBU_tlgProvider_t@@PBXPBU_GUID@@2IPAU_EVENT_DATA_DESCRIPTOR@@@Z$1?_tlgWriteTransfer_EventWriteTransfer@@YGJ0122I3@ZPBU2@PBU2@@@SGJPBU_tlgProvider_t@@PBXPBU_GUID@@2ABU?$_tlgWrapperByVal@$03@@@Z @ 0x100CB2A7 (--$Write@U-$_tlgWrapperByVal@$03@@@-$_tlgWriteTemplate@$$A6GJPBU_tlgProvider_t@@PBXPBU_GUID@@2IP.c)
 *     ?Return_Hr@in1diag3@details@wil@@YGXPAXIPBDJ@Z @ 0x100E4757 (-Return_Hr@in1diag3@details@wil@@YGXPAXIPBDJ@Z.c)
 *     __ftol2_sse @ 0x10153DB1 (__ftol2_sse.c)
 *     ?LaunchCustomSketchApp@CPenWorkspaceExperienceManager@@AAEJXZ @ 0x102516F5 (-LaunchCustomSketchApp@CPenWorkspaceExperienceManager@@AAEJXZ.c)
 *     _anonymous_namespace_::LaunchExternalApp @ 0x10251789 (_anonymous_namespace_--LaunchExternalApp.c)
 *     ?LaunchHome@CPenWorkspaceExperienceManager@@AAEJXZ @ 0x102517B6 (-LaunchHome@CPenWorkspaceExperienceManager@@AAEJXZ.c)
 *     ?ReactivateApp@CPenWorkspaceExperienceManager@@AAEJPBG@Z @ 0x10253787 (-ReactivateApp@CPenWorkspaceExperienceManager@@AAEJPBG@Z.c)
 *     ?SetBorderAccent@CPenWorkspaceExperienceManager@@AAEJH@Z @ 0x10253C0C (-SetBorderAccent@CPenWorkspaceExperienceManager@@AAEJH@Z.c)
 *     ?Show@CPenWorkspaceExperienceManager@@AAEJPBG@Z @ 0x10253D86 (-Show@CPenWorkspaceExperienceManager@@AAEJPBG@Z.c)
 *     ?ShowInternal@CPenWorkspaceExperienceManager@@AAEJPBG@Z @ 0x1025412F (-ShowInternal@CPenWorkspaceExperienceManager@@AAEJPBG@Z.c)
 */

int __userpurge CPenWorkspaceExperienceManager::LaunchOrTogglePenWorkspaceInternal@<eax>(
        CPenWorkspaceExperienceManager *a1@<ecx>,
        int a2@<ebx>,
        int a3,
        float a4,
        float a5)
{
  unsigned int *v6; // ecx
  void *v8; // eax
  void *v9; // esi
  unsigned int v10; // [esp+0h] [ebp-10h]
  const char *v11; // [esp+4h] [ebp-Ch]
  int v12; // [esp+8h] [ebp-8h]
  int v13; // [esp+Ch] [ebp-4h] BYREF
  int retaddr; // [esp+14h] [ebp+4h]

  v6 = (unsigned int *)*((_DWORD *)SingleViewExperienceLogging::Instance() + 1);
  if ( *v6 > 5 )
  {
    v13 = a3;
    _tlgWriteTemplate<long __stdcall (_tlgProvider_t const *,void const *,_GUID const *,_GUID const *,unsigned int,_EVENT_DATA_DESCRIPTOR *),&long _tlgWriteTransfer_EventWriteTransfer(_tlgProvider_t const *,void const *,_GUID const *,_GUID const *,unsigned int,_EVENT_DATA_DESCRIPTOR *),_GUID const *,_GUID const *>::Write<_tlgWrapperByVal<4>>(
      (int)v6,
      (int)dword_10055110,
      0,
      (int)v6,
      (int)&v13);
  }
  *((_DWORD *)a1 + 83) = (int)a4;
  *((_DWORD *)a1 + 116) = a3;
  *((_DWORD *)a1 + 84) = (int)a5;
  switch ( a3 )
  {
    case 0:
      return CPenWorkspaceExperienceManager::LaunchHome(a1, a2);
    case 1:
      return CPenWorkspaceExperienceManager::ShowInternal(a1, L"LaunchMode=Remember");
    case 2:
      if ( anonymous_namespace_::LaunchExternalApp(v6) )
        return CPenWorkspaceExperienceManager::LaunchCustomSketchApp(a1);
      else
        return CPenWorkspaceExperienceManager::ShowInternal(a1, L"LaunchMode=Create");
    case 3:
      CPenWorkspaceExperienceManager::SetBorderAccent(a1, 0);
      if ( *((_DWORD *)a1 + 25) == 2 )
      {
        return CPenWorkspaceExperienceManager::ReactivateApp(a1, L"LaunchMode=Capture");
      }
      else
      {
        v8 = (void *)CPenWorkspaceExperienceManager::Show(a1, L"LaunchMode=Capture");
        v9 = v8;
        if ( (int)v8 < 0 )
          wil::details::in1diag3::Return_Hr(
            1679,
            retaddr,
            (wil::details::in1diag3 *)"shell\\twinui\\experiencemanagers\\lib\\penworkspaceexperiencemanager.cpp",
            v8,
            v10,
            v11,
            v12);
        return (int)v9;
      }
    default:
      return 0;
  }
}
