/*
 * XREFs of sub_180327EC0 @ 0x180327EC0
 * Callers:
 *     <none>
 * Callees:
 *     __security_check_cookie @ 0x180114150 (__security_check_cookie.c)
 *     _guard_dispatch_icall_nop @ 0x180153CB0 (_guard_dispatch_icall_nop.c)
 *     sub_180323284 @ 0x180323284 (sub_180323284.c)
 *     sub_18032BF10 @ 0x18032BF10 (sub_18032BF10.c)
 *     sub_180333CFC @ 0x180333CFC (sub_180333CFC.c)
 */

// Hidden C++ exception states: #wind=2
__int64 __fastcall sub_180327EC0(__int64 a1, __int64 a2, _BYTE *a3)
{
  unsigned __int64 v6; // rbx
  __int64 result; // rax
  __int64 v8; // rdi
  __int64 v9; // rcx
  __int64 v10; // [rsp+20h] [rbp-48h] BYREF
  unsigned __int64 v11; // [rsp+28h] [rbp-40h]
  __int64 v12; // [rsp+30h] [rbp-38h]
  __int64 v13; // [rsp+38h] [rbp-30h]

  v6 = 0LL;
  *a3 = 0;
  result = sub_180333CFC(a1 - 112, a2);
  if ( (_BYTE)result )
  {
    *a3 = 1;
    v10 = 0LL;
    v11 = 0LL;
    v12 = 0LL;
    v13 = 0LL;
    if ( (int)sub_180323284((_QWORD *)(a1 + 32), &v10) >= 0 && v11 )
    {
      v8 = v10;
      do
      {
        v9 = *(_QWORD *)(v8 + 8 * v6);
        if ( v9 != a2 )
          (*(void (__fastcall **)(__int64))(*(_QWORD *)v9 + 304LL))(v9);
        ++v6;
      }
      while ( v6 < v11 );
    }
    return sub_18032BF10(&v10);
  }
  return result;
}
