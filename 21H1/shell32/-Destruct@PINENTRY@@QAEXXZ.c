/*
 * XREFs of ?Destruct@PINENTRY@@QAEXXZ @ 0x69B2E9F6
 * Callers:
 *     ?ReplacePidl@CPinList@@QAEJPAVCPinnedList@@PBU_ITEMIDLIST_ABSOLUTE@@1W4PinnedListModifyFlags@@PAPAU3@@Z @ 0x699A123A (-ReplacePidl@CPinList@@QAEJPAVCPinnedList@@PBU_ITEMIDLIST_ABSOLUTE@@1W4PinnedListModifyFlags@@PA.c)
 * Callees:
 *     <none>
 */

void __thiscall PINENTRY::Destruct(PINENTRY *this)
{
  CoTaskMemFree(*(LPVOID *)this);
  *((_DWORD *)this + 4) = 0;
  SafeRelease<ICapabilities>((int *)this + 1);
}
