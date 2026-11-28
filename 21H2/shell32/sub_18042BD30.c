/*
 * XREFs of sub_18042BD30 @ 0x18042BD30
 * Callers:
 *     <none>
 * Callees:
 *     sub_180006170 @ 0x180006170 (sub_180006170.c)
 *     sub_180018090 @ 0x180018090 (sub_180018090.c)
 *     sub_180022C38 @ 0x180022C38 (sub_180022C38.c)
 *     sub_180055CD8 @ 0x180055CD8 (sub_180055CD8.c)
 *     sub_1800CF9D8 @ 0x1800CF9D8 (sub_1800CF9D8.c)
 *     sub_1800CFA8C @ 0x1800CFA8C (sub_1800CFA8C.c)
 *     __security_check_cookie @ 0x180114150 (__security_check_cookie.c)
 *     _guard_dispatch_icall_nop @ 0x180153CB0 (_guard_dispatch_icall_nop.c)
 *     sub_18020E100 @ 0x18020E100 (sub_18020E100.c)
 */

// Hidden C++ exception states: #wind=3
__int64 __fastcall sub_18042BD30(__int64 a1)
{
  int v2; // ebx
  unsigned int *v3; // rsi
  unsigned int v4; // r15d
  unsigned int v5; // r14d
  __int64 v7; // [rsp+20h] [rbp-30h] BYREF
  __int64 v8; // [rsp+28h] [rbp-28h] BYREF
  __int64 v9; // [rsp+30h] [rbp-20h] BYREF
  unsigned int v10; // [rsp+38h] [rbp-18h] BYREF

  sub_1800CF9D8(*(unsigned int *)(a1 + 92), (__int64)&unk_18066B188, (unsigned int *)(a1 + 96));
  v9 = 0LL;
  if ( *(_QWORD *)(a1 + 72) )
  {
    v2 = sub_180055CD8((__int64 *)(a1 + 72), &stru_18061F048, (LPVOID *)&v9, 1);
    if ( v2 >= 0 )
    {
      if ( *(_DWORD *)(a1 + 112) )
      {
        v8 = 0LL;
        v2 = (*(__int64 (__fastcall **)(__int64, _QWORD, __int64 *))(*(_QWORD *)v9 + 64LL))(v9, 0LL, &v8);
        if ( v2 >= 0 )
        {
          v10 = 1;
          v7 = v8;
          sub_180018090((__int64 *)(a1 + 80));
          v2 = sub_180022C38((__int64 *)(a1 + 80), (__int64)&riid, &v7, &v10);
        }
        sub_180006170(&v8);
      }
      else
      {
        v3 = (unsigned int *)(a1 + 88);
        v2 = sub_18020E100(v9, a1 + 88);
        if ( v2 >= 0 )
        {
          v4 = *v3;
          if ( *v3 >= *(_DWORD *)(a1 + 116) )
            v4 = *(_DWORD *)(a1 + 116);
          *v3 = 0;
          v5 = 0;
          do
          {
            if ( v5 >= v4 )
              break;
            v8 = 0LL;
            v2 = (*(__int64 (__fastcall **)(__int64, _QWORD, __int64 *))(*(_QWORD *)v9 + 64LL))(v9, v5, &v8);
            if ( v2 >= 0 )
              ++*v3;
            sub_180006170(&v8);
            ++v5;
          }
          while ( v2 >= 0 );
        }
      }
    }
  }
  else
  {
    v2 = -2147467259;
  }
  sub_1800CFA8C(*(unsigned int *)(a1 + 92), (__int64)&unk_18066B188, *(_DWORD *)(a1 + 96));
  sub_180006170(&v9);
  return (unsigned int)v2;
}
