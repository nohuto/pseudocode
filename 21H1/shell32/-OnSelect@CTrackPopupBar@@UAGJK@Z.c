/*
 * XREFs of ?OnSelect@CTrackPopupBar@@UAGJK@Z @ 0x69CE9500
 * Callers:
 *     <none>
 * Callees:
 *     ?CancelMenu@CMenuAgent@@QAEXPBX@Z @ 0x69CE9277 (-CancelMenu@CMenuAgent@@QAEXPBX@Z.c)
 */

int __thiscall CTrackPopupBar::OnSelect(CMenuAgent *ecx0, const void **this, unsigned int a3)
{
  if ( a3 - 1 <= 1 )
    CMenuAgent::CancelMenu(ecx0, this[26]);
  return 0;
}
