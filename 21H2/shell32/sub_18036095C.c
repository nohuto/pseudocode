/*
 * XREFs of sub_18036095C @ 0x18036095C
 * Callers:
 *     sub_1800F4140 @ 0x1800F4140 (sub_1800F4140.c)
 *     sub_1803612E0 @ 0x1803612E0 (sub_1803612E0.c)
 *     sub_1803614A4 @ 0x1803614A4 (sub_1803614A4.c)
 * Callees:
 *     SHParseDisplayName @ 0x1800973F0 (SHParseDisplayName.c)
 */

HRESULT __fastcall sub_18036095C(__int64 a1, const WCHAR *a2, int a3)
{
  LPVOID *v3; // rbx
  HRESULT result; // eax

  v3 = (LPVOID *)(a1 + 48);
  if ( !a2 && *v3 )
    return 0;
  if ( a2 && *v3 )
  {
    CoTaskMemFree(*v3);
    *v3 = 0LL;
  }
  if ( (unsigned int)(a3 - 1) > 1 )
    result = -2147024809;
  else
    result = SHParseDisplayName(a2, 0LL, (LPITEMIDLIST *)v3, 0, 0LL);
  if ( !*v3 && result >= 0 )
    return -2147467259;
  return result;
}
