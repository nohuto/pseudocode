/*
 * XREFs of ?_ShouldAttemptHardLink@CFSTransfer@@AAE_NPAUIShellItem@@KK@Z @ 0x69C1A43D
 * Callers:
 *     ?CopyItem@CFSTransfer@@UAGJPAUIShellItem@@0PBGKW4COPY_ITEM_FLAGS@@PAPAU2@@Z @ 0x69C12AF0 (-CopyItem@CFSTransfer@@UAGJPAUIShellItem@@0PBGKW4COPY_ITEM_FLAGS@@PAPAU2@@Z.c)
 * Callees:
 *     ?CanDeletePath@@YGJPBG@Z @ 0x69C1263D (-CanDeletePath@@YGJPBG@Z.c)
 *     ?_ShouldExcludeFileFromHardLink@@YGHPBG@Z @ 0x69C1A479 (-_ShouldExcludeFileFromHardLink@@YGHPBG@Z.c)
 */

char __thiscall CFSTransfer::_ShouldAttemptHardLink(const WCHAR **this, struct IShellItem *a2, char a3, __int16 a4)
{
  char v4; // bl
  const unsigned __int16 *v6; // [esp+0h] [ebp-8h]

  v4 = 0;
  if ( (a3 & 0x10) == 0 && (a4 & 0x100) != 0 && CanDeletePath(this[29]) >= 0 )
    return _ShouldExcludeFileFromHardLink(v6) == 0;
  return v4;
}
