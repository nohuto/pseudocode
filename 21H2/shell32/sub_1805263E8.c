/*
 * XREFs of sub_1805263E8 @ 0x1805263E8
 * Callers:
 *     sub_180526FE8 @ 0x180526FE8 (sub_180526FE8.c)
 *     sub_1805271E4 @ 0x1805271E4 (sub_1805271E4.c)
 * Callees:
 *     sub_180006170 @ 0x180006170 (sub_180006170.c)
 *     _guard_dispatch_icall_nop @ 0x180153CB0 (_guard_dispatch_icall_nop.c)
 *     sub_1801E3010 @ 0x1801E3010 (sub_1801E3010.c)
 *     sub_180526074 @ 0x180526074 (sub_180526074.c)
 *     sub_180528014 @ 0x180528014 (sub_180528014.c)
 */

// Hidden C++ exception states: #wind=1
__int64 __fastcall sub_1805263E8(__int64 a1, __int64 a2)
{
  int v4; // edi
  _WORD *v5; // rax
  _DWORD *v6; // r15
  __int64 v7; // r12
  __int64 v8; // rdx
  __int64 v9; // rcx
  int v10; // ecx
  int v11; // eax
  int v12; // r9d
  unsigned int v14; // [rsp+90h] [rbp+40h] BYREF
  unsigned int v15; // [rsp+A0h] [rbp+50h] BYREF
  __int64 v16; // [rsp+A8h] [rbp+58h] BYREF

  v4 = 0;
  if ( *(_DWORD *)(a1 + 372) && !*(_DWORD *)(a1 + 376) )
  {
    *(_DWORD *)(a1 + 376) = 1;
    v5 = *(_WORD **)(a1 + 248);
    if ( v5 && *v5 || (*(_BYTE *)(a1 + 60) & 8) != 0 )
    {
      v14 = 0;
      v6 = (_DWORD *)(a1 + 368);
      v7 = a1 + 336;
      v4 = sub_180528014(a2, 1, 0, 0, 0LL, a1 + 336, 0, 2, a1 + 368, (__int64)&v14);
      if ( v4 >= 0 && *(_DWORD *)(a1 + 468) && !*(_DWORD *)(a1 + 472) )
      {
        *(_DWORD *)(a1 + 472) = 1;
        v16 = 0LL;
        v4 = sub_1801E3010(v9, v8, &v16);
        if ( v4 >= 0 )
        {
          v10 = v14 >= 2 ? 23 : 25 - v14;
          v15 = 0;
          v4 = sub_180528014(v16, 0, a2, 0, 0LL, a1 + 432, 0, v10, 0LL, (__int64)&v15);
          if ( v4 >= 0 )
          {
            if ( v15 < 0x17 && v14 == 2 )
            {
              v11 = sub_180526074(a1, v15);
              v4 = sub_180528014(a2, 1, v16, 0, 0LL, v7, *v6, -2 - v12 + v11, 0LL, 0LL);
            }
            if ( v4 >= 0 )
              v4 = (*(__int64 (__fastcall **)(__int64, __int64))(*(_QWORD *)a2 + 48LL))(a2, v16);
          }
        }
        sub_180006170(&v16);
      }
    }
    else
    {
      return (unsigned int)sub_180528014(a2, 1, 0, 0, 0LL, a1 + 336, 0, 3, 0LL, 0LL);
    }
  }
  return (unsigned int)v4;
}
