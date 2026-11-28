/*
 * XREFs of ?QueryInterface@CFileOpenPickerUI@@WBA@AGJABU_GUID@@PAPAX@Z @ 0x1015F310
 * Callers:
 *     <none>
 * Callees:
 *     <none>
 */

int __stdcall CFileOpenPickerUI::QueryInterface(int a1, const struct _GUID *a2, void **a3)
{
  return CFileOpenPickerUI::QueryInterface((CFileOpenPickerUI *)(a1 - 16), a2, a3);
}
