/*
 * XREFs of ?DeleteEntry@CTravelLog@@UAGJPAUIUnknown@@PAUITravelLogEntry@@@Z @ 0x69B854D0
 * Callers:
 *     <none>
 * Callees:
 *     ?__empty_global_delete@@YAXPAXI@Z @ 0x698A8FD0 (-__empty_global_delete@@YAXPAXI@Z.c)
 *     @__security_check_cookie@4 @ 0x6997BDB0 (@__security_check_cookie@4.c)
 *     ?_DeleteFrameSetEntry@CTravelLog@@IAEXPAUIUnknown@@PAVCTravelEntry@@@Z @ 0x69B867CE (-_DeleteFrameSetEntry@CTravelLog@@IAEXPAUIUnknown@@PAVCTravelEntry@@@Z.c)
 *     ?_FindEntryByPunk@CTravelLog@@IAEJPAUIUnknown@@PAUITravelLogEntry@@PAPAVCTravelEntry@@@Z @ 0x69B868E9 (-_FindEntryByPunk@CTravelLog@@IAEJPAUIUnknown@@PAUITravelLogEntry@@PAPAVCTravelEntry@@@Z.c)
 */

int __stdcall CTravelLog::DeleteEntry(struct CTravelEntry **this, struct IUnknown *a2, struct ITravelLogEntry *a3)
{
  int EntryByPunk; // edi
  struct CTravelEntry *v5; // [esp+Ch] [ebp-Ch] BYREF
  void *v6; // [esp+10h] [ebp-8h] BYREF

  EntryByPunk = CTravelLog::_FindEntryByPunk((CTravelLog *)(this - 1), a2, a3, &v5);
  if ( EntryByPunk < 0 || v5 == this[5] )
    return -2147467259;
  CTravelLog::_DeleteFrameSetEntry((CTravelLog *)(this - 1), a2, v5);
  if ( ((int (__thiscall *)(HRESULT (__cdecl *)(IUnknown *__hidden, const IID *, void **), struct IUnknown *, GUID *, void **))a2->QueryInterface)(
         a2->QueryInterface,
         a2,
         &_GUID_dfbc7e30_f9e5_455f_88f8_fa98c1e494ca,
         &v6) >= 0 )
  {
    (*(void (__thiscall **)(_DWORD, void *))(*(_DWORD *)v6 + 44))(*(_DWORD *)(*(_DWORD *)v6 + 44), v6);
    (*(void (__thiscall **)(_DWORD, void *))(*(_DWORD *)v6 + 8))(*(_DWORD *)(*(_DWORD *)v6 + 8), v6);
  }
  return EntryByPunk;
}
