/*
 * XREFs of sub_1800FB320 @ 0x1800FB320
 * Callers:
 *     sub_1800FB920 @ 0x1800FB920 (sub_1800FB920.c)
 * Callees:
 *     sub_1800ECF6C @ 0x1800ECF6C (sub_1800ECF6C.c)
 *     sub_1800FB0E8 @ 0x1800FB0E8 (sub_1800FB0E8.c)
 *     sub_1800FB1D0 @ 0x1800FB1D0 (sub_1800FB1D0.c)
 *     sub_1800FB6AC @ 0x1800FB6AC (sub_1800FB6AC.c)
 */

__int64 __fastcall sub_1800FB320(__int64 a1)
{
  int v2; // edi
  __int64 v3; // r8
  __int64 v4; // rdx
  __int64 v5; // rcx

  v2 = sub_1800FB1D0(*(_QWORD *)(a1 + 104));
  if ( v2 >= 0 )
  {
    v2 = sub_1800FB0E8(*(_QWORD *)(a1 + 96), 0x2060u, (LPVOID *)(a1 + 72), (__int64 *)(a1 + 80));
    if ( v2 >= 0 )
    {
      v3 = *(_QWORD *)(a1 + 80);
      v4 = *(_QWORD *)(a1 + 72);
      v5 = *(_QWORD *)(a1 + 112);
      *(_BYTE *)(a1 + 89) = 1;
      if ( (int)sub_1800FB6AC(v5, v4, v3, 8288LL) >= 0 )
      {
        if ( *(_BYTE *)(a1 + 90) )
          sub_1800ECF6C(*(_QWORD *)(a1 + 112));
      }
    }
  }
  return (unsigned int)v2;
}
