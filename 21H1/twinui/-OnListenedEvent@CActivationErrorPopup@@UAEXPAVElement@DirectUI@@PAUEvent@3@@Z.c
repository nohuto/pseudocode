/*
 * XREFs of ?OnListenedEvent@CActivationErrorPopup@@UAEXPAVElement@DirectUI@@PAUEvent@3@@Z @ 0x101AE900
 * Callers:
 *     <none>
 * Callees:
 *     ??8@YG_NABVUID@@ABQ6G?AV0@XZ@Z @ 0x101A9B9B (--8@YG_NABVUID@@ABQ6G-AV0@XZ@Z.c)
 *     ?OnActionLink@CActivationErrorPopup@@QAEXXZ @ 0x101AE675 (-OnActionLink@CActivationErrorPopup@@QAEXXZ.c)
 */

void __thiscall CActivationErrorPopup::OnListenedEvent(
        DirectUI::Element **this,
        struct DirectUI::Element *a2,
        struct DirectUI::Event *a3)
{
  unsigned __int16 v4; // ax
  int v5; // [esp+8h] [ebp-4h] BYREF

  if ( *((_DWORD *)a3 + 3) == 2 )
  {
    v5 = DirectUI::TouchButton::Click;
    if ( operator==((_DWORD *)a3 + 1, &v5) )
    {
      v4 = StrToID(L"ActionLink");
      if ( *(struct DirectUI::Element **)a3 == DirectUI::Element::FindDescendent(this[14], v4) )
      {
        CActivationErrorPopup::OnActionLink((CActivationErrorPopup *)this);
        *((_BYTE *)a3 + 8) = 1;
      }
    }
  }
}
