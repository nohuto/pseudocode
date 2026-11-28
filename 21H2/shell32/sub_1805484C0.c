/*
 * XREFs of sub_1805484C0 @ 0x1805484C0
 * Callers:
 *     sub_18054850C @ 0x18054850C (sub_18054850C.c)
 * Callees:
 *     <none>
 */

HRSRC __fastcall sub_1805484C0(HMODULE a1)
{
  HRSRC result; // rax

  result = FindResourceExW(a1, L"MUI", (LPCWSTR)1, 0);
  if ( result )
    return (HRSRC)LoadResource(a1, result);
  return result;
}
