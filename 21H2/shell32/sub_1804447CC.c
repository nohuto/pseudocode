/*
 * XREFs of sub_1804447CC @ 0x1804447CC
 * Callers:
 *     sub_180444684 @ 0x180444684 (sub_180444684.c)
 * Callees:
 *     sub_180035524 @ 0x180035524 (sub_180035524.c)
 *     sub_180049680 @ 0x180049680 (sub_180049680.c)
 *     sub_1800FE694 @ 0x1800FE694 (sub_1800FE694.c)
 *     __security_check_cookie @ 0x180114150 (__security_check_cookie.c)
 *     _guard_dispatch_icall_nop @ 0x180153CB0 (_guard_dispatch_icall_nop.c)
 */

__int64 __fastcall sub_1804447CC(__int64 a1, __int64 a2)
{
  __int64 *v2; // rdi
  int v4; // ebx
  int v5; // ebp
  int *v6; // rcx
  int v7; // eax
  __int64 v8; // rax
  int v10; // [rsp+30h] [rbp-28h] BYREF

  v2 = (__int64 *)(a1 + 232);
  if ( *(_QWORD *)(a1 + 232) || sub_180035524((__int64 *)(a1 + 232), 1LL) )
  {
    v5 = 0;
    v4 = 0;
    do
    {
      v6 = (int *)*v2;
      if ( *v2 )
        v7 = *v6;
      else
        v7 = 0;
      if ( v5 >= v7 )
        break;
      v8 = sub_180049680(v6, v5);
      v4 = (*(__int64 (__fastcall **)(__int64, __int64, __int64, int *))(*(_QWORD *)v8 + 56LL))(
             v8,
             a2,
             0x10000000LL,
             &v10);
      if ( v4 >= 0 && !v10 )
        v4 = -2147467259;
      ++v5;
    }
    while ( v4 >= 0 );
    if ( v4 >= 0 )
    {
      v4 = sub_1800FE694(v2, a2);
      if ( v4 >= 0 )
        (*(void (__fastcall **)(__int64))(*(_QWORD *)a2 + 8LL))(a2);
    }
  }
  else
  {
    return (unsigned int)-2147467259;
  }
  return (unsigned int)v4;
}
