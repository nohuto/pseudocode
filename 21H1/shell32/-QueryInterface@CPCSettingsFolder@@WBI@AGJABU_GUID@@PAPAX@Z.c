/*
 * XREFs of ?QueryInterface@CPCSettingsFolder@@WBI@AGJABU_GUID@@PAPAX@Z @ 0x699AAC20
 * Callers:
 *     <none>
 * Callees:
 *     <none>
 */

int __stdcall CPCSettingsFolder::QueryInterface(int a1, const struct _GUID *a2, void **a3)
{
  return CPCSettingsFolder::QueryInterface((CPCSettingsFolder *)(a1 - 24), a2, a3);
}
