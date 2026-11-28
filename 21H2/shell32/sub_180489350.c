/*
 * XREFs of sub_180489350 @ 0x180489350
 * Callers:
 *     sub_180492790 @ 0x180492790 (sub_180492790.c)
 * Callees:
 *     <none>
 */

__int64 __fastcall sub_180489350(__int64 a1)
{
  IUnknown **v2; // rcx
  __int64 result; // rax

  *(_QWORD *)(a1 + 24) = &off_1805CB970;
  v2 = (IUnknown **)(a1 + 32);
  *v2 = 0LL;
  SHGetThreadRef(v2);
  *(_DWORD *)(a1 + 40) = 1;
  *(_QWORD *)a1 = off_1805ECAE0;
  *(_QWORD *)(a1 + 72) = 0LL;
  *(_QWORD *)(a1 + 80) = 0LL;
  *(_QWORD *)(a1 + 8) = off_1805ECAB0;
  *(_QWORD *)(a1 + 16) = off_1805ECA90;
  *(_QWORD *)(a1 + 24) = off_1805ECD08;
  result = a1;
  *(_WORD *)(a1 + 44) = 256;
  *(_QWORD *)(a1 + 88) = 0LL;
  *(_QWORD *)(a1 + 96) = 0LL;
  *(_QWORD *)(a1 + 104) = 0LL;
  *(_QWORD *)(a1 + 112) = 0LL;
  *(_QWORD *)(a1 + 120) = -1LL;
  *(_QWORD *)(a1 + 56) = 0LL;
  return result;
}
