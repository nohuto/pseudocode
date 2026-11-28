/*
 * XREFs of sub_18046562C @ 0x18046562C
 * Callers:
 *     sub_180465240 @ 0x180465240 (sub_180465240.c)
 * Callees:
 *     sub_180464C44 @ 0x180464C44 (sub_180464C44.c)
 */

const wchar_t *__fastcall sub_18046562C(int a1, __int64 a2)
{
  if ( a1 == 2 || a1 == 1 && sub_180464C44(a2) )
    return L"IsFallbackSaveLocation";
  else
    return L"IsFallbackNonOwnerSaveLocation";
}
