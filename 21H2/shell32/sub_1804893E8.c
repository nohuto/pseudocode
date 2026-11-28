/*
 * XREFs of sub_1804893E8 @ 0x1804893E8
 * Callers:
 *     sub_18048A59C @ 0x18048A59C (sub_18048A59C.c)
 * Callees:
 *     <none>
 */

__int64 __fastcall sub_1804893E8(__int64 a1)
{
  IUnknown **v2; // rcx
  __int64 result; // rax

  *(_QWORD *)(a1 + 16) = &off_1805CB970;
  v2 = (IUnknown **)(a1 + 24);
  *v2 = 0LL;
  SHGetThreadRef(v2);
  *(_QWORD *)(a1 + 40) = 0LL;
  *(_QWORD *)a1 = off_1805ECD50;
  *(_QWORD *)(a1 + 48) = 0LL;
  *(_QWORD *)(a1 + 56) = 0LL;
  *(_QWORD *)(a1 + 64) = 0LL;
  *(_QWORD *)(a1 + 8) = off_1805ECD10;
  *(_QWORD *)(a1 + 16) = &off_1805ECDE8;
  result = a1;
  *(_DWORD *)(a1 + 32) = 1;
  return result;
}
