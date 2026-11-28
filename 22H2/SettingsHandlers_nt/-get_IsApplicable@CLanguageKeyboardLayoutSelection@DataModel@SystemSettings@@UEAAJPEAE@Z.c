/*
 * XREFs of ?get_IsApplicable@CLanguageKeyboardLayoutSelection@DataModel@SystemSettings@@UEAAJPEAE@Z @ 0x1800E2410
 * Callers:
 *     <none>
 * Callees:
 *     <none>
 */

__int64 __fastcall SystemSettings::DataModel::CLanguageKeyboardLayoutSelection::get_IsApplicable(
        SystemSettings::DataModel::CLanguageKeyboardLayoutSelection *this,
        unsigned __int8 *a2)
{
  unsigned __int8 v4; // bl
  DWORD v5; // eax

  v4 = 0;
  if ( CompareStringOrdinal(*(LPCWCH *)(*((_QWORD *)this + 32) + 24LL), -1, L"ja", -1, 1) == 2
    || CompareStringOrdinal(*(LPCWCH *)(*((_QWORD *)this + 32) + 24LL), -1, L"ko", -1, 1) == 2 )
  {
    v5 = `IsPPIEdition'::`2'::s_dwProductType;
    if ( !`IsPPIEdition'::`2'::s_dwProductType )
    {
      GetProductInfo(0xAu, 0, 0, 0, &`IsPPIEdition'::`2'::s_dwProductType);
      v5 = 0;
      `IsPPIEdition'::`2'::s_dwProductType = 0;
    }
    if ( v5 == 119 || *(_BYTE *)(*((_QWORD *)this + 32) + 52LL) )
      v4 = 1;
  }
  *a2 = v4;
  return 0LL;
}
