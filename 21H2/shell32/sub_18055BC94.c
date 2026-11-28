/*
 * XREFs of sub_18055BC94 @ 0x18055BC94
 * Callers:
 *     sub_18055BA48 @ 0x18055BA48 (sub_18055BA48.c)
 *     ?post_pgo_initialization@@YAHXZ_4 @ 0x18055BD30 (-post_pgo_initialization@@YAHXZ_4.c)
 * Callees:
 *     sub_1800546DC @ 0x1800546DC (sub_1800546DC.c)
 */

LSTATUS __fastcall sub_18055BC94(__int64 a1, WCHAR *a2, unsigned int a3)
{
  LSTATUS result; // eax

  result = sub_1800546DC(
             HKEY_CURRENT_USER,
             L"Software\\Microsoft\\Internet Explorer\\Toolbar",
             L"LinksFolderName",
             2u,
             a2,
             a3);
  if ( result < 0 )
  {
    result = sub_1800546DC(
               HKEY_LOCAL_MACHINE,
               L"Software\\Microsoft\\Windows\\CurrentVersion",
               L"LinkFolderName",
               2u,
               a2,
               a3);
    if ( result < 0 )
      return LoadStringW(hInstance, 0x3061u, a2, a3);
  }
  return result;
}
