/*
 * XREFs of WindowsDuplicateString_0 @ 0x180115EF7
 * Callers:
 *     ?duplicate_string@impl@winrt@@YAPEAXPEAX@Z @ 0x1802026E4 (-duplicate_string@impl@winrt@@YAPEAXPEAX@Z.c)
 * Callees:
 *     <none>
 */

// attributes: thunk
HRESULT __stdcall WindowsDuplicateString_0(HSTRING string, HSTRING *newString)
{
  return WindowsDuplicateString(string, newString);
}
