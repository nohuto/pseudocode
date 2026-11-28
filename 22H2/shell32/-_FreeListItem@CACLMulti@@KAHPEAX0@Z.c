/*
 * XREFs of ?_FreeListItem@CACLMulti@@KAHPEAX0@Z @ 0x1803AFA40
 * Callers:
 *     ?Append@CACLMulti@@UEAAJPEAUIUnknown@@@Z @ 0x1800F1350 (-Append@CACLMulti@@UEAAJPEAUIUnknown@@@Z.c)
 *     ?Remove@CACLMulti@@UEAAJPEAUIUnknown@@@Z @ 0x1803AF8C0 (-Remove@CACLMulti@@UEAAJPEAUIUnknown@@@Z.c)
 *     ?Reset@CACLMulti@@UEAAJXZ @ 0x1803AF980 (-Reset@CACLMulti@@UEAAJXZ.c)
 * Callees:
 *     ??$SafeRelease@UIUpdatableItemSet@@@@YAXPEAPEAUIUpdatableItemSet@@@Z @ 0x180031F34 (--$SafeRelease@UIUpdatableItemSet@@@@YAXPEAPEAUIUpdatableItemSet@@@Z.c)
 *     ??$SafeRelease@UIShellView@@@@YAXPEAPEAUIShellView@@@Z @ 0x180032438 (--$SafeRelease@UIShellView@@@@YAXPEAPEAUIShellView@@@Z.c)
 *     _guard_dispatch_icall_nop @ 0x180151490 (_guard_dispatch_icall_nop.c)
 */

__int64 __fastcall CACLMulti::_FreeListItem(__int64 *p, void *pData)
{
  __int64 v3; // rcx

  SafeRelease<IUpdatableItemSet>(p + 3);
  SafeRelease<IUpdatableItemSet>(p + 1);
  v3 = p[2];
  p[2] = 0LL;
  if ( v3 )
    (*(void (__fastcall **)(__int64))(*(_QWORD *)v3 + 16LL))(v3);
  SafeRelease<IShellView>(p);
  return 1LL;
}
