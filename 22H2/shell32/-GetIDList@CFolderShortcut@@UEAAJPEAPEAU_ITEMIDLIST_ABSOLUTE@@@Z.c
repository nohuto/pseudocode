/*
 * XREFs of ?GetIDList@CFolderShortcut@@UEAAJPEAPEAU_ITEMIDLIST_ABSOLUTE@@@Z @ 0x1803EAA40
 * Callers:
 *     ?GetIDList@CFolderShortcut@@W7EAAJPEAPEAU_ITEMIDLIST_ABSOLUTE@@@Z @ 0x180158990 (-GetIDList@CFolderShortcut@@W7EAAJPEAPEAU_ITEMIDLIST_ABSOLUTE@@@Z.c)
 * Callees:
 *     _guard_dispatch_icall_nop @ 0x180151490 (_guard_dispatch_icall_nop.c)
 *     ?_GetLink@CFolderShortcut@@AEAAJXZ @ 0x1803ECB60 (-_GetLink@CFolderShortcut@@AEAAJXZ.c)
 */

__int64 __fastcall CFolderShortcut::GetIDList(CFolderShortcut *this, struct _ITEMIDLIST_ABSOLUTE **a2)
{
  __int64 result; // rax

  result = CFolderShortcut::_GetLink((CFolderShortcut *)((char *)this - 16));
  if ( (int)result >= 0 )
    return (*(__int64 (__fastcall **)(_QWORD, struct _ITEMIDLIST_ABSOLUTE **))(**((_QWORD **)this + 20) + 32LL))(
             *((_QWORD *)this + 20),
             a2);
  *a2 = 0LL;
  return result;
}
