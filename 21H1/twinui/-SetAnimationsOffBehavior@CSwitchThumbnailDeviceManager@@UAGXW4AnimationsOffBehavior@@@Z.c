/*
 * XREFs of ?SetAnimationsOffBehavior@CSwitchThumbnailDeviceManager@@UAGXW4AnimationsOffBehavior@@@Z @ 0x100D1900
 * Callers:
 *     <none>
 * Callees:
 *     <none>
 */

int __stdcall CSwitchThumbnailDeviceManager::SetAnimationsOffBehavior(int a1, int a2)
{
  int result; // eax

  result = a2;
  *(_DWORD *)(a1 + 116) = a2;
  return result;
}
