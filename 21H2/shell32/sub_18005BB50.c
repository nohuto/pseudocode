/*
 * XREFs of sub_18005BB50 @ 0x18005BB50
 * Callers:
 *     <none>
 * Callees:
 *     sub_1800BDA70 @ 0x1800BDA70 (sub_1800BDA70.c)
 *     sub_18011498C @ 0x18011498C (sub_18011498C.c)
 */

__int64 __fastcall sub_18005BB50(LPVOID lpMem)
{
  __int64 result; // rax

  result = (unsigned int)(*((_DWORD *)lpMem + 2) - 1);
  *((_DWORD *)lpMem + 2) = result;
  if ( (int)result <= 0 )
  {
    *(_QWORD *)lpMem = off_1805B5640;
    sub_1800BDA70(*((LPVOID *)lpMem + 3));
    sub_18011498C(lpMem);
    return 0LL;
  }
  return result;
}
