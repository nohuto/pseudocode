/*
 * XREFs of ?_PopulateBurnerDrivesCB@@YGJPBU_ITEMIDLIST_ABSOLUTE@@PAX@Z @ 0x69BFEF70
 * Callers:
 *     <none>
 * Callees:
 *     @__security_check_cookie@4 @ 0x6997BDB0 (@__security_check_cookie@4.c)
 *     ?_MakeBurnerDrivesCbxItem@@YGJPAUCBXITEM@@PBU_ITEMIDLIST_ABSOLUTE@@@Z @ 0x69BFED48 (-_MakeBurnerDrivesCbxItem@@YGJPAUCBXITEM@@PBU_ITEMIDLIST_ABSOLUTE@@@Z.c)
 *     _AddCbxItemToComboBoxCallback@16 @ 0x69CB2B7F (_AddCbxItemToComboBoxCallback@16.c)
 */

int __stdcall _PopulateBurnerDrivesCB(const ITEMIDLIST *a1, HWND *a2)
{
  int result; // eax
  HWND v3; // ecx
  int v4; // [esp-8h] [ebp-248h]
  int v5; // [esp-4h] [ebp-244h]
  unsigned int v6[141]; // [esp+8h] [ebp-238h] BYREF

  result = _MakeBurnerDrivesCbxItem((int)v6, a1);
  if ( !result )
  {
    v5 = (int)a2[2];
    v3 = *a2;
    v4 = (int)a2[1];
    v6[137] = 17;
    return AddCbxItemToComboBoxCallback(v3, (unsigned int)v6, v4, v5);
  }
  return result;
}
