/*
 * XREFs of ?OnAttach@CTileActivateBehavior@@UAGJPAVElement@DirectUI@@@Z @ 0x100D10E0
 * Callers:
 *     <none>
 * Callees:
 *     <none>
 */

int __stdcall CTileActivateBehavior::OnAttach(CTileActivateBehavior *this, struct DirectUI::Element *a2)
{
  *((_DWORD *)this + 3) = a2;
  return 0;
}
