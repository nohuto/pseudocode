/*
 * XREFs of sub_1803CCE90 @ 0x1803CCE90
 * Callers:
 *     <none>
 * Callees:
 *     __security_check_cookie @ 0x180114150 (__security_check_cookie.c)
 *     memset @ 0x18011552C (memset.c)
 *     _guard_dispatch_icall_nop @ 0x180153CB0 (_guard_dispatch_icall_nop.c)
 *     sub_1803CD5C8 @ 0x1803CD5C8 (sub_1803CD5C8.c)
 */

__int64 __fastcall sub_1803CCE90(__int64 a1, int a2, void *a3, _DWORD *a4)
{
  __int64 v7; // r10
  int *v8; // rax
  int v9; // ecx
  int v10; // edx
  int v12; // esi
  void (*v13)(void); // rax
  __int64 v14; // [rsp+30h] [rbp-38h] BYREF
  __int64 v15; // [rsp+38h] [rbp-30h] BYREF

  if ( a3 && a2 == 1 )
  {
    memset(a3, 0, 0x50uLL);
    if ( a4 )
      *a4 = 0;
    v7 = *(_QWORD *)(a1 + 24);
    v8 = *(int **)(v7 + 32);
    if ( v8 )
      v9 = *v8;
    else
      v9 = 0;
    v10 = *(_DWORD *)(a1 + 20);
    if ( v10 >= v9 )
      return 1LL;
    v12 = -2147467259;
    if ( (int)sub_1803CD5C8(v7, v10, 0, (unsigned int)&stru_1806221A0, (__int64)&v14) < 0 )
    {
      if ( (int)sub_1803CD5C8(
                  *(_QWORD *)(a1 + 24),
                  *(_DWORD *)(a1 + 20),
                  0,
                  (unsigned int)&stru_1806348A8,
                  (__int64)&v15) < 0 )
        return (unsigned int)v12;
      v12 = (*(__int64 (__fastcall **)(__int64, void *, _QWORD))(*(_QWORD *)v15 + 136LL))(v15, a3, 0LL);
      v13 = *(void (**)(void))(*(_QWORD *)v15 + 16LL);
    }
    else
    {
      v12 = (*(__int64 (__fastcall **)(__int64, void *, _QWORD))(*(_QWORD *)v14 + 96LL))(v14, a3, 0LL);
      v13 = *(void (**)(void))(*(_QWORD *)v14 + 16LL);
    }
    v13();
    if ( v12 >= 0 )
    {
      ++*(_DWORD *)(a1 + 20);
      if ( a4 )
        *a4 = 1;
    }
    return (unsigned int)v12;
  }
  return 2147942487LL;
}
