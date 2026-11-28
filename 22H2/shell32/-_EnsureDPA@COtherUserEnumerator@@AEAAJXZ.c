/*
 * XREFs of ?_EnsureDPA@COtherUserEnumerator@@AEAAJXZ @ 0x18038A3C4
 * Callers:
 *     ?_CreateIDList@COtherUserEnumerator@@MEAAJPEAUIObjectWithOwner@@KPEAPEAU_ITEMID_CHILD@@@Z @ 0x180389E90 (-_CreateIDList@COtherUserEnumerator@@MEAAJPEAUIObjectWithOwner@@KPEAPEAU_ITEMID_CHILD@@@Z.c)
 *     ?_IncludeItem@COtherUserEnumerator@@MEAA_NPEAUIObjectWithOwner@@@Z @ 0x18038AD40 (-_IncludeItem@COtherUserEnumerator@@MEAA_NPEAUIObjectWithOwner@@@Z.c)
 * Callees:
 *     ?Create@?$CDPA_Base@UIExplorerCommand@@V?$CTContainer_PolicyRelease@UIExplorerCommand@@@@@@QEAAHH@Z @ 0x1800316E4 (-Create@-$CDPA_Base@UIExplorerCommand@@V-$CTContainer_PolicyRelease@UIExplorerCommand@@@@@@QEAAH.c)
 */

__int64 __fastcall COtherUserEnumerator::_EnsureDPA(COtherUserEnumerator *this)
{
  HDPA *v1; // rcx
  __int64 result; // rax

  v1 = (HDPA *)((char *)this + 48);
  result = 0LL;
  if ( !*v1 )
    return !CDPA_Base<IExplorerCommand,CTContainer_PolicyRelease<IExplorerCommand>>::Create(v1, 4) ? 0x8007000E : 0;
  return result;
}
