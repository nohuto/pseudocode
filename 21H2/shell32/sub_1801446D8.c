/*
 * XREFs of sub_1801446D8 @ 0x1801446D8
 * Callers:
 *     sub_180144798 @ 0x180144798 (sub_180144798.c)
 * Callees:
 *     sub_1800B8AC0 @ 0x1800B8AC0 (sub_1800B8AC0.c)
 *     sub_1801440E0 @ 0x1801440E0 (sub_1801440E0.c)
 *     sub_180147390 @ 0x180147390 (sub_180147390.c)
 *     sub_18014866C @ 0x18014866C (sub_18014866C.c)
 */

// Hidden C++ exception states: #wind=2
__int64 __fastcall sub_1801446D8(__int64 a1, __int64 a2)
{
  char v4; // si
  _QWORD *v5; // rax
  _QWORD *v6; // rcx
  __int64 result; // rax
  __int64 v8; // [rsp+30h] [rbp+8h]

  _InterlockedExchange((volatile __int32 *)(a2 + 16), 0);
  v4 = 1;
  _InterlockedAdd((volatile signed __int32 *)(a2 + 8), 1u);
  *(_QWORD *)(a2 + 184) = a1;
  if ( *(_DWORD *)(a1 + 16) )
    return sub_1801440E0(a2);
  v8 = a1 + 24;
  sub_180147390(a1 + 24);
  if ( !*(_DWORD *)(a1 + 16) )
  {
    v4 = 0;
    v5 = sub_1800B8AC0(0x10uLL);
    v6 = v5;
    if ( v5 )
    {
      *v5 = a2;
      v5[1] = 0LL;
    }
    else
    {
      v6 = 0LL;
    }
    if ( *(_QWORD *)(a1 + 104) )
      *(_QWORD *)(*(_QWORD *)(a1 + 112) + 8LL) = v6;
    else
      *(_QWORD *)(a1 + 104) = v6;
    *(_QWORD *)(a1 + 112) = v6;
  }
  result = sub_18014866C(v8);
  if ( v4 )
    return sub_1801440E0(a2);
  return result;
}
