/*
 * XREFs of _SHRegSubKeyExistsW@8 @ 0x6996B6FC
 * Callers:
 *     ?HDXA_QueryContextMenu@@YGIPAU_DSA@@PAUIDataObject@@IQAPAUHKEY__@@QAV?$CComPtr@UIAssociationElement@@@ATL@@PBU_ITEMIDLIST_ABSOLUTE@@PAU_QCMINFO@@IPAU_DCA@@QAIPAUIUnknown@@@Z @ 0x69928A9D (-HDXA_QueryContextMenu@@YGIPAU_DSA@@PAUIDataObject@@IQAPAUHKEY__@@QAV-$CComPtr@UIAssociationElem.c)
 *     ?TaskCondEval_RegkeyExists@@YGJPAUINamedPropertyStore@@PAH@Z @ 0x69B097F0 (-TaskCondEval_RegkeyExists@@YGJPAUINamedPropertyStore@@PAH@Z.c)
 * Callees:
 *     <none>
 */

int __fastcall SHRegSubKeyExistsW(HKEY hKey, LPCWSTR lpSubKey)
{
  int v2; // esi
  HKEY phkResult; // [esp+4h] [ebp-4h] BYREF

  v2 = 0;
  if ( !RegOpenKeyExW(hKey, lpSubKey, 0, 1u, &phkResult) )
  {
    RegCloseKey(phkResult);
    return 1;
  }
  return v2;
}
