/*
 * XREFs of ?ColorAndBrushFromValue@HWNDFloat@@IAEXPAVValue@DirectUI@@PAKPAPAUHBRUSH__@@@Z @ 0x698D211D
 * Callers:
 *     ?SyncBackground@HWNDFloat@@IAEXXZ @ 0x698D207D (-SyncBackground@HWNDFloat@@IAEXXZ.c)
 * Callees:
 *     <none>
 */

void __thiscall HWNDFloat::ColorAndBrushFromValue(
        HWNDFloat *this,
        struct DirectUI::Value *a2,
        unsigned int *a3,
        HBRUSH *a4)
{
  int Int; // eax
  COLORREF v6; // eax
  HBRUSH *v7; // esi
  const struct DirectUI::Fill *Fill; // eax
  const struct DirectUI::Fill *v9; // esi
  HBRUSH SolidBrush; // eax
  COLORREF v11; // ecx

  if ( DirectUI::Value::GetType(a2) == 1 )
  {
    Int = DirectUI::Value::GetInt(a2);
    v6 = ARGBColorFromEnumI(Int) & 0xFFFFFF;
    v7 = a4;
    *a3 = v6;
    if ( !a4 )
      return;
    SolidBrush = CreateSolidBrush(v6);
LABEL_8:
    *v7 = SolidBrush;
    return;
  }
  if ( DirectUI::Value::GetType(a2) == 9 )
  {
    Fill = DirectUI::Value::GetFill(a2);
    v9 = Fill;
    if ( *((_BYTE *)Fill + 7) >= 0xFAu && *(_BYTE *)Fill == 2 )
    {
      DirectUI::Element::GetColorize(this);
      v11 = *((_DWORD *)v9 + 1) & 0xFFFFFF;
      v7 = a4;
      *a3 = v11;
      if ( a4 )
      {
        SolidBrush = CreateSolidBrush(v11);
        goto LABEL_8;
      }
    }
  }
}
