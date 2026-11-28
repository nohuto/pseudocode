/*
 * XREFs of ?QueryInterface@CPCSettingsFolder@@WBA@AGJABU_GUID@@PAPAX@Z @ 0x699AAC00
 * Callers:
 *     <none>
 * Callees:
 *     <none>
 */

int __stdcall CPCSettingsFolder::QueryInterface(int a1, const struct _GUID *a2, void **a3)
{
  return CPCSettingsFolder::QueryInterface((CPCSettingsFolder *)(a1 - 16), a2, a3);
}
