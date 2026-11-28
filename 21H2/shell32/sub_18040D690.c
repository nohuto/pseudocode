/*
 * XREFs of sub_18040D690 @ 0x18040D690
 * Callers:
 *     sub_18015C710 @ 0x18015C710 (sub_18015C710.c)
 *     sub_18015C720 @ 0x18015C720 (sub_18015C720.c)
 *     sub_18015C730 @ 0x18015C730 (sub_18015C730.c)
 *     sub_18015C740 @ 0x18015C740 (sub_18015C740.c)
 * Callees:
 *     sub_1800981D0 @ 0x1800981D0 (sub_1800981D0.c)
 *     _guard_dispatch_icall_nop @ 0x180153CB0 (_guard_dispatch_icall_nop.c)
 *     sub_18040B820 @ 0x18040B820 (sub_18040B820.c)
 */

__int64 __fastcall sub_18040D690(__int64 a1, _DWORD *a2, _QWORD *a3)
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
    v7 = sub_18040B820(v5, v6, v4);
    if ( v7 >= 0 )
      (*(void (__fastcall **)(_QWORD))(*(_QWORD *)*a3 + 8LL))(*a3);
  }
  return (unsigned int)v7;
}
