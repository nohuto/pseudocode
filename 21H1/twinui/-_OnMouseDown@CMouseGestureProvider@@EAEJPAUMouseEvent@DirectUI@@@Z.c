/*
 * XREFs of ?_OnMouseDown@CMouseGestureProvider@@EAEJPAUMouseEvent@DirectUI@@@Z @ 0x102B8A10
 * Callers:
 *     <none>
 * Callees:
 *     ?Initialize@TraceLoggingProvider@wil@@MAEXXZ @ 0x100C7FA0 (-Initialize@TraceLoggingProvider@wil@@MAEXXZ.c)
 *     ?ClientToScreen@CPoint@Geometry@@SG?AU12@PAUHWND__@@ABUtagPOINT@@@Z @ 0x102B87D7 (-ClientToScreen@CPoint@Geometry@@SG-AU12@PAUHWND__@@ABUtagPOINT@@@Z.c)
 *     ?_SendGestureDetected@CMouseGestureProvider@@AAEXW4GESTURE_PROVIDER_GESTURE@@MMPA_N@Z @ 0x102B8C1B (-_SendGestureDetected@CMouseGestureProvider@@AAEXW4GESTURE_PROVIDER_GESTURE@@MMPA_N@Z.c)
 *     ?DUI_GetElementRootHWND@@YGJPAVElement@DirectUI@@PAPAUHWND__@@@Z @ 0x103CCB51 (-DUI_GetElementRootHWND@@YGJPAVElement@DirectUI@@PAPAUHWND__@@@Z.c)
 *     ?DUI_GetMouseEventAbsolutePos@@YGJPAVElement@DirectUI@@PBUtagPOINT@@PAU3@@Z @ 0x103CCC57 (-DUI_GetMouseEventAbsolutePos@@YGJPAVElement@DirectUI@@PBUtagPOINT@@PAU3@@Z.c)
 */

int __thiscall CMouseGestureProvider::_OnMouseDown(CMouseGestureProvider *this, const struct tagPOINT *a2)
{
  DirectUI::Element *v3; // ecx
  DirectUI::Element *TopLevel; // eax
  struct DirectUI::Element *x; // [esp+0h] [ebp-34h]
  float v7; // [esp+4h] [ebp-30h]
  const struct tagPOINT *v8; // [esp+Ch] [ebp-28h]
  struct DirectUI::Element *v9; // [esp+Ch] [ebp-28h]
  struct tagPOINT *v10; // [esp+10h] [ebp-24h]
  HWND *v11; // [esp+10h] [ebp-24h]
  tagPOINT v12; // [esp+18h] [ebp-1Ch] BYREF
  struct tagPOINT v13; // [esp+20h] [ebp-14h] BYREF
  float y; // [esp+28h] [ebp-Ch]
  HWND v15; // [esp+2Ch] [ebp-8h]
  char v16; // [esp+33h] [ebp-1h] BYREF

  *((_BYTE *)this + 29) = 1;
  DUI_GetMouseEventAbsolutePos((CMouseGestureProvider *)((char *)this + 52), v8, v10);
  if ( DUI_GetElementRootHWND(v9, v11) >= 0 )
  {
    v3 = (DirectUI::Element *)*((_DWORD *)this + 8);
    v13.x = 0;
    v13.y = 0;
    x = (struct DirectUI::Element *)a2->x;
    TopLevel = DirectUI::Element::GetTopLevel(v3);
    DirectUI::Element::MapElementPoint(TopLevel, x, a2 + 3, &v13);
    Geometry::CPoint::ClientToScreen(&v12, v15, &v13.x);
    y = (float)v12.y;
    v7 = y;
    y = (float)v12.x;
    CMouseGestureProvider::_SendGestureDetected(this, 17, LODWORD(y), LODWORD(v7), &v16);
    if ( *((_BYTE *)this + 31) )
    {
      (*(void (__thiscall **)(CMouseGestureProvider *, const struct tagPOINT *))(*(_DWORD *)this + 40))(this, a2);
      *((_BYTE *)this + 31) = 0;
    }
  }
  return 0;
}
