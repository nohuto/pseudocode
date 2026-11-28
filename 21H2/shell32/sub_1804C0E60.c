/*
 * XREFs of sub_1804C0E60 @ 0x1804C0E60
 * Callers:
 *     sub_18015E670 @ 0x18015E670 (sub_18015E670.c)
 *     sub_18015E680 @ 0x18015E680 (sub_18015E680.c)
 *     sub_18015E690 @ 0x18015E690 (sub_18015E690.c)
 *     sub_18015E6A0 @ 0x18015E6A0 (sub_18015E6A0.c)
 *     sub_18015E6B0 @ 0x18015E6B0 (sub_18015E6B0.c)
 *     sub_18015E6C0 @ 0x18015E6C0 (sub_18015E6C0.c)
 *     sub_18015E6D0 @ 0x18015E6D0 (sub_18015E6D0.c)
 *     sub_18015E6E0 @ 0x18015E6E0 (sub_18015E6E0.c)
 *     sub_18015E6F0 @ 0x18015E6F0 (sub_18015E6F0.c)
 * Callees:
 *     sub_1800981D0 @ 0x1800981D0 (sub_1800981D0.c)
 *     _guard_dispatch_icall_nop @ 0x180153CB0 (_guard_dispatch_icall_nop.c)
 *     sub_1804BF74C @ 0x1804BF74C (sub_1804BF74C.c)
 */

__int64 __fastcall sub_1804C0E60(__int64 a1, _DWORD *a2, _QWORD *a3)
{
  _DWORD *v3; // rcx
  _QWORD *v4; // r8
  __int64 v5; // r9
  _DWORD *v6; // rdx
  _DWORD *v7; // rcx
  _QWORD *v8; // r8
  __int64 v9; // r9
  _DWORD *v10; // r10
  int v11; // ebx

  *a3 = 0LL;
  if ( sub_1800981D0(a2, &iid) || sub_1800981D0(v3, &stru_18061F420) )
  {
    *v4 = v5;
    (*(void (__fastcall **)(__int64))(*(_QWORD *)v5 + 8LL))(v5);
    return 0;
  }
  if ( sub_1800981D0(v7, v6) )
  {
    *v8 = v9;
    v11 = 0;
LABEL_6:
    (*(void (__fastcall **)(_QWORD))(*(_QWORD *)*v8 + 8LL))(*v8);
    return (unsigned int)v11;
  }
  v11 = sub_1804BF74C(v9 + 8, v10);
  if ( v11 >= 0 )
    goto LABEL_6;
  return (unsigned int)v11;
}
