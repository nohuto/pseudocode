/*
 * XREFs of sub_1802D5948 @ 0x1802D5948
 * Callers:
 *     sub_1802D3CF0 @ 0x1802D3CF0 (sub_1802D3CF0.c)
 * Callees:
 *     sub_180081AB4 @ 0x180081AB4 (sub_180081AB4.c)
 *     sub_1800AF488 @ 0x1800AF488 (sub_1800AF488.c)
 *     sub_1800D1940 @ 0x1800D1940 (sub_1800D1940.c)
 *     _guard_dispatch_icall_nop @ 0x180153CB0 (_guard_dispatch_icall_nop.c)
 */

// Hidden C++ exception states: #wind=1
__int64 __fastcall sub_1802D5948(__int64 a1, __int64 (__fastcall ***a2)(_QWORD, const IID *, __int64))
{
  __int64 (__fastcall *v4)(_QWORD, const IID *, __int64); // rdi
  int v5; // ebx
  int v6; // edx
  __int64 (__fastcall *v8)(_QWORD, const IID *, __int64); // rbx
  __int64 v9; // rcx
  __int64 v10; // rcx
  void *v11; // rcx
  void **v12; // [rsp+20h] [rbp-28h]
  LPVOID v13; // [rsp+28h] [rbp-20h] BYREF
  char v14; // [rsp+30h] [rbp-18h]
  _UNKNOWN *retaddr; // [rsp+48h] [rbp+0h]

  v4 = (*a2)[5];
  sub_1800AF488((void **)(a1 + 8), 0LL);
  v5 = v4(a2, (const IID *)2147844096LL, a1 + 8);
  if ( v5 < 0 )
  {
    v6 = 128;
LABEL_3:
    sub_1800D1940((int)retaddr, v6, (int)"shell\\shell32\\drvx.cpp", v5);
    return (unsigned int)v5;
  }
  v8 = **a2;
  v9 = *(_QWORD *)(a1 + 24);
  *(_QWORD *)(a1 + 24) = 0LL;
  if ( v9 )
    (*(void (__fastcall **)(__int64))(*(_QWORD *)v9 + 16LL))(v9);
  v5 = v8(a2, &stru_18061F1E8, a1 + 24);
  if ( v5 < 0 )
  {
    v6 = 129;
    goto LABEL_3;
  }
  v12 = (void **)(a1 + 40);
  v13 = 0LL;
  v14 = 1;
  v10 = *(_QWORD *)(a1 + 32);
  *(_QWORD *)(a1 + 32) = 0LL;
  if ( v10 )
    (*(void (__fastcall **)(__int64))(*(_QWORD *)v10 + 16LL))(v10);
  v5 = sub_180081AB4(
         *(__int64 (__fastcall ****)(_QWORD, void *, __int64 *))(a1 + 24),
         (__int64)&stru_18061F098,
         (_QWORD *)(a1 + 32),
         &v13);
  if ( v14 )
  {
    v11 = *v12;
    *v12 = v13;
    if ( v11 )
      CoTaskMemFree(v11);
  }
  if ( v5 < 0 )
  {
    v6 = 130;
    goto LABEL_3;
  }
  return 0LL;
}
