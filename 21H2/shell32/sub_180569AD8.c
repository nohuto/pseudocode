/*
 * XREFs of sub_180569AD8 @ 0x180569AD8
 * Callers:
 *     sub_180569B30 @ 0x180569B30 (sub_180569B30.c)
 *     sub_18056DC4F @ 0x18056DC4F (sub_18056DC4F.c)
 *     sub_18056DD00 @ 0x18056DD00 (sub_18056DD00.c)
 *     sub_180574314 @ 0x180574314 (sub_180574314.c)
 *     sub_180575B70 @ 0x180575B70 (sub_180575B70.c)
 * Callees:
 *     sub_180048740 @ 0x180048740 (sub_180048740.c)
 */

HRESULT __fastcall sub_180569AD8(__int64 a1)
{
  HRESULT result; // eax
  void *v3; // rcx

  *(_QWORD *)a1 = off_1805B5468;
  *(_QWORD *)(a1 + 8) = off_1805B5440;
  result = sub_180048740((volatile __int64 *)(a1 + 24), 0LL);
  v3 = *(void **)(a1 + 104);
  if ( v3 )
    return CloseThemeData(v3);
  return result;
}
