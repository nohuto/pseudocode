/*
 * XREFs of ?IsTouchSelect@ImmersiveContextMenuHelper@@YG_NXZ @ 0x69D03CC1
 * Callers:
 *     ?ApplyOwnerDrawToMenu@ImmersiveContextMenuHelper@@YGJPAUHMENU__@@PAUHWND__@@PAUtagPOINT@@W4ImmersiveContextMenuOptions@@AAV?$CSimplePointerArrayNewMem@UContextMenuRenderingData@@V?$CSimpleArrayStandardCompareHelper@PAUContextMenuRenderingData@@@@@@@Z @ 0x69D03670 (-ApplyOwnerDrawToMenu@ImmersiveContextMenuHelper@@YGJPAUHMENU__@@PAUHWND__@@PAUtagPOINT@@W4Immer.c)
 * Callees:
 *     <none>
 */

bool ImmersiveContextMenuHelper::IsTouchSelect()
{
  INPUT_MESSAGE_SOURCE inputMessageSource; // [esp+0h] [ebp-8h] BYREF

  return GetCurrentInputMessageSource(&inputMessageSource) && inputMessageSource.deviceType == IMDT_TOUCH;
}
