/*
 * XREFs of ?InitializeSFB@CISFBand@@UEAAJPEAUIShellFolder@@PEBU_ITEMIDLIST_ABSOLUTE@@@Z @ 0x180553550
 * Callers:
 *     ?_GetIEnumIDList@CQuickLinks@@EEAAJKPEAPEAUIEnumIDList@@@Z @ 0x18055A7F0 (-_GetIEnumIDList@CQuickLinks@@EEAAJKPEAPEAUIEnumIDList@@@Z.c)
 *     ?_InternalInit@CQuickLinks@@AEAAJXZ @ 0x18055A9C8 (-_InternalInit@CQuickLinks@@AEAAJXZ.c)
 * Callees:
 *     _guard_dispatch_icall_nop @ 0x180151490 (_guard_dispatch_icall_nop.c)
 *     ILIsParentCSIDL @ 0x180556268 (ILIsParentCSIDL.c)
 *     ?SetShellFolder@CSFToolbar@@UEAAJPEAUIShellFolder@@PEBU_ITEMIDLIST_ABSOLUTE@@@Z @ 0x1805602E0 (-SetShellFolder@CSFToolbar@@UEAAJPEAUIShellFolder@@PEBU_ITEMIDLIST_ABSOLUTE@@@Z.c)
 */

__int64 __fastcall CISFBand::InitializeSFB(CISFBand *this, IUnknown *a2, ITEMIDLIST *a3)
{
  __int64 result; // rax

  if ( a3 && ((unsigned int)ILIsParentCSIDL(10, a3) || (unsigned int)ILIsParentCSIDL(32, a3)) )
    return 2147942487LL;
  result = CSFToolbar::SetShellFolder((CISFBand *)((char *)this - 168), a2, a3);
  if ( (int)result >= 0 )
    return (*(__int64 (__fastcall **)(char *))(*((_QWORD *)this - 21) + 376LL))((char *)this - 168);
  return result;
}
