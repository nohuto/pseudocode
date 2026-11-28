/*
 * XREFs of sub_18049FE14 @ 0x18049FE14
 * Callers:
 *     sub_18049F300 @ 0x18049F300 (sub_18049F300.c)
 *     sub_1804A0050 @ 0x1804A0050 (sub_1804A0050.c)
 * Callees:
 *     sub_180040E20 @ 0x180040E20 (sub_180040E20.c)
 *     __security_check_cookie @ 0x180114150 (__security_check_cookie.c)
 *     memset @ 0x18011552C (memset.c)
 *     _guard_dispatch_icall_nop @ 0x180153CB0 (_guard_dispatch_icall_nop.c)
 */

__int64 __fastcall sub_18049FE14(__int64 a1)
{
  int v1; // r14d
  int v3; // ebx
  int *v4; // rax
  int v5; // esi
  int v6; // ebp
  _QWORD **v7; // rbx
  __int64 v8; // rcx
  _QWORD v10[12]; // [rsp+30h] [rbp-88h] BYREF

  v1 = *(_DWORD *)(a1 + 32);
  *(_DWORD *)(a1 + 32) = 1;
  v3 = 0;
  (*(void (__fastcall **)(_QWORD, __int64, _QWORD))(**(_QWORD **)(a1 + 64) + 112LL))(*(_QWORD *)(a1 + 64), 1LL, 0LL);
  (*(void (__fastcall **)(_QWORD, __int64))(**(_QWORD **)(a1 + 64) + 48LL))(*(_QWORD *)(a1 + 64), 1LL);
  v4 = *(int **)(a1 + 200);
  if ( v4 )
    v5 = *v4;
  else
    v5 = 0;
  v6 = 0;
  do
  {
    if ( v6 >= v5 )
      break;
    v7 = (_QWORD **)sub_180040E20(*(_QWORD *)(a1 + 200), v6);
    memset(v10, 0, 0x58uLL);
    v10[0] = 0x7FFFFFFF0000000FLL;
    HIDWORD(v10[4]) = -2;
    v10[3] = **v7;
    LODWORD(v10[2]) = 2;
    v8 = *(_QWORD *)(a1 + 64);
    HIDWORD(v10[1]) = *((_DWORD *)*v7 + 4) != 0 ? 2 : 0;
    v10[5] = v6++;
    v3 = (*(__int64 (__fastcall **)(__int64, __int64, _QWORD, _QWORD *))(*(_QWORD *)v8 + 32LL))(v8, 1LL, 0LL, v10);
  }
  while ( v3 >= 0 );
  (*(void (__fastcall **)(_QWORD, __int64, __int64))(**(_QWORD **)(a1 + 64) + 112LL))(*(_QWORD *)(a1 + 64), 1LL, 1LL);
  *(_DWORD *)(a1 + 32) = v1;
  *(_DWORD *)(a1 + 72) = v3 >= 0;
  return (unsigned int)v3;
}
