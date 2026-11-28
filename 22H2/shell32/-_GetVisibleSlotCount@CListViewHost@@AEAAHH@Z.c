/*
 * XREFs of ?_GetVisibleSlotCount@CListViewHost@@AEAAHH@Z @ 0x180035750
 * Callers:
 *     ?_PrimeCollection@CListViewHost@@AEAAJXZ @ 0x1800354A4 (-_PrimeCollection@CListViewHost@@AEAAJXZ.c)
 *     _lambda_bf56c35ea81c1ec0720b894fb1f76afd_::operator() @ 0x180133058 (_lambda_bf56c35ea81c1ec0720b894fb1f76afd_--operator().c)
 *     ?GetVisibleItemCount@CListViewHost@@UEAAJPEAI@Z @ 0x18044DA30 (-GetVisibleItemCount@CListViewHost@@UEAAJPEAI@Z.c)
 * Callees:
 *     __security_check_cookie @ 0x180113DD0 (__security_check_cookie.c)
 *     _guard_dispatch_icall_nop @ 0x180151490 (_guard_dispatch_icall_nop.c)
 */

__int64 __fastcall CListViewHost::_GetVisibleSlotCount(CListViewHost *this, int a2)
{
  __int64 *v2; // rax
  __int64 v4; // r8
  int v5; // eax
  int v6; // ecx
  int v8; // [rsp+20h] [rbp-18h] BYREF

  v2 = (__int64 *)*((_QWORD *)this + 114);
  v8 = 0;
  v4 = *v2;
  if ( *((_DWORD *)this + 259) == 4 )
  {
    (*(void (__fastcall **)(__int64 *, int *))(v4 + 608))(v2, &v8);
    v6 = v8;
    if ( !v8 )
      v6 = 100;
  }
  else
  {
    v5 = (*(__int64 (__fastcall **)(__int64 *, int *))(v4 + 1112))(v2, &v8);
    v6 = v8;
    if ( v5 < 0 )
      v6 = 100;
  }
  if ( !a2 && v6 < 100 )
    return 100;
  return (unsigned int)v6;
}
