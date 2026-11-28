/*
 * XREFs of sub_18058D620 @ 0x18058D620
 * Callers:
 *     sub_1800C4778 @ 0x1800C4778 (sub_1800C4778.c)
 *     sub_1800D12AC @ 0x1800D12AC (sub_1800D12AC.c)
 *     sub_1805898B0 @ 0x1805898B0 (sub_1805898B0.c)
 *     sub_18058A460 @ 0x18058A460 (sub_18058A460.c)
 *     sub_18058B30C @ 0x18058B30C (sub_18058B30C.c)
 * Callees:
 *     sub_18058BD04 @ 0x18058BD04 (sub_18058BD04.c)
 *     sub_18058C014 @ 0x18058C014 (sub_18058C014.c)
 */

_BOOL8 __fastcall sub_18058D620(__int64 a1, volatile signed __int32 *a2)
{
  bool v2; // si
  void *v5; // rcx
  volatile signed __int32 *v6; // rdx
  char v7; // al
  unsigned int v8; // ecx
  _BOOL8 result; // rax

  v2 = 0;
  v5 = *(void **)(a1 + 16);
  if ( (v5 != 0LL) != (a2 != 0LL) )
  {
    v2 = 1;
LABEL_7:
    if ( v5 )
      sub_18058C014(v5);
    if ( a2 )
      _InterlockedIncrement(a2);
    *(_DWORD *)(a1 + 28) |= 4u;
    v6 = a2;
    *(_QWORD *)(a1 + 16) = a2;
    goto LABEL_12;
  }
  v6 = (volatile signed __int32 *)v5;
  if ( v5 && a2 )
  {
    v7 = sub_18058BD04((__int64)v5, (__int64)a2);
    v5 = *(void **)(a1 + 16);
    v6 = (volatile signed __int32 *)v5;
    v2 = v7 == 0;
  }
  if ( v2 )
    goto LABEL_7;
LABEL_12:
  v8 = *(_DWORD *)(a1 + 24) | 4;
  if ( !v6 )
    v8 = *(_DWORD *)(a1 + 24) & 0xFFFFFFFB;
  result = !v2;
  *(_DWORD *)(a1 + 24) = v8;
  return result;
}
