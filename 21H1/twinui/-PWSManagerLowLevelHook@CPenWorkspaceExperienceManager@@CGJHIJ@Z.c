/*
 * XREFs of ?PWSManagerLowLevelHook@CPenWorkspaceExperienceManager@@CGJHIJ@Z @ 0x102534B0
 * Callers:
 *     <none>
 * Callees:
 *     ?CloseNotesAndExperience@CPenWorkspaceExperienceManager@@CGJ_NK@Z @ 0x1025044B (-CloseNotesAndExperience@CPenWorkspaceExperienceManager@@CGJ_NK@Z.c)
 */

LRESULT __userpurge CPenWorkspaceExperienceManager::PWSManagerLowLevelHook@<edx:eax>(
        int nCode,
        WPARAM wParam,
        LPARAM a3)
{
  bool v3; // al
  bool v4; // bl
  bool v5; // cl
  LPARAM v7; // [esp+0h] [ebp-Ch]

  v3 = 0;
  v4 = 0;
  if ( !HIDWORD(wParam) )
    return CallNextHookEx(`anonymous namespace'::g_keyboardHook, nCode, wParam, v7);
  if ( *(_DWORD *)HIDWORD(wParam) != 91 && *(_DWORD *)HIDWORD(wParam) != 92 )
  {
    if ( *(_DWORD *)HIDWORD(wParam) == 164 || *(_DWORD *)HIDWORD(wParam) == 165 )
    {
      v5 = (_DWORD)wParam == 256 || (_DWORD)wParam == 260;
      `anonymous namespace'::g_altKeyPressed = v5;
    }
    goto LABEL_18;
  }
  if ( (_DWORD)wParam == 256 || (_DWORD)wParam == 260 )
  {
    `anonymous namespace'::g_winKeyPressed = 1;
    goto LABEL_16;
  }
  `anonymous namespace'::g_winKeyPressed = 0;
  if ( `anonymous namespace'::g_otherKeyPressed )
  {
LABEL_16:
    v3 = 0;
    goto LABEL_17;
  }
  v3 = 1;
LABEL_17:
  v4 = v3;
LABEL_18:
  if ( (_DWORD)wParam == 256 || (_DWORD)wParam == 260 )
  {
    v3 = `anonymous namespace'::g_altKeyPressed && *(_DWORD *)HIDWORD(wParam) == 9 || *(_DWORD *)HIDWORD(wParam) == 27;
    if ( `anonymous namespace'::g_winKeyPressed )
    {
      if ( *(_DWORD *)HIDWORD(wParam) == 67
        || *(_DWORD *)HIDWORD(wParam) == 81
        || *(_DWORD *)HIDWORD(wParam) == 83
        || *(_DWORD *)HIDWORD(wParam) == 88 )
      {
        v3 = 1;
      }
      else if ( *(_DWORD *)HIDWORD(wParam) != 91 && *(_DWORD *)HIDWORD(wParam) != 92 )
      {
        `anonymous namespace'::g_otherKeyPressed = 1;
      }
    }
  }
  if ( v3 )
    CPenWorkspaceExperienceManager::CloseNotesAndExperience(v4, *(_DWORD *)HIDWORD(wParam));
  return CallNextHookEx(`anonymous namespace'::g_keyboardHook, nCode, wParam, v7);
}
