/*
 * XREFs of sub_180436F60 @ 0x180436F60
 * Callers:
 *     <none>
 * Callees:
 *     sub_180070F80 @ 0x180070F80 (sub_180070F80.c)
 *     sub_1800DAA78 @ 0x1800DAA78 (sub_1800DAA78.c)
 */

void __fastcall sub_180436F60(__int64 a1, __int64 a2, __int64 a3, int a4, DirectUI::Value *a5, DirectUI::Value *a6)
{
  const struct tagSIZE *Size; // rbx
  struct DirectUI::Event *v8; // rax

  if ( *(_QWORD *)(a1 + 152) == a2 && sub_1800DAA78(a3, a4, DirectUI::Element::ExtentProp) )
  {
    Size = DirectUI::Value::GetSize(a5);
    if ( Size->cx != DirectUI::Value::GetSize(a6)->cx )
    {
      v8 = (struct DirectUI::Event *)sub_180070F80(0x20uLL);
      if ( v8 )
        *((_QWORD *)v8 + 1) = 0LL;
      *(_QWORD *)v8 = a1 - 264;
      *((_QWORD *)v8 + 1) = off_1806FF610;
      DirectUI::Element::_PostEvent((DirectUI::Element *)(a1 - 264), v8, 33784);
    }
  }
}
