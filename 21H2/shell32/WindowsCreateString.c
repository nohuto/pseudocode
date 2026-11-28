/*
 * XREFs of WindowsCreateString @ 0x1801162A7
 * Callers:
 *     sub_1801DCF00 @ 0x1801DCF00 (sub_1801DCF00.c)
 *     sub_1801E0948 @ 0x1801E0948 (sub_1801E0948.c)
 * Callees:
 *     <none>
 */

// attributes: thunk
HRESULT __stdcall WindowsCreateString(PCNZWCH sourceString, UINT32 length, HSTRING *string)
{
  return __imp_WindowsCreateString(sourceString, length, string);
}
