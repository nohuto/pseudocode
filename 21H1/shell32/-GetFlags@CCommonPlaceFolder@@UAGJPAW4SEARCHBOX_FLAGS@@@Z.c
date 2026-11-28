/*
 * XREFs of ?GetFlags@CCommonPlaceFolder@@UAGJPAW4SEARCHBOX_FLAGS@@@Z @ 0x69971950
 * Callers:
 *     <none>
 * Callees:
 *     <none>
 */

int __stdcall CCommonPlaceFolder::GetFlags(CCommonPlaceFolder *this, enum SEARCHBOX_FLAGS *a2)
{
  *(_DWORD *)a2 = 8;
  return 0;
}
