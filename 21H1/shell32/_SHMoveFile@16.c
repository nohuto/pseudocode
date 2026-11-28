/*
 * XREFs of _SHMoveFile@16 @ 0x69A11FF8
 * Callers:
 *     ?ResolveShortNameCollisions@@YGHPBG0PBU_WIN32_FIND_DATAW@@@Z @ 0x69C15796 (-ResolveShortNameCollisions@@YGHPBG0PBU_WIN32_FIND_DATAW@@@Z.c)
 *     ?_SameVolumeMoveOrRename@CFSTransfer@@AAEJK_NPAPAUIShellItem@@@Z @ 0x69C19DBF (-_SameVolumeMoveOrRename@CFSTransfer@@AAEJK_NPAPAUIShellItem@@@Z.c)
 * Callees:
 *     _SHChangeNotify@16 @ 0x69913320 (_SHChangeNotify@16.c)
 */

BOOL __fastcall SHMoveFile(const WCHAR *dwItem1, const WCHAR *a2, LONG wEventId, int a4)
{
  BOOL v5; // edi

  v5 = 0;
  if ( wcslen(a2) + 12 > 0x104 && (GetFileAttributesW(dwItem1) & 0x10) != 0 )
  {
    SetLastError(0xCEu);
  }
  else
  {
    v5 = MoveFileExW(dwItem1, a2, 2u);
    if ( v5 && wEventId && !IsNotifySuspended() )
      SHChangeNotify(wEventId, 5u, dwItem1, a2);
  }
  return v5;
}
