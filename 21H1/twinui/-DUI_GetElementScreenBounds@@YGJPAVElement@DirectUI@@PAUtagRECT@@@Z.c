/*
 * XREFs of ?DUI_GetElementScreenBounds@@YGJPAVElement@DirectUI@@PAUtagRECT@@@Z @ 0x103CCBF8
 * Callers:
 *     ?GestureDetected@CRearrangeBehavior@@UAGXW4GESTURE_PROVIDER_GESTURE@@NNUCPoint@Geometry@@PA_N@Z @ 0x102AF780 (-GestureDetected@CRearrangeBehavior@@UAGXW4GESTURE_PROVIDER_GESTURE@@NNUCPoint@Geometry@@PA_N@Z.c)
 *     ?GetAutoScrollRegionForPoint@CRearrangeBehavior@@IBE?AW4AUTO_SCROLL_REGION@@ABUtagPOINT@@PAH@Z @ 0x102AF8B2 (-GetAutoScrollRegionForPoint@CRearrangeBehavior@@IBE-AW4AUTO_SCROLL_REGION@@ABUtagPOINT@@PAH@Z.c)
 *     ?MotionDetected@CRearrangeBehavior@@UAGXNN@Z @ 0x102AF990 (-MotionDetected@CRearrangeBehavior@@UAGXNN@Z.c)
 *     ?_CheckForAutoScroll@CRearrangeBehavior@@AAE_NABUtagPOINT@@@Z @ 0x102B0061 (-_CheckForAutoScroll@CRearrangeBehavior@@AAE_NABUtagPOINT@@@Z.c)
 *     ?GetCurrentImageLocationInScreenCoordinates@CSplashScreenUIController@@UAGJPAUtagRECT@@@Z @ 0x103A68E0 (-GetCurrentImageLocationInScreenCoordinates@CSplashScreenUIController@@UAGJPAUtagRECT@@@Z.c)
 * Callees:
 *     ?Initialize@TraceLoggingProvider@wil@@MAEXXZ @ 0x100C7FA0 (-Initialize@TraceLoggingProvider@wil@@MAEXXZ.c)
 *     ?DUI_GetElementRootHWNDElement@@YGJPAVElement@DirectUI@@PAPAVHWNDElement@2@@Z @ 0x103CCB94 (-DUI_GetElementRootHWNDElement@@YGJPAVElement@DirectUI@@PAPAVHWNDElement@2@@Z.c)
 */

int __fastcall DUI_GetElementScreenBounds(DirectUI::Element *a1, struct tagRECT *a2)
{
  int RootRelativeBounds; // ebx
  HWND v4; // eax
  struct DirectUI::Element *v6; // [esp+Ch] [ebp-8h] BYREF
  DirectUI::Element *v7; // [esp+10h] [ebp-4h]

  v7 = a1;
  a2->left = 0;
  a2->top = 0;
  a2->right = 0;
  a2->bottom = 0;
  RootRelativeBounds = DirectUI::Element::GetRootRelativeBounds(a1, a2);
  if ( RootRelativeBounds >= 0 )
  {
    RootRelativeBounds = DUI_GetElementRootHWNDElement(v7, &v6);
    if ( RootRelativeBounds >= 0 )
    {
      v4 = (HWND)(*(int (__thiscall **)(struct DirectUI::Element *))(*(_DWORD *)v6 + 180))(v6);
      MapWindowPoints(v4, 0, (LPPOINT)a2, 2u);
    }
  }
  return RootRelativeBounds;
}
