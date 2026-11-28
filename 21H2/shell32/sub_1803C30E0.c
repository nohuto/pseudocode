/*
 * XREFs of sub_1803C30E0 @ 0x1803C30E0
 * Callers:
 *     <none>
 * Callees:
 *     sub_180040E20 @ 0x180040E20 (sub_180040E20.c)
 *     sub_180043CB0 @ 0x180043CB0 (sub_180043CB0.c)
 *     __security_check_cookie @ 0x180114150 (__security_check_cookie.c)
 *     memset @ 0x18011552C (memset.c)
 *     _guard_dispatch_icall_nop @ 0x180153CB0 (_guard_dispatch_icall_nop.c)
 *     sub_1803C2F64 @ 0x1803C2F64 (sub_1803C2F64.c)
 *     sub_1803C4AD8 @ 0x1803C4AD8 (sub_1803C4AD8.c)
 */

__int64 __fastcall sub_1803C30E0(__int64 a1, __int64 a2, int a3, IUnknown *a4, int *a5)
{
  int v9; // esi
  int *v10; // r14
  __int64 v11; // rcx
  int v12; // eax
  int v13; // edx
  __int64 v14; // rdi
  _DWORD v16[20]; // [rsp+20h] [rbp-98h] BYREF

  *(_QWORD *)a5 = 0LL;
  (*(void (__fastcall **)(_QWORD))(**(_QWORD **)(a1 + 48) + 24LL))(*(_QWORD *)(a1 + 48));
  v9 = 0;
  v10 = (int *)(a1 + 68);
  if ( *(_DWORD *)(a1 + 68) == -1 )
  {
    memset(v16, 0, 0x48uLL);
    v11 = *(_QWORD *)(a1 + 56);
    v16[16] = -1;
    v12 = sub_180043CB0(v11, 0x7FFFFFFF, v16);
    if ( a1 != -68 )
      *v10 = v12;
    if ( v12 != -1 )
      goto LABEL_7;
    v9 = -2147024882;
  }
  if ( v9 < 0 )
  {
    *(_DWORD *)(a1 + 68) = -1;
    goto LABEL_12;
  }
LABEL_7:
  v13 = *v10;
  *a5 = *v10;
  a5[1] = *(_DWORD *)(a1 + 64);
  v14 = sub_180040E20(*(_QWORD *)(a1 + 56), v13);
  *v10 = *(_DWORD *)(v14 + 64);
  *(_DWORD *)(v14 + 64) = (*(_DWORD *)(a1 + 64))++;
  *(_QWORD *)v14 = a2;
  (*(void (__fastcall **)(__int64))(*(_QWORD *)a2 + 8LL))(a2);
  sub_1803C2F64(*(_QWORD *)(a1 + 48), a4);
  IUnknown_Set((IUnknown **)(v14 + 24), a4);
  if ( (a3 & 4) != 0 )
  {
    sub_1803C4AD8(a1, (unsigned int)*a5, v14);
  }
  else
  {
    *(_DWORD *)(v14 + 60) = -1;
    *(_DWORD *)(v14 + 56) = -1;
  }
  *(_DWORD *)(v14 + 16) = a3 | 1;
LABEL_12:
  (*(void (__fastcall **)(_QWORD))(**(_QWORD **)(a1 + 48) + 32LL))(*(_QWORD *)(a1 + 48));
  return (unsigned int)v9;
}
