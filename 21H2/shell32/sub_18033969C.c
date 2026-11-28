/*
 * XREFs of sub_18033969C @ 0x18033969C
 * Callers:
 *     sub_180326370 @ 0x180326370 (sub_180326370.c)
 * Callees:
 *     sub_18032314C @ 0x18032314C (sub_18032314C.c)
 *     sub_180325F58 @ 0x180325F58 (sub_180325F58.c)
 */

__int64 __fastcall sub_18033969C(__int64 a1)
{
  int v2; // edi
  __int64 v3; // rax
  __int64 v5; // [rsp+30h] [rbp+8h] BYREF

  if ( *(_DWORD *)(a1 + 2064) == 2 )
  {
    v2 = 0;
  }
  else
  {
    v5 = a1;
    v2 = sub_18032314C(*(_QWORD *)(a1 + 2056), &v5);
  }
  if ( v2 >= 0 )
  {
    v3 = *(_QWORD *)(a1 + 2056);
    *(_DWORD *)(a1 + 2064) = 2;
    *(_DWORD *)(v3 + 16) = 1018444121;
    sub_180325F58(*(_QWORD *)(a1 + 2056), *(float *)(*(_QWORD *)(a1 + 2056) + 16LL));
  }
  return (unsigned int)v2;
}
