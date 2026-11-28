/*
 * XREFs of ?GetRuntimeClassName@CFileSavePickerUIInternal@@UEAAJPEAPEAUHSTRING__@@@Z @ 0x180300100
 * Callers:
 *     ?GetRuntimeClassName@CFileSavePickerUIInternal@@WBA@EAAJPEAPEAUHSTRING__@@@Z @ 0x1800F2890 (-GetRuntimeClassName@CFileSavePickerUIInternal@@WBA@EAAJPEAPEAUHSTRING__@@@Z.c)
 *     ?GetRuntimeClassName@CFileSavePickerUIInternal@@WBI@EAAJPEAPEAUHSTRING__@@@Z @ 0x1800F28A0 (-GetRuntimeClassName@CFileSavePickerUIInternal@@WBI@EAAJPEAPEAUHSTRING__@@@Z.c)
 *     ?GetRuntimeClassName@CFileSavePickerUIInternal@@WDA@EAAJPEAPEAUHSTRING__@@@Z @ 0x1800F28B0 (-GetRuntimeClassName@CFileSavePickerUIInternal@@WDA@EAAJPEAPEAUHSTRING__@@@Z.c)
 *     ?GetRuntimeClassName@CFileSavePickerUIInternal@@WDI@EAAJPEAPEAUHSTRING__@@@Z @ 0x1800F28C0 (-GetRuntimeClassName@CFileSavePickerUIInternal@@WDI@EAAJPEAPEAUHSTRING__@@@Z.c)
 * Callees:
 *     <none>
 */

HRESULT __fastcall CFileSavePickerUIInternal::GetRuntimeClassName(CFileSavePickerUIInternal *this, HSTRING *a2)
{
  *a2 = 0LL;
  return WindowsCreateString((PCNZWCH)L"Windows.Storage.Pickers.Provider.FileSavePickerUIInternal", 0x39u, a2);
}
