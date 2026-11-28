/*
 * XREFs of sub_180596634 @ 0x180596634
 * Callers:
 *     sub_180596358 @ 0x180596358 (sub_180596358.c)
 * Callees:
 *     <none>
 */

const WCHAR *__fastcall sub_180596634(__int64 a1, int a2)
{
  const WCHAR *result; // rax
  unsigned __int64 i; // rcx

  result = &pszStart;
  for ( i = 0LL; i < 0x60; i += 16LL )
  {
    if ( *result )
      break;
    if ( !*(_DWORD *)((char *)&unk_1806023A0 + i) && *(_DWORD *)((char *)&unk_1806023A0 + i + 4) == a2 )
      result = *(const WCHAR **)((char *)&unk_1806023A0 + i + 8);
  }
  return result;
}
