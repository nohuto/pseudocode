/*
 * XREFs of sub_1804506D0 @ 0x1804506D0
 * Callers:
 *     <none>
 * Callees:
 *     sub_1800BFC64 @ 0x1800BFC64 (sub_1800BFC64.c)
 *     sub_1800C43D8 @ 0x1800C43D8 (sub_1800C43D8.c)
 *     _guard_dispatch_icall_nop @ 0x180153CB0 (_guard_dispatch_icall_nop.c)
 *     sub_180542404 @ 0x180542404 (sub_180542404.c)
 */

__int64 __fastcall sub_1804506D0(__int64 a1, int a2)
{
  unsigned int v2; // edi
  unsigned int v4; // esi
  int v5; // edx
  int v6; // ebp
  int v7; // eax
  unsigned int v8; // eax

  v2 = 0;
  v4 = -2147467259;
  if ( !a2 )
  {
    v8 = (*(__int64 (__fastcall **)(_QWORD, __int64, __int64, __int64, _DWORD))(**(_QWORD **)(a1 + 840) + 160LL))(
           *(_QWORD *)(a1 + 840),
           0xFFFFFFFFLL,
           0xFFFFFFFFLL,
           2LL,
           0);
    goto LABEL_9;
  }
  v5 = a2 - 1;
  if ( !v5 )
  {
    v8 = (*(__int64 (__fastcall **)(_QWORD, __int64, __int64, __int64, int))(**(_QWORD **)(a1 + 840) + 160LL))(
           *(_QWORD *)(a1 + 840),
           0xFFFFFFFFLL,
           0xFFFFFFFFLL,
           2LL,
           2);
LABEL_9:
    v4 = v8;
    goto LABEL_10;
  }
  if ( v5 == 1 )
  {
    v6 = sub_1800BFC64(*(_QWORD *)(a1 + 840));
    if ( v6 > 0 )
    {
      do
      {
        v7 = sub_180542404(*(_QWORD *)(a1 + 840), v2);
        (*(void (__fastcall **)(_QWORD, _QWORD, __int64, __int64, int))(**(_QWORD **)(a1 + 840) + 160LL))(
          *(_QWORD *)(a1 + 840),
          v2++,
          0xFFFFFFFFLL,
          2LL,
          v7 ^ 2);
      }
      while ( (int)v2 < v6 );
    }
  }
LABEL_10:
  sub_1800C43D8(a1 - 72);
  return v4;
}
