/*
 * XREFs of s_GetScaledLogoSize @ 0x102B0287
 * Callers:
 *     ?_GetIcon@CImmersiveOpenWithUI@@AAEJPAUIAssocHandler@@PAPAUISharedBitmap@@@Z @ 0x10289FAF (-_GetIcon@CImmersiveOpenWithUI@@AAEJPAUIAssocHandler@@PAPAUISharedBitmap@@@Z.c)
 * Callees:
 *     ?MulDiv@CSize@Geometry@@SG?AU12@ABUtagSIZE@@HH@Z @ 0x101ECD1A (-MulDiv@CSize@Geometry@@SG-AU12@ABUtagSIZE@@HH@Z.c)
 */

int __fastcall s_GetScaledLogoSize(int a1, int a2, _DWORD *a3)
{
  int result; // eax
  int v4; // [esp+4h] [ebp-10h] BYREF
  int v5; // [esp+8h] [ebp-Ch]
  int v6[2]; // [esp+Ch] [ebp-8h] BYREF

  v6[0] = 32;
  v6[1] = 32;
  Geometry::CSize::MulDiv(&v4, v6, a2, 100);
  *a3 = v4;
  result = v5;
  a3[1] = v5;
  return result;
}
