/*
 * XREFs of ?get_Parent@CShellDispatch@@UAGJPAPAUIDispatch@@@Z @ 0x69CCAB90
 * Callers:
 *     <none>
 * Callees:
 *     <none>
 */

HRESULT __stdcall CShellDispatch::get_Parent(CShellDispatch *this, struct IDispatch **ppv)
{
  if ( ppv )
    return QISearch(this, &stru_6980B750, &_GUID_00020400_0000_0000_c000_000000000046, (void **)ppv);
  else
    return -2147024809;
}
