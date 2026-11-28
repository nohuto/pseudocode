/*
 * XREFs of ?QueryContinue@CPostBootReminder@@UAGJXZ @ 0x69B5C9F0
 * Callers:
 *     <none>
 * Callees:
 *     <none>
 */

BOOL __stdcall CPostBootReminder::QueryContinue(CPostBootReminder *this)
{
  return *((_BYTE *)this + 532) == 0;
}
