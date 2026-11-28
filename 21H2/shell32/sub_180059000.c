/*
 * XREFs of sub_180059000 @ 0x180059000
 * Callers:
 *     <none>
 * Callees:
 *     sub_1800590A8 @ 0x1800590A8 (sub_1800590A8.c)
 */

void __fastcall sub_180059000(
        DirectUI::Element *a1,
        __int64 a2,
        int a3,
        struct DirectUI::Value *a4,
        struct DirectUI::Value *a5)
{
  if ( a2 == DirectUI::Element::ExtentProp() && (*(_DWORD *)(a2 + 8) & 3) == a3 )
    sub_1800590A8(a1);
  DirectUI::Element::OnPropertyChanged(a1, (const struct DirectUI::PropertyInfo *)a2, a3, a4, a5);
}
