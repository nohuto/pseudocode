/*
 * XREFs of sub_18052660C @ 0x18052660C
 * Callers:
 *     sub_180526FE8 @ 0x180526FE8 (sub_180526FE8.c)
 *     sub_1805271E4 @ 0x1805271E4 (sub_1805271E4.c)
 * Callees:
 *     sub_180006170 @ 0x180006170 (sub_180006170.c)
 *     _guard_dispatch_icall_nop @ 0x180153CB0 (_guard_dispatch_icall_nop.c)
 *     sub_1801E3010 @ 0x1801E3010 (sub_1801E3010.c)
 *     sub_180528014 @ 0x180528014 (sub_180528014.c)
 */

// Hidden C++ exception states: #wind=1
__int64 __fastcall sub_18052660C(__int64 a1, __int64 a2)
{
  int v4; // edi
  _WORD *v5; // rax
  __int64 v6; // r12
  _DWORD *v7; // r13
  __int64 v8; // rdx
  __int64 v9; // rcx
  int v10; // ecx
  unsigned int v12; // [rsp+90h] [rbp+40h] BYREF
  unsigned int v13; // [rsp+A0h] [rbp+50h] BYREF
  __int64 v14; // [rsp+A8h] [rbp+58h] BYREF

  v4 = 0;
  if ( *(_DWORD *)(a1 + 372) && !*(_DWORD *)(a1 + 376) )
  {
    *(_DWORD *)(a1 + 376) = 1;
    v5 = *(_WORD **)(a1 + 248);
    if ( v5 && *v5 )
    {
      v6 = a1 + 336;
      v12 = 0;
      v7 = (_DWORD *)(a1 + 368);
      v4 = sub_180528014(a2, 1, 0, 0, 0LL, a1 + 336, 0, 2, a1 + 368, (__int64)&v12);
      if ( v4 >= 0 && *(_DWORD *)(a1 + 420) && !*(_DWORD *)(a1 + 424) )
      {
        *(_DWORD *)(a1 + 424) = 1;
        v14 = 0LL;
        v4 = sub_1801E3010(v9, v8, &v14);
        if ( v4 >= 0 )
        {
          v10 = v12 >= 2 ? 23 : 25 - v12;
          v13 = 0;
          v4 = sub_180528014(v14, 1, a2, 0, 0LL, a1 + 384, 0, v10, 0LL, (__int64)&v13);
          if ( v4 >= 0 )
          {
            if ( v13 < 0x17 && v12 == 2 )
              v4 = sub_180528014(a2, 1, v14, 0, 0LL, v6, *v7, 23 - v13, 0LL, 0LL);
            if ( v4 >= 0 )
              v4 = (*(__int64 (__fastcall **)(__int64, __int64))(*(_QWORD *)a2 + 48LL))(a2, v14);
          }
        }
        sub_180006170(&v14);
      }
    }
    else
    {
      return (unsigned int)sub_180528014(a2, 1, 0, 0, 0LL, a1 + 336, 0, 3, 0LL, 0LL);
    }
  }
  return (unsigned int)v4;
}
