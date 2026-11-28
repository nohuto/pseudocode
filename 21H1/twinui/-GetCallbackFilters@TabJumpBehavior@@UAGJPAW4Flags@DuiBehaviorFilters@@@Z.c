/*
 * XREFs of ?GetCallbackFilters@TabJumpBehavior@@UAGJPAW4Flags@DuiBehaviorFilters@@@Z @ 0x100D2720
 * Callers:
 *     <none>
 * Callees:
 *     <none>
 */

int __stdcall TabJumpBehavior::GetCallbackFilters(TabJumpBehavior *this, enum DuiBehaviorFilters::Flags *a2)
{
  *(_DWORD *)a2 = 512;
  return 0;
}
