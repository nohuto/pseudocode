/*
 * XREFs of ??$invoke@P6GXUwindow_dc@wil@@@ZAAU12@@wistd@@YGX$$QAP6GXUwindow_dc@wil@@@ZAAU12@@Z @ 0x101447A3
 * Callers:
 *     ?s_NotesBackgroundWndProc@NotesManager@@CGJPAUHWND__@@IIJ@Z @ 0x102FBDB0 (-s_NotesBackgroundWndProc@NotesManager@@CGJPAUHWND__@@IIJ@Z.c)
 * Callees:
 *     ?Initialize@TraceLoggingProvider@wil@@MAEXXZ @ 0x100C7FA0 (-Initialize@TraceLoggingProvider@wil@@MAEXXZ.c)
 */

int __fastcall wistd::invoke<void (__stdcall *)(wil::window_dc),wil::window_dc &>(_DWORD *a1, _DWORD *a2)
{
  return ((int (__thiscall *)(_DWORD, _DWORD, _DWORD))*a1)(*a1, *a2, a2[1]);
}
