/*
 * XREFs of _CommonRestart@8 @ 0x69A92900
 * Callers:
 *     ?ShutdownThreadProc@@YGKPAX@Z @ 0x69A92700 (-ShutdownThreadProc@@YGKPAX@Z.c)
 *     _RestartDialogEx@16 @ 0x69A92AE0 (_RestartDialogEx@16.c)
 * Callees:
 *     ?SetPrivilegeAttribute@@YGKPBGKPAK@Z @ 0x69CEBDAC (-SetPrivilegeAttribute@@YGKPBGKPAK@Z.c)
 */

BOOL __fastcall CommonRestart(unsigned int a1, DWORD a2)
{
  int v3; // esi
  BOOL v5; // eax
  BOOL v6; // esi
  unsigned int v8; // [esp+0h] [ebp-18h]
  unsigned int v9; // [esp+0h] [ebp-18h]
  unsigned int *v10; // [esp+4h] [ebp-14h]
  unsigned int *v11; // [esp+4h] [ebp-14h]
  unsigned __int16 v12[2]; // [esp+10h] [ebp-8h] BYREF
  unsigned int v13; // [esp+14h] [ebp-4h]

  v3 = 0;
  if ( a1 == 1 && IsPwrShutdownAllowed() )
    v3 = 8;
  v13 = SetPrivilegeAttribute(v12, v8, v10);
  if ( a1 != 1 )
  {
LABEL_8:
    if ( a1 > 2 )
      goto LABEL_11;
    goto LABEL_9;
  }
  if ( GetKeyState(160) >= 0 && GetKeyState(161) >= 0 )
  {
    v3 |= 0x400000u;
    NtPowerInformation(SetShutdownSelectedTime, 0, 0, 0, 0);
    goto LABEL_8;
  }
LABEL_9:
  if ( GetKeyState(17) < 0 )
    v3 |= 4u;
LABEL_11:
  v5 = ExitWindowsEx(a1 | v3, a2);
  v6 = v5;
  if ( v13 )
  {
    if ( !v5 )
      _ShellMessageBoxW(g_hinst, 0, (LPCWSTR)((a1 != 1) + 33282), (LPCWSTR)((a1 != 1) + 33280), 0x10u);
  }
  else
  {
    SetPrivilegeAttribute(0, v9, v11);
  }
  return v6;
}
