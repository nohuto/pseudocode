/*
 * XREFs of sub_18045F6DC @ 0x18045F6DC
 * Callers:
 *     sub_18045F68C @ 0x18045F68C (sub_18045F68C.c)
 * Callees:
 *     sub_18045F9A4 @ 0x18045F9A4 (sub_18045F9A4.c)
 */

__int64 __fastcall sub_18045F6DC(__int64 a1)
{
  int v2; // ebx
  int v4; // [rsp+38h] [rbp+10h] BYREF

  v2 = sub_18045F9A4(a1, 0LL, &v4);
  if ( v2 >= 0 )
  {
    v2 = 1;
    if ( v4 )
      SendMessageW(*(HWND *)(a1 + 16), 0x465u, 0LL, a1 + 24);
    else
      return 0;
  }
  return (unsigned int)v2;
}
