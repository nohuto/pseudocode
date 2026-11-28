/*
 * XREFs of ?ClearDesktopSorting@CListViewHost@@AAEJXZ @ 0x69C01635
 * Callers:
 *     _lambda_064691d2266029e49aca25a23bd456af_::operator() @ 0x6999A474 (_lambda_064691d2266029e49aca25a23bd456af_--operator().c)
 *     _lambda_4b76548156a40f055da4e4081d0bb489_::operator() @ 0x6999A88C (_lambda_4b76548156a40f055da4e4081d0bb489_--operator().c)
 * Callees:
 *     ?__empty_global_delete@@YAXPAXI@Z @ 0x698A8FD0 (-__empty_global_delete@@YAXPAXI@Z.c)
 *     ?IsDesktopMultipleWorkAreasAware@CListViewHost@@AAE_NXZ @ 0x6992C6D2 (-IsDesktopMultipleWorkAreasAware@CListViewHost@@AAE_NXZ.c)
 *     ?Return_Hr@in1diag3@details@wil@@YGXPAXIPBDJ@Z @ 0x6996169D (-Return_Hr@in1diag3@details@wil@@YGXPAXIPBDJ@Z.c)
 *     @__security_check_cookie@4 @ 0x6997BDB0 (@__security_check_cookie@4.c)
 *     __EH_epilog3 @ 0x699A8155 (__EH_epilog3.c)
 *     __EH_prolog3 @ 0x699A818C (__EH_prolog3.c)
 */

int __thiscall CListViewHost::ClearDesktopSorting(CListViewHost *this)
{
  int v2; // esi
  void *v3; // eax
  unsigned int v5; // [esp+0h] [ebp-28h]
  const char *v6; // [esp+4h] [ebp-24h]
  int v7; // [esp+8h] [ebp-20h]

  if ( CListViewHost::IsDesktopMultipleWorkAreasAware(this) )
  {
    *((_BYTE *)this + 632) = 1;
    v3 = (void *)(*(int (__thiscall **)(_DWORD, _DWORD, _DWORD))(**((_DWORD **)this + 156) + 44))(
                   *(_DWORD *)(**((_DWORD **)this + 156) + 44),
                   *((_DWORD *)this + 156),
                   0);
    v2 = (int)v3;
    if ( (int)v3 >= 0 )
      v2 = 0;
    else
      wil::details::in1diag3::Return_Hr((wil::details::in1diag3 *)"shell\\shell32\\listviewhost.cpp", v3, v5, v6, v7);
    *((_BYTE *)this + 632) = 0;
  }
  else
  {
    v2 = -2147418113;
    wil::details::in1diag3::Return_Hr(
      (wil::details::in1diag3 *)"shell\\shell32\\listviewhost.cpp",
      (void *)0x8000FFFF,
      v5,
      v6,
      v7);
  }
  return v2;
}
