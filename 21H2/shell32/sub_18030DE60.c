/*
 * XREFs of sub_18030DE60 @ 0x18030DE60
 * Callers:
 *     sub_18030CDB0 @ 0x18030CDB0 (sub_18030CDB0.c)
 * Callees:
 *     sub_1800358A8 @ 0x1800358A8 (sub_1800358A8.c)
 *     sub_1800593E8 @ 0x1800593E8 (sub_1800593E8.c)
 *     sub_18030FE4C @ 0x18030FE4C (sub_18030FE4C.c)
 */

__int64 __fastcall sub_18030DE60(__int64 a1, __int64 a2)
{
  int v4; // esi
  __int64 v5; // rax

  v4 = sub_18030FE4C(a1 + 72, *(_QWORD *)(a2 + 80), *(_QWORD *)(a2 + 64));
  if ( v4 >= 0 )
  {
    v4 = sub_1800358A8(*(char **)(a2 + 72), (_QWORD *)(a1 + 64));
    if ( v4 >= 0 )
    {
      *(_DWORD *)(a1 + 80) = *(_DWORD *)a2;
      *(_QWORD *)(a1 + 124) = *(_QWORD *)(a2 + 4);
      *(_QWORD *)(a1 + 132) = *(_QWORD *)(a2 + 16);
      *(_DWORD *)(a1 + 84) = *(_DWORD *)(a2 + 12);
      *(_QWORD *)(a1 + 100) = *(_QWORD *)(a2 + 24);
      *(_OWORD *)(a1 + 108) = *(_OWORD *)(a2 + 32);
      sub_1800593E8((_QWORD *)(a1 + 88), *(_QWORD *)(a2 + 48));
      *(_DWORD *)(a1 + 96) = *(_DWORD *)(a2 + 56);
      v5 = *(_QWORD *)(a2 + 88);
      *(_QWORD *)(a1 + 160) = v5;
      _InterlockedIncrement((volatile signed __int32 *)(v5 + 8));
      sub_1800593E8((_QWORD *)(a1 + 168), *(_QWORD *)(a2 + 96));
    }
  }
  return (unsigned int)v4;
}
