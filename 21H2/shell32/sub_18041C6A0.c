/*
 * XREFs of sub_18041C6A0 @ 0x18041C6A0
 * Callers:
 *     sub_18015CAE0 @ 0x18015CAE0 (sub_18015CAE0.c)
 *     sub_18015CAF0 @ 0x18015CAF0 (sub_18015CAF0.c)
 *     sub_18015CB00 @ 0x18015CB00 (sub_18015CB00.c)
 *     sub_18015CB10 @ 0x18015CB10 (sub_18015CB10.c)
 *     sub_18015CB20 @ 0x18015CB20 (sub_18015CB20.c)
 * Callees:
 *     sub_1800981D0 @ 0x1800981D0 (sub_1800981D0.c)
 *     _guard_dispatch_icall_nop @ 0x180153CB0 (_guard_dispatch_icall_nop.c)
 *     sub_18041C438 @ 0x18041C438 (sub_18041C438.c)
 */

__int64 __fastcall sub_18041C6A0(__int64 a1, _DWORD *a2, _QWORD *a3)
{
  _DWORD *v3; // rcx
  _QWORD *v4; // r8
  __int64 v5; // r9
  _QWORD *v6; // r8
  __int64 v7; // r9
  _DWORD *v8; // r10
  int v9; // ebx

  *a3 = 0LL;
  if ( sub_1800981D0(a2, &iid) )
  {
    *v4 = v5;
    (*(void (__fastcall **)(__int64))(*(_QWORD *)v5 + 8LL))(v5);
    return 0;
  }
  if ( sub_1800981D0(v3, dword_1806184E8) )
  {
    *v6 = v7;
    v9 = 0;
LABEL_5:
    (*(void (__fastcall **)(_QWORD))(*(_QWORD *)*v6 + 8LL))(*v6);
    return (unsigned int)v9;
  }
  v9 = sub_18041C438(v7 + 8, v8);
  if ( v9 >= 0 )
    goto LABEL_5;
  return (unsigned int)v9;
}
