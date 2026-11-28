/*
 * XREFs of sub_1802246A4 @ 0x1802246A4
 * Callers:
 *     sub_1802178C0 @ 0x1802178C0 (sub_1802178C0.c)
 * Callees:
 *     sub_1800056F0 @ 0x1800056F0 (sub_1800056F0.c)
 *     __security_check_cookie @ 0x180114150 (__security_check_cookie.c)
 *     _guard_dispatch_icall_nop @ 0x180153CB0 (_guard_dispatch_icall_nop.c)
 */

// Hidden C++ exception states: #wind=1
__int64 __fastcall sub_1802246A4(__int64 a1)
{
  int v2; // eax
  unsigned int v3; // ebx
  int (__fastcall ***v4)(_QWORD, void *, __int64 *); // rcx
  int v5; // eax
  int v7; // [rsp+30h] [rbp-28h] BYREF
  __int64 v8; // [rsp+38h] [rbp-20h] BYREF

  v2 = *(_DWORD *)(a1 + 1116);
  v3 = 0;
  if ( !v2 )
  {
    v2 = 0;
    if ( !*(_DWORD *)(a1 + 1264) )
    {
      v7 = 0;
      v8 = 0LL;
      v4 = *(int (__fastcall ****)(_QWORD, void *, __int64 *))(a1 + 1232);
      if ( !v4 )
        goto LABEL_7;
      if ( (**v4)(v4, &unk_180621100, &v8) >= 0 )
        (*(void (__fastcall **)(__int64, __int64, __int64, int *))(*(_QWORD *)v8 + 112LL))(
          v8,
          541065216LL,
          0x20000000LL,
          &v7);
      v5 = 1;
      if ( !v7 )
LABEL_7:
        v5 = 2;
      *(_DWORD *)(a1 + 1116) = v5;
      sub_1800056F0(&v8);
      v2 = *(_DWORD *)(a1 + 1116);
    }
  }
  LOBYTE(v3) = v2 == 1;
  return v3;
}
