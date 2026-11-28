/*
 * XREFs of ?GetID@CPublishedItem@@UAGJPAPAG@Z @ 0x69C4CB50
 * Callers:
 *     <none>
 * Callees:
 *     _INamedPropertyStore_GetString@12 @ 0x698A8BE9 (_INamedPropertyStore_GetString@12.c)
 */

HRESULT __stdcall CPublishedItem::GetID(int **this, PWSTR *ppszOut)
{
  return INamedPropertyStore_GetString(this[5], (unsigned int)L"id", ppszOut);
}
