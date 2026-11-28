/*
 * XREFs of ?GetStandardParsingFlags@CShellUrl@@UAGKH@Z @ 0x69B447F0
 * Callers:
 *     <none>
 * Callees:
 *     <none>
 */

int __stdcall CShellUrl::GetStandardParsingFlags(CShellUrl *this, int a2)
{
  int v2; // esi

  v2 = 0;
  if ( a2
    && !SHRegGetBoolValueFromHKCUHKLM(
          L"Software\\Microsoft\\Windows\\CurrentVersion\\Explorer\\Band\\Address",
          L"Use Path",
          1) )
  {
    v2 = 8;
  }
  if ( SHRegGetBoolValueFromHKCUHKLM(
         L"Software\\Microsoft\\Windows\\CurrentVersion\\Explorer\\Band\\Address",
         L"AutoCorrect",
         1) )
  {
    return v2 | 0x10;
  }
  return v2;
}
