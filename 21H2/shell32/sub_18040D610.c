/*
 * XREFs of sub_18040D610 @ 0x18040D610
 * Callers:
 *     sub_18015C6D0 @ 0x18015C6D0 (sub_18015C6D0.c)
 *     sub_18015C6E0 @ 0x18015C6E0 (sub_18015C6E0.c)
 *     sub_18015C6F0 @ 0x18015C6F0 (sub_18015C6F0.c)
 *     sub_18015C700 @ 0x18015C700 (sub_18015C700.c)
 * Callees:
 *     sub_1800981D0 @ 0x1800981D0 (sub_1800981D0.c)
 *     _guard_dispatch_icall_nop @ 0x180153CB0 (_guard_dispatch_icall_nop.c)
 *     sub_18040B780 @ 0x18040B780 (sub_18040B780.c)
 */

__int64 __fastcall sub_18040D610(__int64 a1, _DWORD *a2, _QWORD *a3)
{
  __int64 *v4; // r8
  __int64 v5; // r9
  _DWORD *v6; // r10
  int v7; // ebx

  *a3 = 0LL;
  if ( sub_1800981D0(a2, &iid) )
  {
    *v4 = v5;
    (*(void (__fastcall **)(__int64))(*(_QWORD *)v5 + 8LL))(v5);
    return 0;
  }
  else
  {
    v7 = sub_18040B780(v5, v6, v4);
    if ( v7 >= 0 )
      (*(void (__fastcall **)(_QWORD))(*(_QWORD *)*a3 + 8LL))(*a3);
  }
  return (unsigned int)v7;
}
