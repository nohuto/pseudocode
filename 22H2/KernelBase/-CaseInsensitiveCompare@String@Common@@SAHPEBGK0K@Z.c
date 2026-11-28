/*
 * XREFs of ?CaseInsensitiveCompare@String@Common@@SAHPEBGK0K@Z @ 0x18000671C
 * Callers:
 *     ?CaseInsensitiveStartsWith@String@Common@@SAJPEBG0PEAH@Z @ 0x180006684 (-CaseInsensitiveStartsWith@String@Common@@SAJPEBG0PEAH@Z.c)
 *     ?CaseInsensitiveGetSubString@String@Common@@SAPEBGPEBGK0K@Z @ 0x1801048F4 (-CaseInsensitiveGetSubString@String@Common@@SAPEBGPEBGK0K@Z.c)
 * Callees:
 *     CompareStringOrdinal @ 0x180033F90 (CompareStringOrdinal.c)
 */

__int64 __fastcall Common::String::CaseInsensitiveCompare(LPCWCH lpString1, int a2, const unsigned __int16 *a3, int a4)
{
  const WCHAR *v4; // r10
  const WCHAR *v5; // rax

  v4 = &word_1801E8324;
  v5 = &word_1801E8324;
  if ( a4 )
    v5 = a3;
  if ( a2 )
    v4 = lpString1;
  return (unsigned int)(CompareStringOrdinal(v4, a2, v5, a4, 1) - 2);
}
