/*
 * XREFs of sub_18024E038 @ 0x18024E038
 * Callers:
 *     sub_18024E0A0 @ 0x18024E0A0 (sub_18024E0A0.c)
 * Callees:
 *     sub_180068AA4 @ 0x180068AA4 (sub_180068AA4.c)
 */

HRESULT __fastcall sub_18024E038(__int64 a1, const WCHAR *a2, WCHAR *a3)
{
  HRESULT result; // eax

  result = SHGetFolderPathEx_0(a1, 0LL, 0LL, a3, 260);
  if ( result >= 0 )
  {
    result = PathCchAppend(a3, 0x104uLL, a2);
    if ( result >= 0 )
      return sub_180068AA4(a3);
  }
  return result;
}
