/*
 * XREFs of ?HasFocusIO@CBaseBar@@UAGJXZ @ 0x69CDC080
 * Callers:
 *     <none>
 * Callees:
 *     <none>
 */

int __stdcall CBaseBar::HasFocusIO(CBaseBar *this)
{
  return IUnknown_HasFocusIO(*((_DWORD *)this + 5));
}
