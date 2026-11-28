/*
 * XREFs of ?SetChromeOptions@ApplicationViewOperation@@UAGJW4APPLICATION_FRAME_CHROME_OPTIONS@@0@Z @ 0x100D0F40
 * Callers:
 *     <none>
 * Callees:
 *     <none>
 */

int __stdcall ApplicationViewOperation::SetChromeOptions(int a1, int a2, int a3)
{
  *(_DWORD *)(a1 + 76) = a2;
  *(_DWORD *)(a1 + 80) = a3;
  return 0;
}
