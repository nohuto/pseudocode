/*
 * XREFs of sub_180146D64 @ 0x180146D64
 * Callers:
 *     sub_18013C2A8 @ 0x18013C2A8 (sub_18013C2A8.c)
 *     sub_18013DC18 @ 0x18013DC18 (sub_18013DC18.c)
 *     sub_18013DF50 @ 0x18013DF50 (sub_18013DF50.c)
 * Callees:
 *     sub_180146690 @ 0x180146690 (sub_180146690.c)
 */

void __fastcall sub_180146D64(__int64 a1)
{
  __int64 v1; // r11
  __int64 v2; // rax

  v1 = a1;
  if ( !*(_BYTE *)(a1 + 25) )
  {
    v2 = *(_QWORD *)(a1 + 136);
    if ( v2 )
      *(_QWORD *)(a1 + 136) = v2 - 1;
    else
      *(_BYTE *)(a1 + 32) = 1;
    sub_180146690((__int64 *)a1);
  }
  *(_BYTE *)(v1 + 25) = 0;
}
