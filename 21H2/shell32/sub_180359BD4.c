/*
 * XREFs of sub_180359BD4 @ 0x180359BD4
 * Callers:
 *     sub_18035B704 @ 0x18035B704 (sub_18035B704.c)
 *     sub_18035C690 @ 0x18035C690 (sub_18035C690.c)
 * Callees:
 *     sub_1800030AC @ 0x1800030AC (sub_1800030AC.c)
 *     sub_18001757C @ 0x18001757C (sub_18001757C.c)
 *     sub_1800D1940 @ 0x1800D1940 (sub_1800D1940.c)
 *     __security_check_cookie @ 0x180114150 (__security_check_cookie.c)
 *     _guard_dispatch_icall_nop @ 0x180153CB0 (_guard_dispatch_icall_nop.c)
 */

// Hidden C++ exception states: #wind=2
__int64 __fastcall sub_180359BD4(__int64 a1)
{
  int v2; // ebp
  int v3; // eax
  unsigned int v4; // ebx
  __int64 v6; // rbx
  int (__fastcall *v7)(__int64, __int64, const IID *, __int64 *); // rdi
  __int64 v8; // [rsp+30h] [rbp-28h] BYREF
  __int64 v9; // [rsp+38h] [rbp-20h] BYREF
  _UNKNOWN *retaddr; // [rsp+58h] [rbp+0h]

  v2 = 0;
  if ( !*(_BYTE *)(a1 + 104) )
  {
    *(_BYTE *)(a1 + 104) = 1;
    if ( *(_DWORD *)(a1 + 44) == 1 )
    {
      v8 = 0LL;
      sub_18001757C(&v8);
      v3 = sub_1800030AC(*(_QWORD *)(a1 + 64), 0LL, (__int64)&stru_18061F1E8, &v8);
      v4 = v3;
      if ( v3 < 0 )
      {
        sub_1800D1940((int)retaddr, 813, (int)"shell\\shell32\\docprop.cpp", v3);
        sub_18001757C(&v8);
        return v4;
      }
      v9 = 0LL;
      v6 = v8;
      v7 = *(int (__fastcall **)(__int64, __int64, const IID *, __int64 *))(*(_QWORD *)v8 + 64LL);
      sub_18001757C(&v9);
      LOBYTE(v2) = v7(v6, 2147483650LL, &stru_18061F1D8, &v9) >= 0;
      *(_DWORD *)(a1 + 96) = v2;
      sub_18001757C(&v9);
      sub_18001757C(&v8);
    }
  }
  return 0LL;
}
