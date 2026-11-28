/*
 * XREFs of sub_18053C244 @ 0x18053C244
 * Callers:
 *     sub_1800A6FE0 @ 0x1800A6FE0 (sub_1800A6FE0.c)
 * Callees:
 *     _guard_dispatch_icall_nop @ 0x180153CB0 (_guard_dispatch_icall_nop.c)
 */

__int64 __fastcall sub_18053C244(__int64 a1, _QWORD *a2, __int64 a3, _QWORD *a4)
{
  unsigned __int64 v4; // r11
  unsigned __int64 v5; // rdi
  unsigned int v6; // ebx
  _QWORD *v7; // r10
  _QWORD *i; // rcx
  __int64 v9; // rax

  *a4 = 0LL;
  v4 = 0LL;
  v5 = *(_QWORD *)(a1 + 16);
  v6 = -2147467263;
  if ( v5 )
  {
    v7 = *(_QWORD **)(a1 + 8);
    for ( i = v7 + 1; ; i += 4 )
    {
      v9 = *i - *a2;
      if ( *i == *a2 )
        v9 = i[1] - a2[1];
      if ( !v9 )
        break;
      ++v4;
      v7 += 4;
      if ( v4 >= v5 )
        return v6;
    }
    return (*(unsigned int (__fastcall **)(_QWORD))(*(_QWORD *)*v7 + 24LL))(*v7);
  }
  return v6;
}
