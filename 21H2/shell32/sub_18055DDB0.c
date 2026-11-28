/*
 * XREFs of sub_18055DDB0 @ 0x18055DDB0
 * Callers:
 *     sub_18055BFD8 @ 0x18055BFD8 (sub_18055BFD8.c)
 * Callees:
 *     sub_18011498C @ 0x18011498C (sub_18011498C.c)
 *     sub_18055C1C8 @ 0x18055C1C8 (sub_18055C1C8.c)
 */

__int64 __fastcall sub_18055DDB0(_DWORD *lpMem)
{
  __int64 result; // rax

  result = (unsigned int)(lpMem[29] - 1);
  lpMem[29] = result;
  if ( !(_DWORD)result )
  {
    sub_18055C1C8(lpMem);
    sub_18011498C(lpMem);
    return 0LL;
  }
  return result;
}
