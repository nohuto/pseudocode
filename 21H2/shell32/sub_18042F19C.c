/*
 * XREFs of sub_18042F19C @ 0x18042F19C
 * Callers:
 *     sub_18042F80C @ 0x18042F80C (sub_18042F80C.c)
 * Callees:
 *     sub_180018090 @ 0x180018090 (sub_180018090.c)
 *     __security_check_cookie @ 0x180114150 (__security_check_cookie.c)
 *     _guard_dispatch_icall_nop @ 0x180153CB0 (_guard_dispatch_icall_nop.c)
 *     sub_18042D6CC @ 0x18042D6CC (sub_18042D6CC.c)
 */

// Hidden C++ exception states: #wind=1
__int64 __fastcall sub_18042F19C(__int64 a1, __int64 a2)
{
  unsigned int v4; // edi
  unsigned int v5; // eax
  unsigned int v6; // ebp
  int (__fastcall *v7)(__int64, _QWORD, __int64 *); // rbx
  unsigned int v9; // [rsp+20h] [rbp-38h] BYREF
  __int64 v10; // [rsp+28h] [rbp-30h] BYREF

  v4 = 0;
  if ( !*(_DWORD *)(a1 + 116) )
  {
    *(_DWORD *)(a1 + 116) = 2;
    if ( (*(int (__fastcall **)(__int64, unsigned int *))(*(_QWORD *)a2 + 56LL))(a2, &v9) >= 0 )
    {
      v5 = v9;
      if ( v9 >= 0x64 )
        v5 = 100;
      v9 = v5;
      v6 = 0;
      if ( *(_DWORD *)(a1 + 116) == 2 )
      {
        while ( v6 < v5 )
        {
          v10 = 0LL;
          v7 = *(int (__fastcall **)(__int64, _QWORD, __int64 *))(*(_QWORD *)a2 + 64LL);
          sub_180018090(&v10);
          if ( v7(a2, v6, &v10) >= 0 && !sub_18042D6CC(v10) )
            *(_DWORD *)(a1 + 116) = 1;
          sub_180018090(&v10);
          ++v6;
          if ( *(_DWORD *)(a1 + 116) != 2 )
            break;
          v5 = v9;
        }
      }
    }
  }
  LOBYTE(v4) = *(_DWORD *)(a1 + 116) == 1;
  return v4;
}
