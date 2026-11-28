/*
 * XREFs of ?get_accName@CAutoComplete@@UAGJUtagVARIANT@@PAPAG@Z @ 0x69BA3210
 * Callers:
 *     <none>
 * Callees:
 *     @__security_check_cookie@4 @ 0x6997BDB0 (@__security_check_cookie@4.c)
 *     __chkstk @ 0x699A8360 (__chkstk.c)
 *     ?_GetItem@CAutoComplete@@IAEHHPAGHH@Z @ 0x69BA1EA7 (-_GetItem@CAutoComplete@@IAEHHPAGHH@Z.c)
 */

int __stdcall CAutoComplete::get_accName(CAutoComplete *this, struct tagVARIANT a2, unsigned __int16 **a3)
{
  int v3; // esi
  OLECHAR psz[2084]; // [esp+8h] [ebp-104Ch] BYREF

  v3 = 0;
  *a3 = 0;
  if ( a2.vt != 3 )
    return -2147418113;
  if ( a2.lVal > 0 )
  {
    CAutoComplete::_GetItem((CAutoComplete *)((char *)this - 20), a2.lVal - 1, psz, 2084, 1);
    *a3 = SysAllocString(psz);
  }
  return v3;
}
