/*
 * XREFs of sub_180339710 @ 0x180339710
 * Callers:
 *     sub_18033B87C @ 0x18033B87C (sub_18033B87C.c)
 * Callees:
 *     sub_18032321C @ 0x18032321C (sub_18032321C.c)
 *     sub_180325F58 @ 0x180325F58 (sub_180325F58.c)
 */

__int64 __fastcall sub_180339710(__int64 a1)
{
  int v2; // edi
  __int64 v3; // rax
  __int64 v5; // [rsp+30h] [rbp+8h] BYREF

  if ( *(_DWORD *)(a1 + 2064) == 1 )
  {
    v2 = 0;
  }
  else
  {
    v5 = a1;
    v2 = sub_18032321C(*(_QWORD *)(a1 + 2056), &v5);
  }
  if ( v2 >= 0 )
  {
    v3 = *(_QWORD *)(a1 + 2056);
    *(_DWORD *)(a1 + 2064) = 1;
    *(_DWORD *)(v3 + 16) = 1032268546;
    sub_180325F58(*(_QWORD *)(a1 + 2056), *(float *)(*(_QWORD *)(a1 + 2056) + 16LL));
  }
  return (unsigned int)v2;
}
