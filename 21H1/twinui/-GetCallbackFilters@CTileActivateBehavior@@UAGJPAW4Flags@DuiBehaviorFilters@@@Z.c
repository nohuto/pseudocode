/*
 * XREFs of ?GetCallbackFilters@CTileActivateBehavior@@UAGJPAW4Flags@DuiBehaviorFilters@@@Z @ 0x100D2010
 * Callers:
 *     <none>
 * Callees:
 *     <none>
 */

int __stdcall CTileActivateBehavior::GetCallbackFilters(
        CTileActivateBehavior *this,
        enum DuiBehaviorFilters::Flags *a2)
{
  *(_DWORD *)a2 = 80;
  return 0;
}
