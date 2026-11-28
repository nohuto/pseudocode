/*
 * XREFs of ?_IsEmpty@?$NativeString@V?$LocalMemPolicy@G@Internal@Windows@@@Internal@Windows@@ABE_NXZ @ 0x1039D77F
 * Callers:
 *     ?_CompleteProjectDeviceRePair@DevicesUI@@AAEXJ@Z @ 0x1040312D (-_CompleteProjectDeviceRePair@DevicesUI@@AAEXJ@Z.c)
 *     ?_HandleProjectConnectionChanged@DevicesUI@@AAEXXZ @ 0x104034CE (-_HandleProjectConnectionChanged@DevicesUI@@AAEXXZ.c)
 *     ?_HandleProjectConnectionStateChanged@DevicesUI@@AAEXXZ @ 0x104035C2 (-_HandleProjectConnectionStateChanged@DevicesUI@@AAEXXZ.c)
 *     ?_ProjectHandleDeviceTileClickEvent@DevicesUI@@AAEXPAUIDeviceItemElement@@PAUDeviceItemClickEvent@@IPAUDeviceDisplayItem@@@Z @ 0x104041C1 (-_ProjectHandleDeviceTileClickEvent@DevicesUI@@AAEXPAUIDeviceItemElement@@PAUDeviceItemClickEven.c)
 * Callees:
 *     <none>
 */

char __thiscall Windows::Internal::NativeString<Windows::Internal::LocalMemPolicy<unsigned short>>::_IsEmpty(
        _DWORD *this)
{
  _WORD *v1; // ecx
  char result; // al

  v1 = (_WORD *)*this;
  if ( !v1 )
    return 1;
  result = 0;
  if ( !*v1 )
    return 1;
  return result;
}
