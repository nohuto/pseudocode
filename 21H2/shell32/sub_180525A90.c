/*
 * XREFs of sub_180525A90 @ 0x180525A90
 * Callers:
 *     <none>
 * Callees:
 *     sub_1800056F0 @ 0x1800056F0 (sub_1800056F0.c)
 *     _guard_dispatch_icall_nop @ 0x180153CB0 (_guard_dispatch_icall_nop.c)
 *     sub_1801E5574 @ 0x1801E5574 (sub_1801E5574.c)
 *     sub_180526370 @ 0x180526370 (sub_180526370.c)
 *     sub_180526E84 @ 0x180526E84 (sub_180526E84.c)
 *     sub_18052B9BC @ 0x18052B9BC (sub_18052B9BC.c)
 */

// Hidden C++ exception states: #wind=1
__int64 __fastcall sub_180525A90(__int64 a1, __int64 a2, __int64 a3, unsigned int a4)
{
  int v7; // ebx
  __int64 v8; // rdx
  __int64 v9; // r8
  _WORD *v10; // r11
  unsigned int v11; // ebp
  __int64 v12; // rdx
  _QWORD *v13; // rdx
  __int64 v15; // [rsp+50h] [rbp+8h] BYREF

  if ( *(_BYTE *)(a1 + 44) && (*(_BYTE *)(a1 + 60) & 4) != 0 )
  {
    v7 = 0;
    if ( (unsigned __int8)sub_180526370(a1, a2, 0LL)
      && (*v10 || (*(_BYTE *)(a1 + 60) & 8) != 0)
      && !*(_DWORD *)(a1 + 468) )
    {
      *(_DWORD *)(a1 + 468) = 1;
      if ( a4 >= 0x19 )
        a4 = 25;
      v11 = 0;
      if ( a4 )
      {
        while ( v7 >= 0 )
        {
          v15 = 0LL;
          v7 = sub_18052B9BC(a3 + ((unsigned __int64)v11 << 6), v8, v9, &v15);
          if ( v7 >= 0 )
          {
            v7 = 0;
            v12 = *(_QWORD *)(a1 + 440);
            if ( v12 != *(_QWORD *)(a1 + 456) || (v7 = sub_1801E5574(a1 + 432, v12 + 1), v7 >= 0) )
            {
              v13 = (_QWORD *)(*(_QWORD *)(a1 + 432) + 8 * (*(_QWORD *)(a1 + 440))++);
              if ( v13 )
              {
                *v13 = v15;
                if ( v15 )
                  (*(void (__fastcall **)(__int64))(*(_QWORD *)v15 + 8LL))(v15);
              }
            }
          }
          sub_1800056F0(&v15);
          if ( ++v11 >= a4 )
          {
            if ( v7 < 0 )
              return (unsigned int)v7;
            return (unsigned int)sub_180526E84(a1);
          }
        }
      }
      else
      {
        return (unsigned int)sub_180526E84(a1);
      }
    }
  }
  else
  {
    return (unsigned int)-2147467259;
  }
  return (unsigned int)v7;
}
