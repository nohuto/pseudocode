/*
 * XREFs of ?DeleteUrlEntry@CTravelLog@@UAGJPAUIUnknown@@IPAG@Z @ 0x69B85610
 * Callers:
 *     <none>
 * Callees:
 *     ?__empty_global_delete@@YAXPAXI@Z @ 0x698A8FD0 (-__empty_global_delete@@YAXPAXI@Z.c)
 *     _SHParseDisplayName@20 @ 0x69913D90 (_SHParseDisplayName@20.c)
 *     ?ILIsEqualIncludingHiddenEx@@YGHPBU_ITEMIDLIST_ABSOLUTE@@0W4IIEIHE@@@Z @ 0x699695AF (-ILIsEqualIncludingHiddenEx@@YGHPBU_ITEMIDLIST_ABSOLUTE@@0W4IIEIHE@@@Z.c)
 *     @__security_check_cookie@4 @ 0x6997BDB0 (@__security_check_cookie@4.c)
 *     ?_DeleteFrameSetEntry@CTravelLog@@IAEXPAUIUnknown@@PAVCTravelEntry@@@Z @ 0x69B867CE (-_DeleteFrameSetEntry@CTravelLog@@IAEXPAUIUnknown@@PAVCTravelEntry@@@Z.c)
 *     ?_FindEntryByPidl@CTravelLog@@IAEJPAUIUnknown@@PBU_ITEMIDLIST_ABSOLUTE@@PAPAVCTravelEntry@@@Z @ 0x69B86889 (-_FindEntryByPidl@CTravelLog@@IAEJPAUIUnknown@@PBU_ITEMIDLIST_ABSOLUTE@@PAPAVCTravelEntry@@@Z.c)
 */

int __stdcall CTravelLog::DeleteUrlEntry(
        CTravelLog *this,
        struct IUnknown *a2,
        unsigned int a3,
        unsigned __int16 *pszName)
{
  int v4; // esi
  int v5; // ebx
  struct CTravelEntry *v6; // ebx
  struct CTravelEntry *v8; // [esp+10h] [ebp-10h] BYREF
  void *v9; // [esp+14h] [ebp-Ch] BYREF
  LPITEMIDLIST ppidl; // [esp+18h] [ebp-8h] BYREF

  v4 = 0;
  v8 = this;
  v5 = -2147467259;
  if ( SHParseDisplayName(pszName, 0, &ppidl, 0, 0) >= 0 )
  {
    if ( !ILIsEqualIncludingHiddenEx(ppidl, *(const ITEMIDLIST **)(*((_DWORD *)v8 + 5) + 32), -1) )
    {
      v6 = v8;
      while ( CTravelLog::_FindEntryByPidl(
                (struct CTravelEntry *)((char *)v6 - 4),
                a2,
                (const struct _ITEMIDLIST_ABSOLUTE *)ppidl,
                &v8) >= 0 )
      {
        CTravelLog::_DeleteFrameSetEntry((struct CTravelEntry *)((char *)v6 - 4), a2, v8);
        ++v4;
      }
      v5 = 0;
    }
    CoTaskMemFree(ppidl);
    if ( v4
      && ((int (__thiscall *)(HRESULT (__cdecl *)(IUnknown *__hidden, const IID *, void **), struct IUnknown *, GUID *, void **))a2->QueryInterface)(
           a2->QueryInterface,
           a2,
           &_GUID_dfbc7e30_f9e5_455f_88f8_fa98c1e494ca,
           &v9) >= 0 )
    {
      (*(void (__thiscall **)(_DWORD, void *))(*(_DWORD *)v9 + 44))(*(_DWORD *)(*(_DWORD *)v9 + 44), v9);
      (*(void (__thiscall **)(_DWORD, void *))(*(_DWORD *)v9 + 8))(*(_DWORD *)(*(_DWORD *)v9 + 8), v9);
    }
  }
  return v5;
}
