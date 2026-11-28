/*
 * XREFs of ?SelectItem@CDefView@@UEAAJHK@Z @ 0x180212040
 * Callers:
 *     <none>
 * Callees:
 *     ??$SafeRelease@UIShellItemArray@@@@YAXPEAPEAUIShellItemArray@@@Z @ 0x180031B08 (--$SafeRelease@UIShellItemArray@@@@YAXPEAPEAUIShellItemArray@@@Z.c)
 *     ?_SelectAndPosition@CDefView@@AEAAJPEBUtagLCITEM@@IPEAUtagPOINT@@@Z @ 0x1801056AC (-_SelectAndPosition@CDefView@@AEAAJPEBUtagLCITEM@@IPEAUtagPOINT@@@Z.c)
 *     __security_check_cookie @ 0x180113DD0 (__security_check_cookie.c)
 *     ?_GetItem@CDefView@@AEAAJHPEAPEAUIItem@@@Z @ 0x18021BA50 (-_GetItem@CDefView@@AEAAJHPEAPEAUIItem@@@Z.c)
 */

__int64 __fastcall CDefView::SelectItem(CDefView *this, int a2, int a3)
{
  CDefView *v3; // rdi
  CDefView *v5; // rcx
  int Item; // ebx
  int v8; // eax
  struct IItem *v10; // [rsp+20h] [rbp-38h] BYREF
  int v11; // [rsp+28h] [rbp-30h]

  v3 = (CDefView *)((char *)this - 8);
  v5 = (CDefView *)((char *)this - 8);
  if ( a2 == -1 )
  {
    return (unsigned int)CDefView::_SelectAndPosition(v5, 0LL, a3, 0LL);
  }
  else
  {
    v10 = 0LL;
    v11 = -1;
    Item = CDefView::_GetItem(v5, a2, &v10);
    v8 = v11;
    if ( Item >= 0 )
      v8 = a2;
    v11 = v8;
    if ( Item >= 0 )
    {
      Item = CDefView::_SelectAndPosition(v3, (const struct tagLCITEM *)&v10, a3, 0LL);
      SafeRelease<IShellItemArray>((__int64 *)&v10);
    }
  }
  return (unsigned int)Item;
}
