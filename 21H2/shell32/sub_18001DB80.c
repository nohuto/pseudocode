/*
 * XREFs of sub_18001DB80 @ 0x18001DB80
 * Callers:
 *     <none>
 * Callees:
 *     sub_18042D3F4 @ 0x18042D3F4 (sub_18042D3F4.c)
 */

void __fastcall sub_18001DB80(
        DirectUI::Element *a1,
        __int64 a2,
        int a3,
        struct DirectUI::Value *a4,
        struct DirectUI::Value *a5)
{
  if ( (wchar_t **)a2 == &off_1805B2680 && (*(_DWORD *)(a2 + 8) & 3) == a3 && *((_QWORD *)a1 + 31) )
    sub_18042D3F4();
  DirectUI::Element::OnPropertyChanged(a1, (const struct DirectUI::PropertyInfo *)a2, a3, a4, a5);
}
