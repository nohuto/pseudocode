/*
 * XREFs of sub_18021D4EC @ 0x18021D4EC
 * Callers:
 *     sub_18020F130 @ 0x18020F130 (sub_18020F130.c)
 *     sub_18021DFE4 @ 0x18021DFE4 (sub_18021DFE4.c)
 *     sub_180224788 @ 0x180224788 (sub_180224788.c)
 * Callees:
 *     sub_1800AF488 @ 0x1800AF488 (sub_1800AF488.c)
 *     __security_check_cookie @ 0x180114150 (__security_check_cookie.c)
 *     _guard_dispatch_icall_nop @ 0x180153CB0 (_guard_dispatch_icall_nop.c)
 */

// Hidden C++ exception states: #wind=1
__int64 __fastcall sub_18021D4EC(__int64 a1, _QWORD *a2, _BYTE *a3)
{
  __int64 v5; // rdi
  __int64 (__fastcall *v6)(__int64, __int64, _WORD **); // rbx
  int v7; // ebx
  void *v8; // rcx
  void *v9; // rax
  _WORD *v11; // [rsp+20h] [rbp-38h] BYREF

  *a2 = 0LL;
  *a3 = 0;
  v11 = 0LL;
  v5 = *(_QWORD *)(a1 + 728);
  v6 = *(__int64 (__fastcall **)(__int64, __int64, _WORD **))(*(_QWORD *)v5 + 40LL);
  sub_1800AF488((void **)&v11, 0LL);
  v7 = v6(v5, 2147844096LL, &v11);
  v8 = v11;
  if ( v7 >= 0 )
  {
    if ( v11 && *v11 )
    {
      *a3 = 1;
      v9 = v8;
      v8 = 0LL;
      v11 = 0LL;
      *a2 = v9;
    }
    v7 = 0;
  }
  if ( v8 )
    CoTaskMemFree(v8);
  return (unsigned int)v7;
}
