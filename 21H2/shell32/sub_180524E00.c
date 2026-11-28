/*
 * XREFs of sub_180524E00 @ 0x180524E00
 * Callers:
 *     <none>
 * Callees:
 *     sub_180224E74 @ 0x180224E74 (sub_180224E74.c)
 *     sub_18052A68C @ 0x18052A68C (sub_18052A68C.c)
 *     sub_180543BEC @ 0x180543BEC (sub_180543BEC.c)
 */

__int64 __fastcall sub_180524E00(__int64 a1, __int64 a2, int a3, int a4, int a5, __int64 a6, __int64 a7, __int64 a8)
{
  __int64 v9; // r14
  int v11; // ebx
  int v12; // edi
  unsigned int v13; // eax
  __int64 v14; // rcx

  v9 = *(_QWORD *)(a1 + 64);
  v11 = a2;
  v12 = a1;
  if ( (qword_180705B40 & 1) != 0 )
  {
    v13 = sub_180543BEC(a2);
    sub_180224E74(v14, &stru_180649C30, v13);
  }
  return sub_18052A68C(v12 + 16, v11, a3, a4, a5, a6, v9, a7, a8);
}
