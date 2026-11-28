/*
 * XREFs of RcConfig_Load @ 0x180547140
 * Callers:
 *     ValidateMUIFile @ 0x18054718C (ValidateMUIFile.c)
 * Callees:
 *     <none>
 */

HRSRC __fastcall RcConfig_Load(HMODULE a1)
{
  HRSRC result; // rax

  result = FindResourceExW(a1, L"MUI", (LPCWSTR)1, 0);
  if ( result )
    return (HRSRC)LoadResource(a1, result);
  return result;
}
