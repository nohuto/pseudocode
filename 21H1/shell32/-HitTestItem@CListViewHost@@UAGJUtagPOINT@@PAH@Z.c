/*
 * XREFs of ?HitTestItem@CListViewHost@@UAGJUtagPOINT@@PAH@Z @ 0x69C027D0
 * Callers:
 *     <none>
 * Callees:
 *     @__security_check_cookie@4 @ 0x6997BDB0 (@__security_check_cookie@4.c)
 *     ?_HitTestItem@CListViewHost@@AAEHPBUtagPOINT@@H@Z @ 0x69C05104 (-_HitTestItem@CListViewHost@@AAEHPBUtagPOINT@@H@Z.c)
 */

int __stdcall CListViewHost::HitTestItem(CListViewHost *this, struct tagPOINT a2, int *a3)
{
  int v3; // edi
  int v4; // eax
  struct tagPOINT v6; // [esp+8h] [ebp-Ch] BYREF

  v6 = a2;
  v3 = 0;
  v4 = CListViewHost::_HitTestItem((CListViewHost *)((char *)this - 28), &v6, 0);
  *a3 = v4;
  if ( v4 == -1 )
    return -2147467259;
  return v3;
}
