/*
 * XREFs of ?GetProperty@CLanguageHandWritingNoOptionsAvailable@DataModel@SystemSettings@@UEAAJPEAUHSTRING__@@PEAPEAUIInspectable@@@Z @ 0x1800E1E00
 * Callers:
 *     <none>
 * Callees:
 *     ?GetResourceStringValue@DataModel@SystemSettings@@YAJPEBGPEAPEAUIInspectable@@@Z @ 0x180055FB0 (-GetResourceStringValue@DataModel@SystemSettings@@YAJPEBGPEAPEAUIInspectable@@@Z.c)
 */

__int64 __fastcall SystemSettings::DataModel::CLanguageHandWritingNoOptionsAvailable::GetProperty(
        SystemSettings::DataModel::CLanguageHandWritingNoOptionsAvailable *this,
        HSTRING a2,
        struct IInspectable **a3)
{
  unsigned int v5; // ebx
  const WCHAR *StringRawBuffer; // rax
  struct IInspectable **v7; // r8
  wchar_t *v8; // rcx
  const WCHAR *v9; // rax

  WindowsGetStringRawBuffer(a2, 0LL);
  *a3 = 0LL;
  v5 = -2147467259;
  StringRawBuffer = WindowsGetStringRawBuffer(a2, 0LL);
  if ( CompareStringOrdinal(StringRawBuffer, -1, L"HeaderDescription", -1, 0) == 2 )
  {
    v8 = L"SystemSettings_Language_HandwritingNoOptionsAvailableHeaderDescription";
    return (unsigned int)SystemSettings::DataModel::GetResourceStringValue(
                           (SystemSettings::DataModel *)v8,
                           (const unsigned __int16 *)a3,
                           v7);
  }
  v9 = WindowsGetStringRawBuffer(a2, 0LL);
  if ( CompareStringOrdinal(v9, -1, L"TextDescription", -1, 0) == 2 )
  {
    v8 = L"SystemSettings_Language_HandwritingNoOptionsAvailableTextDescription";
    return (unsigned int)SystemSettings::DataModel::GetResourceStringValue(
                           (SystemSettings::DataModel *)v8,
                           (const unsigned __int16 *)a3,
                           v7);
  }
  return v5;
}
