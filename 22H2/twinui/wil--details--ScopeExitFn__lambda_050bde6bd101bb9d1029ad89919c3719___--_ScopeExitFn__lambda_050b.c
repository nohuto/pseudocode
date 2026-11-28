/*
 * XREFs of wil::details::ScopeExitFn__lambda_050bde6bd101bb9d1029ad89919c3719___::_ScopeExitFn__lambda_050bde6bd101bb9d1029ad89919c3719___ @ 0x1800C52FC
 * Callers:
 *     ?PositionFlyout@CharmsBarStyleFlyoutExperienceManager@@UEAAJAEBURect@Foundation@Windows@@AEBUSize@34@@Z @ 0x180228560 (-PositionFlyout@CharmsBarStyleFlyoutExperienceManager@@UEAAJAEBURect@Foundation@Windows@@AEBUSiz.c)
 *     _CharmsBarStyleFlyoutExperienceManager::PositionFlyout_::_1_::dtor$0 @ 0x180228619 (_CharmsBarStyleFlyoutExperienceManager--PositionFlyout_--_1_--dtor$0.c)
 * Callees:
 *     _lambda_050bde6bd101bb9d1029ad89919c3719_::operator() @ 0x1800C531C (_lambda_050bde6bd101bb9d1029ad89919c3719_--operator().c)
 */

__int64 __fastcall wil::details::ScopeExitFn__lambda_050bde6bd101bb9d1029ad89919c3719___::_ScopeExitFn__lambda_050bde6bd101bb9d1029ad89919c3719___(
        __int64 a1)
{
  __int64 result; // rax

  if ( *(_BYTE *)(a1 + 16) )
  {
    *(_BYTE *)(a1 + 16) = 0;
    return lambda_050bde6bd101bb9d1029ad89919c3719_::operator()();
  }
  return result;
}
