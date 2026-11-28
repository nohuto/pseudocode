/*
 * XREFs of ?InitializeNoAssocIconValue@@YGJPAPAVValue@DirectUI@@@Z @ 0x69C3142B
 * Callers:
 *     ?_Initialize@IndividualConflictsDialogHWNDElement@@AAEJW4OPERATION_TYPE@@PAUIShellItem@@1PAUIConflictDialogData@@PAUIConflictInterruptFilter@@PAVCollectedConflictTelemetry@@@Z @ 0x69C3472D (-_Initialize@IndividualConflictsDialogHWNDElement@@AAEJW4OPERATION_TYPE@@PAUIShellItem@@1PAUICon.c)
 * Callees:
 *     ?GetBitmapForCachedStockIcon@@YGJW4SHSTOCKICONID@@ABUtagSIZE@@PAPAUHBITMAP__@@@Z @ 0x69C30AF6 (-GetBitmapForCachedStockIcon@@YGJW4SHSTOCKICONID@@ABUtagSIZE@@PAPAUHBITMAP__@@@Z.c)
 */

int __usercall InitializeNoAssocIconValue@<eax>(struct DirectUI::Value **a1@<ecx>, const WCHAR *a2@<ebx>)
{
  int BitmapForCachedStockIcon; // edi
  struct DirectUI::Value *Graphic; // eax
  struct DirectUI::Value *v5; // eax
  const struct tagSIZE *v7; // [esp+0h] [ebp-14h]
  HBITMAP *v8; // [esp+4h] [ebp-10h]
  LONG v9[2]; // [esp+8h] [ebp-Ch] BYREF
  HGDIOBJ ho; // [esp+10h] [ebp-4h] BYREF

  *a1 = (struct DirectUI::Value *)DirectUI::Value::GetUnset();
  v9[0] = 64;
  v9[1] = 64;
  BitmapForCachedStockIcon = GetBitmapForCachedStockIcon(v9, a2, &ho, v7, v8);
  if ( BitmapForCachedStockIcon >= 0 )
  {
    Graphic = DirectUI::Value::CreateGraphic((HBITMAP)ho, 2u, 0xFFFFFFFF, 0, 0, 0);
    *a1 = Graphic;
    if ( !Graphic )
    {
      v5 = DirectUI::Value::CreateGraphic((HBITMAP)ho, 0, 0xFFFFFFFF, 0, 0, 0);
      *a1 = v5;
      if ( !v5 )
      {
        DeleteObject(ho);
        BitmapForCachedStockIcon = -2147024882;
        *a1 = (struct DirectUI::Value *)DirectUI::Value::GetUnset();
      }
    }
  }
  return BitmapForCachedStockIcon;
}
