/*
 * XREFs of sub_1802ECF20 @ 0x1802ECF20
 * Callers:
 *     sub_180157CB0 @ 0x180157CB0 (sub_180157CB0.c)
 *     sub_180157CC0 @ 0x180157CC0 (sub_180157CC0.c)
 * Callees:
 *     sub_1800981D0 @ 0x1800981D0 (sub_1800981D0.c)
 *     _guard_dispatch_icall_nop @ 0x180153CB0 (_guard_dispatch_icall_nop.c)
 *     sub_1802ECA4C @ 0x1802ECA4C (sub_1802ECA4C.c)
 */

__int64 __fastcall sub_1802ECF20(__int64 a1, _DWORD *a2, _QWORD *a3)
{
  _DWORD *v3; // rcx
  __int64 *v4; // r8
  __int64 v5; // r9
  _DWORD *v6; // r10
  int v7; // ebx
  _QWORD *v8; // r8

  *a3 = 0LL;
  if ( sub_1800981D0(a2, &iid) || sub_1800981D0(v3, &stru_18061F420) )
  {
    *v4 = v5;
    (*(void (__fastcall **)(__int64))(*(_QWORD *)v5 + 8LL))(v5);
    return 0;
  }
  else
  {
    v7 = sub_1802ECA4C(v5, v6);
    if ( v7 >= 0 )
      (*(void (__fastcall **)(_QWORD))(*(_QWORD *)*v8 + 8LL))(*v8);
  }
  return (unsigned int)v7;
}
