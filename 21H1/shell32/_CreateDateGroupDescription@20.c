/*
 * XREFs of _CreateDateGroupDescription@20 @ 0x69A85420
 * Callers:
 *     <none>
 * Callees:
 *     ?s_CreateInstance@CDateGroupingDescription@@SGJW4DATE_TIME_UNIT@@ABU_FILETIME@@1ABU_GUID@@PAPAX@Z @ 0x69A84B97 (-s_CreateInstance@CDateGroupingDescription@@SGJW4DATE_TIME_UNIT@@ABU_FILETIME@@1ABU_GUID@@PAPAX@.c)
 */

HRESULT __stdcall CreateDateGroupDescription(int a1, _DWORD *a2, _DWORD *a3, IID *a4, void **a5)
{
  return CDateGroupingDescription::s_CreateInstance(a1, a2, a3, a4, a5);
}
