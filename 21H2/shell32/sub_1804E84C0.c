/*
 * XREFs of sub_1804E84C0 @ 0x1804E84C0
 * Callers:
 *     sub_18015EE20 @ 0x18015EE20 (sub_18015EE20.c)
 *     sub_18015EE30 @ 0x18015EE30 (sub_18015EE30.c)
 *     sub_18015EE40 @ 0x18015EE40 (sub_18015EE40.c)
 * Callees:
 *     sub_1800981D0 @ 0x1800981D0 (sub_1800981D0.c)
 *     _guard_dispatch_icall_nop @ 0x180153CB0 (_guard_dispatch_icall_nop.c)
 *     sub_1804E59EC @ 0x1804E59EC (sub_1804E59EC.c)
 */

__int64 __fastcall sub_1804E84C0(__int64 a1, _DWORD *a2, _QWORD *a3)
{
  __int64 *v3; // r8
  __int64 v4; // r9
  _DWORD *v5; // r10
  int v6; // ebx
  _QWORD *v7; // r8

  *a3 = 0LL;
  if ( sub_1800981D0(a2, &iid) )
  {
    *v3 = v4;
    (*(void (__fastcall **)(__int64))(*(_QWORD *)v4 + 8LL))(v4);
    return 0;
  }
  else
  {
    v6 = sub_1804E59EC(v4, v5);
    if ( v6 >= 0 )
      (*(void (__fastcall **)(_QWORD))(*(_QWORD *)*v7 + 8LL))(*v7);
  }
  return (unsigned int)v6;
}
