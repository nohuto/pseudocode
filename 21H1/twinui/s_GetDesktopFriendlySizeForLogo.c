/*
 * XREFs of s_GetDesktopFriendlySizeForLogo @ 0x102B0257
 * Callers:
 *     ?_GetIcon@CImmersiveOpenWithUI@@AAEJPAUIAssocHandler@@PAPAUISharedBitmap@@@Z @ 0x10289FAF (-_GetIcon@CImmersiveOpenWithUI@@AAEJPAUIAssocHandler@@PAPAUISharedBitmap@@@Z.c)
 * Callees:
 *     <none>
 */

int *__stdcall s_GetDesktopFriendlySizeForLogo(int *a1, int *a2)
{
  int v2; // ecx
  int v3; // eax
  int *result; // eax
  int v5; // [esp-4h] [ebp-4h]

  v2 = 24;
  v3 = *a1;
  if ( *a1 > 24 )
  {
    if ( v3 <= 34 )
    {
      v5 = 32;
LABEL_6:
      v2 = v5;
      goto LABEL_7;
    }
    v2 = 48;
    if ( v3 > 48 )
    {
      v5 = 64;
      goto LABEL_6;
    }
  }
LABEL_7:
  result = a2;
  a2[1] = v2;
  *a2 = v2;
  return result;
}
