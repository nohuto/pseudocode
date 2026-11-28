/*
 * XREFs of sub_180054E20 @ 0x180054E20
 * Callers:
 *     <none>
 * Callees:
 *     _guard_dispatch_icall_nop @ 0x180153CB0 (_guard_dispatch_icall_nop.c)
 */

__int64 __fastcall sub_180054E20(_QWORD *a1, __int64 a2, BOOL *a3)
{
  BOOL v3; // edi
  __int64 v4; // rbx
  BOOL v8; // ecx
  __int64 v9; // r14
  unsigned int (__fastcall *v10)(__int64, _QWORD, _QWORD, __int64); // rbx
  __int64 v11; // rax
  __int64 (__fastcall *v13)(__int64, _QWORD *, __int64); // r14
  __int64 v14; // rax
  _QWORD *v15; // rdx

  *a3 = 1;
  v3 = 0;
  v4 = a1[28];
  v8 = 1;
  if ( v4 )
  {
    v13 = *(__int64 (__fastcall **)(__int64, _QWORD *, __int64))(*(_QWORD *)v4 + 40LL);
    v14 = (*(__int64 (__fastcall **)(__int64))(*(_QWORD *)a2 + 24LL))(a2);
    v15 = (_QWORD *)a1[23];
    if ( !v15 )
      v15 = a1 - 42;
    v8 = v13(v4, v15, v14) != 1;
    *a3 = v8;
  }
  v9 = a1[64];
  if ( v9 && v8 )
  {
    v10 = *(unsigned int (__fastcall **)(__int64, _QWORD, _QWORD, __int64))(*(_QWORD *)v9 + 24LL);
    v11 = (*(__int64 (__fastcall **)(__int64))(*(_QWORD *)a2 + 24LL))(a2);
    LOBYTE(v3) = v10(v9, a1[25], 0LL, v11) != 1;
    *a3 = v3;
  }
  return 0LL;
}
