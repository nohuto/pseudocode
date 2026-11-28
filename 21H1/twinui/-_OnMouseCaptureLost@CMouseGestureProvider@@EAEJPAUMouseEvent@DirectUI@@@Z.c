/*
 * XREFs of ?_OnMouseCaptureLost@CMouseGestureProvider@@EAEJPAUMouseEvent@DirectUI@@@Z @ 0x102B89A0
 * Callers:
 *     <none>
 * Callees:
 *     ?_SendGestureDetected@CMouseGestureProvider@@AAEXW4GESTURE_PROVIDER_GESTURE@@MMPA_N@Z @ 0x102B8C1B (-_SendGestureDetected@CMouseGestureProvider@@AAEXW4GESTURE_PROVIDER_GESTURE@@MMPA_N@Z.c)
 */

int __thiscall CMouseGestureProvider::_OnMouseCaptureLost(CMouseGestureProvider *this, const struct tagPOINT *a2)
{
  DirectUI::Element *TopLevel; // eax
  struct DirectUI::Element *x; // [esp+0h] [ebp-20h]
  float v6; // [esp+4h] [ebp-1Ch]
  struct tagPOINT v7; // [esp+10h] [ebp-10h] BYREF
  float y; // [esp+18h] [ebp-8h]
  char v9; // [esp+1Fh] [ebp-1h] BYREF

  *((_BYTE *)this + 29) = 0;
  if ( *((_BYTE *)this + 30) )
  {
    *((_BYTE *)this + 30) = 0;
    v7.x = 0;
    v7.y = 0;
    x = (struct DirectUI::Element *)a2->x;
    TopLevel = DirectUI::Element::GetTopLevel(*((DirectUI::Element **)this + 8));
    DirectUI::Element::MapElementPoint(TopLevel, x, a2 + 3, &v7);
    y = (float)v7.y;
    v6 = y;
    y = (float)v7.x;
    CMouseGestureProvider::_SendGestureDetected(this, 15, LODWORD(y), LODWORD(v6), &v9);
  }
  return 0;
}
