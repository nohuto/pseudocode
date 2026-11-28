/*
 * XREFs of sub_180030D50 @ 0x180030D50
 * Callers:
 *     <none>
 * Callees:
 *     sub_180030EA8 @ 0x180030EA8 (sub_180030EA8.c)
 */

void __fastcall sub_180030D50(
        DirectUI::HWNDHost *a1,
        __int64 a2,
        int a3,
        struct DirectUI::Value *a4,
        struct DirectUI::Value *a5)
{
  if ( a2 == DirectUI::Element::ExtentProp() && (*(_DWORD *)(a2 + 8) & 3) == a3 )
    sub_180030EA8(a1);
  DirectUI::HWNDHost::OnPropertyChanged(a1, (const struct DirectUI::PropertyInfo *)a2, a3, a4, a5);
}
