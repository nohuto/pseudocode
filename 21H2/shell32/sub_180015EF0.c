/*
 * XREFs of sub_180015EF0 @ 0x180015EF0
 * Callers:
 *     <none>
 * Callees:
 *     sub_18042C1D4 @ 0x18042C1D4 (sub_18042C1D4.c)
 */

void __fastcall sub_180015EF0(DirectUI::Element *a1, __int64 a2, int a3, DirectUI::Value *a4, DirectUI::Value *a5)
{
  const struct tagSIZE *Size; // rbx
  const struct tagSIZE *v10; // rax

  if ( a2 == DirectUI::Element::SizeInLayoutProp() && (*(_DWORD *)(a2 + 8) & 3) == a3 )
  {
    Size = DirectUI::Value::GetSize(a5);
    v10 = DirectUI::Value::GetSize(a4);
    if ( !*((_DWORD *)a1 + 69) )
    {
      if ( Size->cy == v10->cy && v10->cx )
        goto LABEL_2;
LABEL_10:
      ((void (__fastcall *)(_QWORD, _QWORD, _QWORD))sub_18042C1D4)(a1, 0LL, *Size);
      goto LABEL_2;
    }
    if ( Size->cx != v10->cx || !v10->cy )
      goto LABEL_10;
  }
LABEL_2:
  DirectUI::Element::OnPropertyChanged(a1, (const struct DirectUI::PropertyInfo *)a2, a3, a4, a5);
}
