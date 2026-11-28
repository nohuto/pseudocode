/*
 * XREFs of ?TaskCondEval_IsUserAdmin@@YGJPAUINamedPropertyStore@@PAH@Z @ 0x69B097A0
 * Callers:
 *     <none>
 * Callees:
 *     _LUAGetUserType@8 @ 0x69CF330E (_LUAGetUserType@8.c)
 */

int __stdcall TaskCondEval_IsUserAdmin(struct INamedPropertyStore *a1, int *a2)
{
  int v2; // esi
  unsigned int v4; // [esp+8h] [ebp-4h]

  v2 = 0;
  *a2 = 0;
  if ( LUAGetUserType() < 0 )
    return -2147467259;
  if ( v4 < 2 || v4 == 16 || v4 == 17 )
    *a2 = 1;
  return v2;
}
