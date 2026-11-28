/*
 * XREFs of sub_1802B30E8 @ 0x1802B30E8
 * Callers:
 *     sub_1802B346C @ 0x1802B346C (sub_1802B346C.c)
 *     sub_1802B39C4 @ 0x1802B39C4 (sub_1802B39C4.c)
 *     sub_1802B3CEC @ 0x1802B3CEC (sub_1802B3CEC.c)
 * Callees:
 *     sub_1802B3138 @ 0x1802B3138 (sub_1802B3138.c)
 */

__int64 __fastcall sub_1802B30E8(__int64 a1, int a2)
{
  __int64 result; // rax

  if ( (unsigned int)(a2 - 1) > 1 )
    return sub_1802B3138(HKEY_LOCAL_MACHINE);
  result = sub_1802B3138(HKEY_CURRENT_USER);
  if ( (int)result < 0 )
    return sub_1802B3138(HKEY_LOCAL_MACHINE);
  return result;
}
