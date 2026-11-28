/*
 * XREFs of sub_180527E48 @ 0x180527E48
 * Callers:
 *     sub_180525C50 @ 0x180525C50 (sub_180525C50.c)
 * Callees:
 *     sub_1800056F0 @ 0x1800056F0 (sub_1800056F0.c)
 *     _guard_dispatch_icall_nop @ 0x180153CB0 (_guard_dispatch_icall_nop.c)
 *     sub_1801E5574 @ 0x1801E5574 (sub_1801E5574.c)
 *     sub_18052B880 @ 0x18052B880 (sub_18052B880.c)
 */

// Hidden C++ exception states: #wind=2
__int64 __fastcall sub_180527E48(__int64 a1, unsigned int a2, _QWORD *a3, __int64 a4)
{
  int v6; // ebx
  unsigned int v7; // esi
  unsigned int i; // ebp
  __int64 v9; // rdx
  __int64 v10; // rdx
  _QWORD *v11; // rdx
  __int64 v13; // [rsp+60h] [rbp+8h] BYREF
  unsigned int v14; // [rsp+68h] [rbp+10h] BYREF
  __int64 v15; // [rsp+70h] [rbp+18h] BYREF

  v14 = a2;
  v13 = a1;
  if ( a3[1] )
  {
    return (unsigned int)-2147467259;
  }
  else
  {
    v6 = (*(__int64 (__fastcall **)(__int64, unsigned int *))(*(_QWORD *)a4 + 24LL))(a4, &v14);
    if ( v6 >= 0 )
    {
      v7 = 25;
      if ( v14 < 0x19 )
        v7 = v14;
      for ( i = 0; i < v7; ++i )
      {
        if ( v6 < 0 )
          break;
        v15 = 0LL;
        v6 = (*(__int64 (__fastcall **)(__int64, _QWORD, void *, __int64 *))(*(_QWORD *)a4 + 32LL))(
               a4,
               i,
               &unk_18062E9B0,
               &v15);
        if ( v6 >= 0 )
        {
          v13 = 0LL;
          v6 = sub_18052B880(v15, v9, &v13);
          if ( v6 >= 0 )
          {
            v6 = 0;
            v10 = a3[1];
            if ( v10 != a3[3] || (v6 = sub_1801E5574((__int64)a3, v10 + 1), v6 >= 0) )
            {
              v11 = (_QWORD *)(*a3 + 8 * a3[1]++);
              if ( v11 )
              {
                *v11 = v13;
                if ( v13 )
                  (*(void (__fastcall **)(__int64))(*(_QWORD *)v13 + 8LL))(v13);
              }
            }
          }
          sub_1800056F0(&v13);
        }
        sub_1800056F0(&v15);
      }
    }
  }
  return (unsigned int)v6;
}
