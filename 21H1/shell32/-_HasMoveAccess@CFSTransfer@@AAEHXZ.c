/*
 * XREFs of ?_HasMoveAccess@CFSTransfer@@AAEHXZ @ 0x69C188BD
 * Callers:
 *     ?_SameVolumeMoveOrRename@CFSTransfer@@AAEJK_NPAPAUIShellItem@@@Z @ 0x69C19DBF (-_SameVolumeMoveOrRename@CFSTransfer@@AAEJK_NPAPAUIShellItem@@@Z.c)
 * Callees:
 *     ?CheckAccess@@YGJPBGKPAK@Z @ 0x69C128E0 (-CheckAccess@@YGJPBGKPAK@Z.c)
 */

int __thiscall CFSTransfer::_HasMoveAccess(const WCHAR **this)
{
  int v2; // esi
  unsigned int v4; // [esp+0h] [ebp-Ch]
  unsigned int v5; // [esp+0h] [ebp-Ch]
  unsigned int *v6; // [esp+4h] [ebp-8h]
  unsigned int *v7; // [esp+4h] [ebp-8h]
  unsigned __int16 v8[2]; // [esp+8h] [ebp-4h] BYREF

  if ( CheckAccess(0x110000u, this[29], v8, v4, v6) < 0 )
    return 0;
  if ( (*(_DWORD *)v8 & 0x110000) == 0 )
    return 0;
  v2 = 1;
  if ( this[38] )
  {
    if ( CheckAccess(4u, this[37], v8, v5, v7) < 0 || (v8[0] & 4) == 0 )
      return 0;
  }
  return v2;
}
