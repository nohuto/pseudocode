/*
 * XREFs of sub_18014B190 @ 0x18014B190
 * Callers:
 *     <none>
 * Callees:
 *     sub_180124270 @ 0x180124270 (sub_180124270.c)
 *     sub_18014A078 @ 0x18014A078 (sub_18014A078.c)
 */

__int64 __fastcall sub_18014B190(__int64 a1, unsigned __int64 *a2)
{
  __int64 v3; // rax
  unsigned __int64 v4; // rax
  __int64 result; // rax
  unsigned __int64 v6; // [rsp+30h] [rbp+8h] BYREF
  __int64 v7; // [rsp+38h] [rbp+10h] BYREF

  *a2 = 0LL;
  v3 = a1 + 8;
  if ( !a1 )
    v3 = 40LL;
  if ( v3 )
    v3 -= 40LL;
  v7 = v3;
  try
  {
    sub_18014A078(&v6, &v7);
    v4 = v6;
    v6 = 0LL;
    *a2 = v4;
    sub_180124270(&v6);
    result = 0LL;
  }
  catch ( ... )
  {
    return *(unsigned int *)sub_180204AB8(&v6);
  }
  return result;
}
