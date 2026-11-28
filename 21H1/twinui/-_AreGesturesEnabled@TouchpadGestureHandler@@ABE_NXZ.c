/*
 * XREFs of ?_AreGesturesEnabled@TouchpadGestureHandler@@ABE_NXZ @ 0x103B988C
 * Callers:
 *     ?ProcessInteractionContextOutput@TouchpadGestureHandler@@UAGJPBUInteractionContextOutputInfo@@PBUINTERACTION_CONTEXT_OUTPUT@@@Z @ 0x103B9500 (-ProcessInteractionContextOutput@TouchpadGestureHandler@@UAGJPBUInteractionContextOutputInfo@@PB.c)
 * Callees:
 *     ??$wnf_query_nothrow@K@wil@@YGJABU_WNF_STATE_NAME@@PA_NPAKPAUWNF_CHANGE_STAMP_STRUCT@0@@Z @ 0x1009F3A5 (--$wnf_query_nothrow@K@wil@@YGJABU_WNF_STATE_NAME@@PA_NPAKPAUWNF_CHANGE_STAMP_STRUCT@0@@Z.c)
 */

bool __thiscall TouchpadGestureHandler::_AreGesturesEnabled(TouchpadGestureHandler *this)
{
  int Buffer; // [esp+0h] [ebp-8h] BYREF
  char v3; // [esp+7h] [ebp-1h] BYREF

  Buffer = 1;
  v3 = 0;
  return (wil::wnf_query_nothrow<unsigned long>(&WNF_SHEL_LOCKSCREEN_ACTIVE, &v3, &Buffer, (int)this) & 0x80000000) != 0
      || !v3
      || Buffer == 0;
}
