/*
 * XREFs of ?DeleteIndexEntry@CTravelLog@@UAGJPAUIUnknown@@H@Z @ 0x69B85570
 * Callers:
 *     <none>
 * Callees:
 *     ?__empty_global_delete@@YAXPAXI@Z @ 0x698A8FD0 (-__empty_global_delete@@YAXPAXI@Z.c)
 *     ?_FindEntryByOffset@CTravelLog@@IAEJPAUIUnknown@@HPAPAVCTravelEntry@@@Z @ 0x69903A40 (-_FindEntryByOffset@CTravelLog@@IAEJPAUIUnknown@@HPAPAVCTravelEntry@@@Z.c)
 *     @__security_check_cookie@4 @ 0x6997BDB0 (@__security_check_cookie@4.c)
 *     ?_DeleteFrameSetEntry@CTravelLog@@IAEXPAUIUnknown@@PAVCTravelEntry@@@Z @ 0x69B867CE (-_DeleteFrameSetEntry@CTravelLog@@IAEXPAUIUnknown@@PAVCTravelEntry@@@Z.c)
 */

int __stdcall CTravelLog::DeleteIndexEntry(CTravelLog *this, struct IUnknown *a2, int a3)
{
  int EntryByOffset; // ebx
  struct CTravelEntry *v5; // [esp+4h] [ebp-8h] BYREF

  if ( !a3 )
    return -2147467259;
  EntryByOffset = CTravelLog::_FindEntryByOffset((CTravelLog *)((char *)this - 4), a2, a3, (struct IUnknown **)&v5);
  if ( EntryByOffset >= 0 )
  {
    CTravelLog::_DeleteFrameSetEntry((CTravelLog *)((char *)this - 4), a2, v5);
    if ( ((int (__thiscall *)(HRESULT (__cdecl *)(IUnknown *__hidden, const IID *, void **), struct IUnknown *, GUID *, struct CTravelEntry **))a2->QueryInterface)(
           a2->QueryInterface,
           a2,
           &_GUID_dfbc7e30_f9e5_455f_88f8_fa98c1e494ca,
           &v5) >= 0 )
    {
      (*(void (__thiscall **)(_DWORD, struct CTravelEntry *))(*(_DWORD *)v5 + 44))(*(_DWORD *)(*(_DWORD *)v5 + 44), v5);
      (*(void (__thiscall **)(_DWORD, struct CTravelEntry *))(*(_DWORD *)v5 + 8))(*(_DWORD *)(*(_DWORD *)v5 + 8), v5);
    }
  }
  return EntryByOffset;
}
