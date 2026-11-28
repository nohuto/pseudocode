/*
 * XREFs of ?get_Id@CLanguageHandWritingRecognizeItalicsSupport@DataModel@SystemSettings@@UEAAJPEAPEAUHSTRING__@@@Z @ 0x1800E1A60
 * Callers:
 *     <none>
 * Callees:
 *     <none>
 */

HRESULT __fastcall SystemSettings::DataModel::CLanguageHandWritingRecognizeItalicsSupport::get_Id(
        SystemSettings::DataModel::CLanguageHandWritingRecognizeItalicsSupport *this,
        HSTRING *a2)
{
  return WindowsCreateString((PCNZWCH)L"SystemSettings_Language_HandwritingRotatedInkSupport", 0x34u, a2);
}
