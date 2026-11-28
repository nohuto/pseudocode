/*
 * XREFs of ?IsTouchSelect@ImmersiveContextMenuHelper@@YG_NXZ @ 0x103D51B0
 * Callers:
 *     ?ApplyOwnerDrawToMenu@ImmersiveContextMenuHelper@@YGJPAUHMENU__@@PAUHWND__@@PAUtagPOINT@@W4ImmersiveContextMenuOptions@@AAV?$CSimplePointerArrayNewMem@UContextMenuRenderingData@@V?$CSimpleArrayStandardCompareHelper@PAUContextMenuRenderingData@@@@@@@Z @ 0x103D4B7E (-ApplyOwnerDrawToMenu@ImmersiveContextMenuHelper@@YGJPAUHMENU__@@PAUHWND__@@PAUtagPOINT@@W4Immer.c)
 * Callees:
 *     <none>
 */

bool ImmersiveContextMenuHelper::IsTouchSelect()
{
  INPUT_MESSAGE_SOURCE inputMessageSource; // [esp+0h] [ebp-8h] BYREF

  return GetCurrentInputMessageSource(&inputMessageSource) && inputMessageSource.deviceType == IMDT_TOUCH;
}
