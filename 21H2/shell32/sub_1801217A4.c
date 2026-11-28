/*
 * XREFs of sub_1801217A4 @ 0x1801217A4
 * Callers:
 *     sub_180068A60 @ 0x180068A60 (sub_180068A60.c)
 *     sub_18012FF00 @ 0x18012FF00 (sub_18012FF00.c)
 *     sub_1801300C0 @ 0x1801300C0 (sub_1801300C0.c)
 *     sub_1801EDEA4 @ 0x1801EDEA4 (sub_1801EDEA4.c)
 *     sub_180201CC8 @ 0x180201CC8 (sub_180201CC8.c)
 *     sub_180249B14 @ 0x180249B14 (sub_180249B14.c)
 *     sub_1802598D8 @ 0x1802598D8 (sub_1802598D8.c)
 *     sub_180292BC8 @ 0x180292BC8 (sub_180292BC8.c)
 *     sub_180292BD8 @ 0x180292BD8 (sub_180292BD8.c)
 *     sub_1802CAC88 @ 0x1802CAC88 (sub_1802CAC88.c)
 *     sub_1802EC820 @ 0x1802EC820 (sub_1802EC820.c)
 *     sub_1802EC9F0 @ 0x1802EC9F0 (sub_1802EC9F0.c)
 *     sub_18037A968 @ 0x18037A968 (sub_18037A968.c)
 *     sub_1803FBE20 @ 0x1803FBE20 (sub_1803FBE20.c)
 *     sub_1803FBF00 @ 0x1803FBF00 (sub_1803FBF00.c)
 *     sub_1803FBFE0 @ 0x1803FBFE0 (sub_1803FBFE0.c)
 *     sub_1803FF380 @ 0x1803FF380 (sub_1803FF380.c)
 *     sub_1803FF3D0 @ 0x1803FF3D0 (sub_1803FF3D0.c)
 *     sub_180408BA0 @ 0x180408BA0 (sub_180408BA0.c)
 *     sub_180409E10 @ 0x180409E10 (sub_180409E10.c)
 *     sub_18040D1F4 @ 0x18040D1F4 (sub_18040D1F4.c)
 *     sub_180416F98 @ 0x180416F98 (sub_180416F98.c)
 *     sub_180418180 @ 0x180418180 (sub_180418180.c)
 *     sub_1804218C0 @ 0x1804218C0 (sub_1804218C0.c)
 *     sub_180598A50 @ 0x180598A50 (sub_180598A50.c)
 * Callees:
 *     <none>
 */

__int64 __fastcall sub_1801217A4(volatile signed __int32 *a1)
{
  signed __int32 v1; // r8d
  __int64 result; // rax

  v1 = *a1;
  if ( *a1 == 0x7FFFFFFF )
    return 0x7FFFFFFFLL;
  do
  {
    if ( v1 == _InterlockedCompareExchange(a1, v1 + 1, v1) )
      break;
    v1 = *a1;
  }
  while ( *a1 != 0x7FFFFFFF );
  result = (unsigned int)(v1 + 1);
  if ( v1 == 0x7FFFFFFF )
    return 0x7FFFFFFFLL;
  return result;
}
