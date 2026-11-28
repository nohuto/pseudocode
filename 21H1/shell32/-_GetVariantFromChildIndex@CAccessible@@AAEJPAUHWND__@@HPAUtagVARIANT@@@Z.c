/*
 * XREFs of ?_GetVariantFromChildIndex@CAccessible@@AAEJPAUHWND__@@HPAUtagVARIANT@@@Z @ 0x69CDD0FA
 * Callers:
 *     ?InitAcc@CAccessible@@QAEJXZ @ 0x69CDCAE9 (-InitAcc@CAccessible@@QAEJXZ.c)
 *     ?Next@CAccessible@@UAGJKPAUtagVARIANT@@PAK@Z @ 0x69CDCE10 (-Next@CAccessible@@UAGJKPAUtagVARIANT@@PAK@Z.c)
 *     ?Skip@CAccessible@@UAGJK@Z @ 0x69CDCEB0 (-Skip@CAccessible@@UAGJK@Z.c)
 *     ?_Navigate@CAccessible@@AAEJJUtagVARIANT@@PAU2@@Z @ 0x69CDD205 (-_Navigate@CAccessible@@AAEJJUtagVARIANT@@PAU2@@Z.c)
 *     ?accHitTest@CAccessible@@UAGJJJPAUtagVARIANT@@@Z @ 0x69CDD820 (-accHitTest@CAccessible@@UAGJJJPAUtagVARIANT@@@Z.c)
 *     ?accNavigate@CAccessible@@UAGJJUtagVARIANT@@PAU2@@Z @ 0x69CDDC70 (-accNavigate@CAccessible@@UAGJJUtagVARIANT@@PAU2@@Z.c)
 *     ?get_accChild@CAccessible@@UAGJUtagVARIANT@@PAPAUIDispatch@@@Z @ 0x69CDDD60 (-get_accChild@CAccessible@@UAGJUtagVARIANT@@PAPAUIDispatch@@@Z.c)
 *     ?get_accFocus@CAccessible@@UAGJPAUtagVARIANT@@@Z @ 0x69CDE130 (-get_accFocus@CAccessible@@UAGJPAUtagVARIANT@@@Z.c)
 * Callees:
 *     <none>
 */

int __userpurge CAccessible::_GetVariantFromChildIndex@<eax>(
        CAccessible *this@<ecx>,
        int a2@<edi>,
        HWND a3,
        int a4,
        struct tagVARIANT *a5)
{
  int v5; // ecx
  int v7; // edi
  LONG v8; // ecx
  LONG lVal; // eax
  LONG v10; // eax
  LPARAM v11; // [esp-4h] [ebp-10h]
  LPARAM v12; // [esp-4h] [ebp-10h]

  a5->vt = 3;
  a5->lVal = a4 + 1;
  v5 = *((_DWORD *)this + 10);
  if ( a3 )
  {
    if ( a3 == *(HWND *)(v5 + 8) )
      a5->lVal = (a4 + 1) | 0x80000000;
    return 0;
  }
  LODWORD(v11) = a2;
  v7 = SendMessageW((HWND)*(_DWORD *)(v5 + 8), 0x418u, 0LL, v11);
  v8 = SendMessageW((HWND)*(_DWORD *)(*((_DWORD *)this + 9) + 8), 0x418u, 0LL, v12) + v7;
  if ( *((_DWORD *)this + 10) == *((_DWORD *)this + 9) )
    v8 = v7;
  lVal = a5->lVal;
  if ( a4 >= v7 )
    v10 = lVal - v7;
  else
    v10 = lVal | 0x80000000;
  a5->lVal = v10;
  if ( a4 == -1 )
    a5->lVal = v8;
  if ( a4 < v8 )
    return 0;
  return -2147467259;
}
