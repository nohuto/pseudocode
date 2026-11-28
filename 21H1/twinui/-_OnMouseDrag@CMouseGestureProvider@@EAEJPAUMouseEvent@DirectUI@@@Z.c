/*
 * XREFs of ?_OnMouseDrag@CMouseGestureProvider@@EAEJPAUMouseEvent@DirectUI@@@Z @ 0x102B8AC0
 * Callers:
 *     <none>
 * Callees:
 *     ?_SendGestureDetected@CMouseGestureProvider@@AAEXW4GESTURE_PROVIDER_GESTURE@@MMPA_N@Z @ 0x102B8C1B (-_SendGestureDetected@CMouseGestureProvider@@AAEXW4GESTURE_PROVIDER_GESTURE@@MMPA_N@Z.c)
 *     ?_SendMotionDetected@CMouseGestureProvider@@AAEXMM@Z @ 0x102B8C8E (-_SendMotionDetected@CMouseGestureProvider@@AAEXMM@Z.c)
 *     ?DUI_GetElementRootHWND@@YGJPAVElement@DirectUI@@PAPAUHWND__@@@Z @ 0x103CCB51 (-DUI_GetElementRootHWND@@YGJPAVElement@DirectUI@@PAPAUHWND__@@@Z.c)
 *     ?DUI_GetMouseEventAbsolutePos@@YGJPAVElement@DirectUI@@PBUtagPOINT@@PAU3@@Z @ 0x103CCC57 (-DUI_GetMouseEventAbsolutePos@@YGJPAVElement@DirectUI@@PBUtagPOINT@@PAU3@@Z.c)
 */

int __userpurge CMouseGestureProvider::_OnMouseDrag@<eax>(
        CMouseGestureProvider *this@<ecx>,
        const struct tagPOINT *a2@<ebx>,
        struct DirectUI::Element *a3@<edi>,
        struct DirectUI::MouseEvent *a4)
{
  DirectUI::Element *v5; // ecx
  double y; // st7
  float v8; // [esp+4h] [ebp-30h]
  float v9; // [esp+8h] [ebp-2Ch]
  struct tagPOINT *v10; // [esp+10h] [ebp-24h]
  HWND *v11; // [esp+14h] [ebp-20h]
  struct tagPOINT v12; // [esp+18h] [ebp-1Ch] BYREF
  int v13; // [esp+20h] [ebp-14h] BYREF
  int v14; // [esp+24h] [ebp-10h]
  float x; // [esp+2Ch] [ebp-8h]
  char v16; // [esp+33h] [ebp-1h] BYREF

  if ( *((_BYTE *)this + 29) && DUI_GetElementRootHWND(a3, v11) >= 0 )
  {
    v13 = 0;
    v14 = 0;
    DUI_GetMouseEventAbsolutePos((struct DirectUI::Element *)&v13, a2, v10);
    if ( !*((_BYTE *)this + 30)
      && (*((_BYTE *)this + 31)
       || (int)abs32(v13 - *((_DWORD *)this + 13)) > CMouseGestureProvider::s_uMinimumMouseDrag
       || (int)abs32(v14 - *((_DWORD *)this + 14)) > CMouseGestureProvider::s_uMinimumMouseDrag) )
    {
      v5 = (DirectUI::Element *)*((_DWORD *)this + 8);
      v12.x = 0;
      v12.y = 0;
      DirectUI::Element::MapElementPoint(v5, *(struct DirectUI::Element **)a4, (const struct tagPOINT *)a4 + 3, &v12);
      y = (double)v12.y;
      *((_BYTE *)this + 30) = 1;
      x = y;
      v8 = x;
      x = (float)v12.x;
      CMouseGestureProvider::_SendGestureDetected(this, 12, LODWORD(x), LODWORD(v8), &v16);
    }
    x = (float)v14;
    v9 = x;
    x = (float)v13;
    CMouseGestureProvider::_SendMotionDetected(this, x, v9);
  }
  return 0;
}
