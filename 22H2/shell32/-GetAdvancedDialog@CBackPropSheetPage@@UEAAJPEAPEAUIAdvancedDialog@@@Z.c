/*
 * XREFs of ?GetAdvancedDialog@CBackPropSheetPage@@UEAAJPEAPEAUIAdvancedDialog@@@Z @ 0x180509CB0
 * Callers:
 *     <none>
 * Callees:
 *     <none>
 */

__int64 __fastcall CBackPropSheetPage::GetAdvancedDialog(CBackPropSheetPage *this, struct IAdvancedDialog **a2)
{
  __int64 result; // rax

  result = 2147942487LL;
  if ( a2 )
  {
    *a2 = 0LL;
    return 2147500033LL;
  }
  return result;
}
