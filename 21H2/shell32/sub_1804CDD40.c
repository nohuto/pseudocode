/*
 * XREFs of sub_1804CDD40 @ 0x1804CDD40
 * Callers:
 *     sub_18015E8F0 @ 0x18015E8F0 (sub_18015E8F0.c)
 * Callees:
 *     sub_18002BEE8 @ 0x18002BEE8 (sub_18002BEE8.c)
 *     sub_1800981D0 @ 0x1800981D0 (sub_1800981D0.c)
 *     _guard_dispatch_icall_nop @ 0x180153CB0 (_guard_dispatch_icall_nop.c)
 */

__int64 __fastcall sub_1804CDD40(__int64 a1, _DWORD *a2, _QWORD *a3)
{
  _DWORD *v3; // rcx
  _QWORD *v4; // r8
  __int64 v5; // r9
  _QWORD *v6; // r8
  __int64 v7; // r9
  __int64 v8; // r10
  int v9; // ebx

  *a3 = 0LL;
  if ( sub_1800981D0(a2, &iid) )
  {
    *v4 = v5;
    (*(void (__fastcall **)(__int64))(*(_QWORD *)v5 + 8LL))(v5);
    return 0;
  }
  if ( sub_1800981D0(v3, &qword_18061E708) )
  {
    *v6 = v7;
    v9 = 0;
LABEL_5:
    (*(void (__fastcall **)(_QWORD))(*(_QWORD *)*v6 + 8LL))(*v6);
    return (unsigned int)v9;
  }
  v9 = sub_18002BEE8(v7 + 8, v8, (__int64)v6);
  if ( v9 >= 0 )
    goto LABEL_5;
  return (unsigned int)v9;
}
