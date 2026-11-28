/*
 * XREFs of ??$wnf_publish@I@wil@@YGXABU_WNF_STATE_NAME@@ABI@Z @ 0x100D54B2
 * Callers:
 *     ?RaiseWnfIfStateChanged@QuietHoursService@@AAEXXZ @ 0x100D5057 (-RaiseWnfIfStateChanged@QuietHoursService@@AAEXXZ.c)
 * Callees:
 *     ?_Throw_Hr@in1diag3@details@wil@@YGXPAXIPBDJ@Z @ 0x1012E7E6 (-_Throw_Hr@in1diag3@details@wil@@YGXPAXIPBDJ@Z.c)
 */

void *__fastcall wil::wnf_publish<unsigned int>(int a1, const void *a2)
{
  void *result; // eax
  unsigned int v3; // [esp-18h] [ebp-18h]
  const char *v4; // [esp-14h] [ebp-14h]
  int v5; // [esp-10h] [ebp-10h]

  result = (void *)((unsigned int)&_ImageBase | RtlPublishWnfStateData(
                                                  WNF_SHEL_QUIET_MOMENT_SHELL_MODE_CHANGED,
                                                  0,
                                                  a2,
                                                  4u,
                                                  0));
  if ( (int)result < 0 )
  {
    wil::details::in1diag3::_Throw_Hr(
      (wil::details::in1diag3 *)"onecore\\internal\\sdk\\inc\\wil\\Resource.h",
      result,
      v3,
      v4,
      v5);
    __debugbreak();
  }
  return result;
}
