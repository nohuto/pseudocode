/*
 * XREFs of ?v_CalculateDefaultSettingsIdentifier@CFilePickerController@@MEAAJPEAG_K@Z @ 0x18033DF80
 * Callers:
 *     <none>
 * Callees:
 *     ?StringCchPrintfW@@YAJPEAG_KPEBGZZ @ 0x180040028 (-StringCchPrintfW@@YAJPEAG_KPEBGZZ.c)
 */

__int64 __fastcall CFilePickerController::v_CalculateDefaultSettingsIdentifier(
        CFilePickerController *this,
        unsigned __int16 *a2,
        size_t a3)
{
  __int64 v3; // r10
  const wchar_t *v4; // r9
  const wchar_t *v5; // rcx
  const wchar_t *v6; // rax

  v3 = *((_QWORD *)this + 32);
  v4 = 0LL;
  if ( *(_DWORD *)v3 )
  {
    if ( *(_DWORD *)v3 == 1 )
    {
      v4 = L"Save";
    }
    else if ( *(_DWORD *)v3 == 3 )
    {
      v4 = L"FileUpdate";
    }
  }
  else
  {
    v4 = L"Open";
  }
  v5 = L"Multiple";
  if ( (*(_BYTE *)(v3 + 12) & 2) == 0 )
    v5 = L"Single";
  v6 = L"Container";
  if ( (*(_BYTE *)(v3 + 12) & 0x10) == 0 )
    v6 = L"File";
  return StringCchPrintfW(a2, a3, (size_t *)L"Default%s%s%s", v4, v6, v5);
}
