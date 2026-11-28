/*
 * XREFs of ?v_CalculateDefaultSettingsIdentifier@CFilePickerController@@MAEJPAGI@Z @ 0x1033A970
 * Callers:
 *     <none>
 * Callees:
 *     ?StringCchPrintfW@@YAJPAGIPBGZZ @ 0x100EE05B (-StringCchPrintfW@@YAJPAGIPBGZZ.c)
 */

int __thiscall CFilePickerController::v_CalculateDefaultSettingsIdentifier(
        CFilePickerController *this,
        unsigned __int16 *a2,
        unsigned int a3)
{
  int v3; // esi
  const wchar_t *v4; // edx
  const wchar_t *v5; // ecx
  const wchar_t *v6; // eax

  v3 = *((_DWORD *)this + 32);
  v4 = 0;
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
  v5 = L"Container";
  if ( (*(_BYTE *)(v3 + 12) & 0x10) == 0 )
    v5 = L"File";
  v6 = L"Multiple";
  if ( (*(_BYTE *)(v3 + 12) & 2) == 0 )
    v6 = L"Single";
  return StringCchPrintfW(a2, a3, L"Default%s%s%s", v4, v5, v6);
}
