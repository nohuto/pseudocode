/*
 * XREFs of ?_IsDeviceSupported@CEdgeUiManager@@AAE_NPAX@Z @ 0x1023477F
 * Callers:
 *     ?RegisterWithDeviceIfApplicable@CEdgeUiManager@@UAGJPAX@Z @ 0x10233CF0 (-RegisterWithDeviceIfApplicable@CEdgeUiManager@@UAGJPAX@Z.c)
 * Callees:
 *     @__security_check_cookie@4 @ 0x10126360 (@__security_check_cookie@4.c)
 */

char __thiscall CEdgeUiManager::_IsDeviceSupported(CEdgeUiManager *this, HANDLE device)
{
  char v3; // bl
  RECT pointerDeviceRect; // [esp+8h] [ebp-24h] BYREF
  RECT displayRect; // [esp+18h] [ebp-14h] BYREF

  v3 = 0;
  if ( GetPointerDeviceRects(device, &pointerDeviceRect, &displayRect) )
    return EqualRect((const RECT *)((char *)this + 164), &displayRect);
  GetLastError();
  return v3;
}
