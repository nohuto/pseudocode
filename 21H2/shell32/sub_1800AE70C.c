/*
 * XREFs of sub_1800AE70C @ 0x1800AE70C
 * Callers:
 *     sub_1800AD400 @ 0x1800AD400 (sub_1800AD400.c)
 *     sub_1800AD7CC @ 0x1800AD7CC (sub_1800AD7CC.c)
 * Callees:
 *     <none>
 */

const WCHAR *__fastcall sub_1800AE70C(const WCHAR *a1, char a2)
{
  LPWSTR ExtensionW; // rax
  const wchar_t *v3; // rcx

  if ( (a2 & 2) != 0 )
    return L"folder";
  ExtensionW = PathFindExtensionW(a1);
  v3 = L"no_ext";
  if ( *ExtensionW )
    return ExtensionW;
  return v3;
}
