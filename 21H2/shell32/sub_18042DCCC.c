/*
 * XREFs of sub_18042DCCC @ 0x18042DCCC
 * Callers:
 *     sub_18002033C @ 0x18002033C (sub_18002033C.c)
 *     sub_180024178 @ 0x180024178 (sub_180024178.c)
 *     sub_18042DE90 @ 0x18042DE90 (sub_18042DE90.c)
 * Callees:
 *     sub_180006170 @ 0x180006170 (sub_180006170.c)
 *     __security_check_cookie @ 0x180114150 (__security_check_cookie.c)
 *     _guard_dispatch_icall_nop @ 0x180153CB0 (_guard_dispatch_icall_nop.c)
 *     sub_18020E100 @ 0x18020E100 (sub_18020E100.c)
 */

// Hidden C++ exception states: #wind=1
__int64 __fastcall sub_18042DCCC(__int64 a1, __int64 *a2, int *a3, int *a4)
{
  int v8; // eax
  int v9; // ecx
  __int64 v10; // rcx
  int v11; // ebx
  __int64 v12; // rax
  int v14; // [rsp+30h] [rbp-20h] BYREF
  __int64 v15; // [rsp+38h] [rbp-18h] BYREF
  int v16; // [rsp+40h] [rbp-10h] BYREF

  *a2 = 0LL;
  if ( a3 )
    *a3 = 0;
  if ( a4 )
    *a4 = 0;
  v15 = 0LL;
  v14 = 0;
  if ( (*(int (__fastcall **)(__int64, __int64, const IID *, __int64 *))(*(_QWORD *)a1 + 64LL))(
         a1,
         1LL,
         &stru_18061F048,
         &v15) >= 0
    && (int)sub_18020E100(v15, (__int64)&v14) >= 0 )
  {
    v8 = v14;
    if ( v14 )
    {
      v9 = v14;
LABEL_14:
      if ( a3 )
        *a3 = v9;
      if ( a4 )
        *a4 = v8;
      v12 = v15;
      v15 = 0LL;
      *a2 = v12;
      v11 = 0;
      goto LABEL_20;
    }
  }
  v10 = v15;
  if ( v15 )
  {
    v15 = 0LL;
    (*(void (__fastcall **)(__int64))(*(_QWORD *)v10 + 16LL))(v10);
  }
  v11 = (*(__int64 (__fastcall **)(__int64, __int64, int *))(*(_QWORD *)a1 + 56LL))(a1, 2LL, &v16);
  if ( v11 >= 0 )
  {
    v9 = v16;
    if ( v16 < 0 )
    {
      v11 = -2147024362;
      goto LABEL_20;
    }
    v8 = v14;
    goto LABEL_14;
  }
LABEL_20:
  sub_180006170(&v15);
  return (unsigned int)v11;
}
