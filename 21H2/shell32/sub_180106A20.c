/*
 * XREFs of sub_180106A20 @ 0x180106A20
 * Callers:
 *     sub_180106990 @ 0x180106990 (sub_180106990.c)
 *     sub_1804465E0 @ 0x1804465E0 (sub_1804465E0.c)
 *     sub_1804A5D10 @ 0x1804A5D10 (sub_1804A5D10.c)
 * Callees:
 *     <none>
 */

__int64 __fastcall sub_180106A20(DirectUI::Element *a1, __int64 a2, const unsigned __int16 *a3, __int64 a4)
{
  unsigned __int16 v7; // ax
  DirectUI::Element *Descendent; // rbx
  struct DirectUI::Value *String; // rax
  DirectUI::Value *v10; // rdi
  unsigned int v11; // ebx

  v7 = StrToID(a2);
  Descendent = DirectUI::Element::FindDescendent(a1, v7);
  if ( Descendent )
  {
    String = DirectUI::Value::CreateString(a3, (HINSTANCE)(a4 & -(__int64)((unsigned __int64)a3 < 0x10000)));
    v10 = String;
    if ( String )
    {
      v11 = DirectUI::Element::SetValue(
              Descendent,
              (const struct DirectUI::PropertyInfo *(*)(void))DirectUI::Element::ContentProp,
              1,
              String);
      DirectUI::Value::Release(v10);
    }
    else
    {
      return (unsigned int)-2147024882;
    }
  }
  else
  {
    return (unsigned int)-2147467259;
  }
  return v11;
}
