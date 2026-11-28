/*
 * XREFs of sub_1804B9AC8 @ 0x1804B9AC8
 * Callers:
 *     sub_1804B9210 @ 0x1804B9210 (sub_1804B9210.c)
 *     sub_1804B9360 @ 0x1804B9360 (sub_1804B9360.c)
 *     sub_1804B9AF8 @ 0x1804B9AF8 (sub_1804B9AF8.c)
 *     sub_1804BA01C @ 0x1804BA01C (sub_1804BA01C.c)
 * Callees:
 *     sub_1804B93D0 @ 0x1804B93D0 (sub_1804B93D0.c)
 */

__int64 __fastcall sub_1804B9AC8(__int64 a1)
{
  unsigned __int32 v1; // ebx

  v1 = _InterlockedDecrement((volatile signed __int32 *)(a1 + 184));
  if ( !v1 && a1 )
    sub_1804B93D0((HLOCAL *)a1);
  return v1;
}
