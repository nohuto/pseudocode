/*
 * XREFs of sub_180475FC8 @ 0x180475FC8
 * Callers:
 *     sub_180475F08 @ 0x180475F08 (sub_180475F08.c)
 * Callees:
 *     sub_1804767D4 @ 0x1804767D4 (sub_1804767D4.c)
 */

__int64 __fastcall sub_180475FC8(__int64 a1)
{
  __int64 v1; // rbx
  _QWORD *v2; // r10
  unsigned int v3; // ecx
  __int64 v4; // r10
  __int64 v5; // r11

  v1 = *(_QWORD *)(*(_QWORD *)a1 + 104LL);
  if ( (int)sub_1804767D4(
              a1,
              *(_QWORD *)(*(_QWORD *)a1 + 8LL),
              *(_QWORD *)(*(_QWORD *)a1 + 24LL),
              *(_QWORD *)(*(_QWORD *)a1 + 32LL),
              *(_QWORD *)(v1 + 8)) < 0
    || (int)sub_1804767D4(0, v2[2], v2[5], v2[6], *(_QWORD *)(v1 + 16)) < 0
    || *(_DWORD *)(v4 + 60) == v3 && *(_DWORD *)(v4 + 68) == v3 )
  {
    return (unsigned int)-2147467259;
  }
  else
  {
    *(_QWORD *)(v4 + 72) = v5;
  }
  return v3;
}
