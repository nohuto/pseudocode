/*
 * XREFs of ?EnumObjects@CCommonPlaceFolder@@UAGJPAUHWND__@@KPAPAUIEnumIDList@@@Z @ 0x699718B0
 * Callers:
 *     <none>
 * Callees:
 *     <none>
 */

int __stdcall CCommonPlaceFolder::EnumObjects(
        CCommonPlaceFolder *this,
        HWND a2,
        unsigned int a3,
        struct IEnumIDList **a4)
{
  *a4 = 0;
  return 1;
}
