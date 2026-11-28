/*
 * XREFs of sub_1800E67D0 @ 0x1800E67D0
 * Callers:
 *     sub_1800E6710 @ 0x1800E6710 (sub_1800E6710.c)
 *     sub_180156A80 @ 0x180156A80 (sub_180156A80.c)
 *     sub_180156A90 @ 0x180156A90 (sub_180156A90.c)
 *     sub_180156AA0 @ 0x180156AA0 (sub_180156AA0.c)
 *     sub_180156AB0 @ 0x180156AB0 (sub_180156AB0.c)
 *     sub_180156AC0 @ 0x180156AC0 (sub_180156AC0.c)
 *     sub_180156AD0 @ 0x180156AD0 (sub_180156AD0.c)
 *     sub_180156AE0 @ 0x180156AE0 (sub_180156AE0.c)
 *     sub_180156AF0 @ 0x180156AF0 (sub_180156AF0.c)
 *     sub_180156B00 @ 0x180156B00 (sub_180156B00.c)
 *     sub_180156B10 @ 0x180156B10 (sub_180156B10.c)
 *     sub_180156B20 @ 0x180156B20 (sub_180156B20.c)
 *     sub_180156B30 @ 0x180156B30 (sub_180156B30.c)
 *     sub_180156B40 @ 0x180156B40 (sub_180156B40.c)
 *     sub_180156B50 @ 0x180156B50 (sub_180156B50.c)
 *     sub_180156B60 @ 0x180156B60 (sub_180156B60.c)
 *     sub_180156B70 @ 0x180156B70 (sub_180156B70.c)
 *     sub_180156B80 @ 0x180156B80 (sub_180156B80.c)
 *     sub_180156B90 @ 0x180156B90 (sub_180156B90.c)
 *     sub_180156BA0 @ 0x180156BA0 (sub_180156BA0.c)
 *     sub_180156BB0 @ 0x180156BB0 (sub_180156BB0.c)
 *     sub_180156BC0 @ 0x180156BC0 (sub_180156BC0.c)
 *     sub_180156BD0 @ 0x180156BD0 (sub_180156BD0.c)
 *     sub_180156BE0 @ 0x180156BE0 (sub_180156BE0.c)
 *     sub_18029F4F0 @ 0x18029F4F0 (sub_18029F4F0.c)
 *     sub_18029F690 @ 0x18029F690 (sub_18029F690.c)
 * Callees:
 *     sub_1800E6A90 @ 0x1800E6A90 (sub_1800E6A90.c)
 */

__int64 __fastcall sub_1800E67D0(__int64 a1)
{
  unsigned __int32 v1; // ebx
  void *v3; // rcx

  v1 = _InterlockedDecrement((volatile signed __int32 *)(a1 + 248));
  if ( !v1 )
  {
    v3 = (void *)(a1 - 16);
    if ( v3 )
      sub_1800E6A90(v3);
  }
  return v1;
}
