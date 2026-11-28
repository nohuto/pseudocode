/*
 * XREFs of sub_18013F01C @ 0x18013F01C
 * Callers:
 *     sub_18013DC18 @ 0x18013DC18 (sub_18013DC18.c)
 *     sub_18014755C @ 0x18014755C (sub_18014755C.c)
 * Callees:
 *     memset @ 0x18011552C (memset.c)
 */

__int64 __fastcall sub_18013F01C(__int64 a1, __int64 a2)
{
  _OWORD *v2; // rdi
  _OWORD *v5; // rbx

  v2 = (_OWORD *)(a1 + 40);
  *(_WORD *)a1 = *(_WORD *)a2;
  *(_QWORD *)(a1 + 8) = *(_QWORD *)(a2 + 8);
  *(_OWORD *)(a1 + 16) = *(_OWORD *)(a2 + 16);
  *(_QWORD *)(a1 + 32) = *(_QWORD *)(a2 + 32);
  *(_OWORD *)(a2 + 16) = 0LL;
  *(_QWORD *)(a2 + 32) = 0LL;
  memset((void *)(a1 + 40), 0, 0x40uLL);
  v5 = (_OWORD *)(a2 + 40);
  if ( *(_OWORD **)(a1 + 8) == v5 )
  {
    *(_QWORD *)(a1 + 8) = v2;
    *v2 = *v5;
    v2[1] = v5[1];
    v2[2] = v5[2];
    v2[3] = v5[3];
  }
  return a1;
}
