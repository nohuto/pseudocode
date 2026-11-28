/*
 * XREFs of sub_180597FC8 @ 0x180597FC8
 * Callers:
 *     sub_180598084 @ 0x180598084 (sub_180598084.c)
 * Callees:
 *     sub_18001757C @ 0x18001757C (sub_18001757C.c)
 *     sub_180114470 @ 0x180114470 (sub_180114470.c)
 *     _guard_dispatch_icall_nop @ 0x180153CB0 (_guard_dispatch_icall_nop.c)
 *     sub_180598254 @ 0x180598254 (sub_180598254.c)
 */

__int64 __fastcall sub_180597FC8(_QWORD *a1, _DWORD *a2, int *a3, __int64 *a4)
{
  unsigned int v6; // edi
  LPVOID v9; // rax
  _DWORD *v10; // rbx
  __int64 v11; // rdx
  int v12; // r8d
  __int64 v13; // rcx
  _DWORD *v15; // [rsp+40h] [rbp+8h] BYREF

  v6 = 0;
  *a1 = 0LL;
  v9 = sub_180114470(0xF0uLL);
  if ( v9 )
  {
    v10 = (_DWORD *)sub_180598254(v9);
    v11 = *a4;
    v12 = *a3;
    v10[39] = *a2;
    v13 = *(_QWORD *)v10;
    v15 = v10;
    v10[38] = v12;
    (*(void (__fastcall **)(_DWORD *, __int64))(v13 + 24))(v10, v11);
    (*(void (__fastcall **)(_DWORD *))(*(_QWORD *)v10 + 8LL))(v10);
    *a1 = v10;
    sub_18001757C((__int64 *)&v15);
  }
  else
  {
    return (unsigned int)-2147024882;
  }
  return v6;
}
