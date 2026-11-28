/*
 * XREFs of ?_ExpandTextCondition@CItemStoreFilter@@AEAAJXZ @ 0x18044B570
 * Callers:
 *     ?SetTextFilterCondition@CItemStoreFilter@@UEAAJPEAUIFilterCondition@@@Z @ 0x18044B290 (-SetTextFilterCondition@CItemStoreFilter@@UEAAJPEAUIFilterCondition@@@Z.c)
 *     ?SetTextPropKeys@CItemStoreFilter@@UEAAJPEBU_tagpropertykey@@I@Z @ 0x18044B300 (-SetTextPropKeys@CItemStoreFilter@@UEAAJPEBU_tagpropertykey@@I@Z.c)
 * Callees:
 *     ??$SafeRelease@UIShellView@@@@YAXPEAPEAUIShellView@@@Z @ 0x180032438 (--$SafeRelease@UIShellView@@@@YAXPEAPEAUIShellView@@@Z.c)
 *     ExpandWordWheelFilter @ 0x180544A58 (ExpandWordWheelFilter.c)
 */

__int64 __fastcall CItemStoreFilter::_ExpandTextCondition(CItemStoreFilter *this)
{
  int v2; // edx
  __int64 result; // rax

  SafeRelease<IShellView>((__int64 *)this + 7);
  v2 = *((_DWORD *)this + 18);
  result = 0LL;
  if ( v2 )
  {
    if ( *((_QWORD *)this + 6) )
      return ExpandWordWheelFilter(*((struct _tagpropertykey **)this + 8), v2);
  }
  return result;
}
