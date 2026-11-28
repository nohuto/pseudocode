/*
 * XREFs of sub_180014210 @ 0x180014210
 * Callers:
 *     SHAssocEnumHandlers @ 0x180014010 (SHAssocEnumHandlers.c)
 * Callees:
 *     sub_180014248 @ 0x180014248 (sub_180014248.c)
 *     sub_18011498C @ 0x18011498C (sub_18011498C.c)
 */

__int64 __fastcall sub_180014210(_DWORD *lpMem)
{
  __int64 result; // rax

  result = (unsigned int)(lpMem[2] - 1);
  lpMem[2] = result;
  if ( (int)result <= 0 )
  {
    sub_180014248();
    sub_18011498C(lpMem);
    return 0LL;
  }
  return result;
}
