/*
 * XREFs of ?GetProjectDeviceStatusStringResIDFromError@DevicesUI@@CGJW4MiracastConnectionError@@PAI@Z @ 0x104024FF
 * Callers:
 *     ?_HandleProjectConnectionStateChanged@DevicesUI@@AAEXXZ @ 0x104035C2 (-_HandleProjectConnectionStateChanged@DevicesUI@@AAEXXZ.c)
 * Callees:
 *     <none>
 */

int __fastcall DevicesUI::GetProjectDeviceStatusStringResIDFromError(int a1, _DWORD *a2)
{
  int result; // eax

  result = 0;
  if ( a1 >= 0 )
  {
    if ( a1 <= 3 )
    {
      *a2 = 9560;
      return result;
    }
    if ( a1 == 4 )
    {
      *a2 = 9565;
      return result;
    }
    if ( a1 == 5 )
    {
      *a2 = 9558;
      return result;
    }
  }
  return -2147418113;
}
