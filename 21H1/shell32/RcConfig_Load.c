/*
 * XREFs of RcConfig_Load @ 0x69CC44CD
 * Callers:
 *     ValidateMUIFile @ 0x69CC44F2 (ValidateMUIFile.c)
 * Callees:
 *     <none>
 */

HRSRC __thiscall RcConfig_Load(HMODULE hModule)
{
  HRSRC result; // eax

  result = FindResourceExW(hModule, L"MUI", (LPCWSTR)1, 0);
  if ( result )
    return (HRSRC)LoadResource(hModule, result);
  return result;
}
