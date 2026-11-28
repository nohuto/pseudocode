/*
 * XREFs of ?get_Parent@CShellDispatch@@UEAAJPEAPEAUIDispatch@@@Z @ 0x18054F0D0
 * Callers:
 *     <none>
 * Callees:
 *     <none>
 */

HRESULT __fastcall CShellDispatch::get_Parent(CShellDispatch *this, struct IDispatch **a2)
{
  if ( a2 )
    return QISearch(this, &stru_1805B4A20, &GUID_00020400_0000_0000_c000_000000000046, (void **)a2);
  else
    return -2147024809;
}
