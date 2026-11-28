/*
 * XREFs of ?TryLock@CExtensionStateLock@@QAEJXZ @ 0x103DC587
 * Callers:
 *     ?AppendToPinnedList@CExtensionListItem@@UAGJXZ @ 0x103DA910 (-AppendToPinnedList@CExtensionListItem@@UAGJXZ.c)
 *     ?InsertToPinnedList@CExtensionListItem@@UAGJPAUIExtensionListItem@@@Z @ 0x103DBC70 (-InsertToPinnedList@CExtensionListItem@@UAGJPAUIExtensionListItem@@@Z.c)
 *     ?RemoveFromPinnedList@CExtensionListItem@@UAGJXZ @ 0x103DC320 (-RemoveFromPinnedList@CExtensionListItem@@UAGJXZ.c)
 *     ?SetHiddenState@CExtensionListItem@@UAGJH@Z @ 0x103DC440 (-SetHiddenState@CExtensionListItem@@UAGJH@Z.c)
 *     ?_Initialize@CExtensionList@@AAEJPBG0@Z @ 0x103DCDB0 (-_Initialize@CExtensionList@@AAEJPBG0@Z.c)
 * Callees:
 *     <none>
 */

int __thiscall CExtensionStateLock::TryLock(HANDLE *this)
{
  int v1; // esi

  if ( !*this )
    return -2147467259;
  v1 = 0;
  WaitForSingleObject(*this, 0xFFFFFFFF);
  return v1;
}
