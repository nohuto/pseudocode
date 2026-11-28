/*
 * XREFs of sub_18042B6A4 @ 0x18042B6A4
 * Callers:
 *     sub_18042C1D4 @ 0x18042C1D4 (sub_18042C1D4.c)
 * Callees:
 *     sub_1800B8AC0 @ 0x1800B8AC0 (sub_1800B8AC0.c)
 *     _guard_dispatch_icall_nop @ 0x180153CB0 (_guard_dispatch_icall_nop.c)
 *     sub_18042B898 @ 0x18042B898 (sub_18042B898.c)
 */

__int64 __fastcall sub_18042B6A4(__int64 a1, __int64 a2, _QWORD *a3)
{
  int v6; // esi
  _DWORD *v7; // rax
  unsigned int v9; // [rsp+5Ch] [rbp+14h]

  v9 = HIDWORD(a2);
  *a3 = 0LL;
  v6 = 1;
  if ( !*(_DWORD *)(a1 + 224) )
  {
    v6 = sub_18042B898();
    if ( v6 >= 0 )
    {
      if ( !*(_QWORD *)(a1 + 208) )
      {
        v7 = sub_1800B8AC0(0x18uLL);
        if ( v7 )
        {
          v7[2] = 1;
          *(_QWORD *)v7 = &off_1805E95A0;
        }
        *(_QWORD *)(a1 + 208) = v7;
        if ( v7 )
          *((_QWORD *)v7 + 2) = a1;
        else
          v6 = -2147024882;
      }
      if ( v6 >= 0 )
      {
        v6 = (*(__int64 (__fastcall **)(_QWORD, _QWORD, _QWORD, _QWORD, _QWORD *))(**(_QWORD **)(a1 + 200) + 48LL))(
               *(_QWORD *)(a1 + 200),
               (unsigned int)a2,
               v9,
               *(_QWORD *)(a1 + 208),
               a3);
        if ( v6 >= 0 )
          *(_QWORD *)(a1 + 216) = a2;
      }
    }
  }
  return (unsigned int)v6;
}
