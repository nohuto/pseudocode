/*
 * XREFs of sub_1802489A8 @ 0x1802489A8
 * Callers:
 *     sub_180097C00 @ 0x180097C00 (sub_180097C00.c)
 *     sub_1803791D8 @ 0x1803791D8 (sub_1803791D8.c)
 *     sub_1803C93E0 @ 0x1803C93E0 (sub_1803C93E0.c)
 *     sub_180408C78 @ 0x180408C78 (sub_180408C78.c)
 *     sub_180409720 @ 0x180409720 (sub_180409720.c)
 * Callees:
 *     sub_1800981D0 @ 0x1800981D0 (sub_1800981D0.c)
 *     sub_180200BF4 @ 0x180200BF4 (sub_180200BF4.c)
 */

__int64 __fastcall sub_1802489A8(__int64 a1, _DWORD *a2)
{
  _QWORD *v2; // r8
  __int64 v3; // r9
  _DWORD *v4; // r10
  __int64 result; // rax

  if ( sub_1800981D0(a2, &xmmword_18061F430) )
  {
    *v2 = v3;
    return 0LL;
  }
  else
  {
    result = sub_180200BF4(v3 + 8, v4);
    if ( (_DWORD)result == -2147467262 )
      return 2147500034LL;
  }
  return result;
}
