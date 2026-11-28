/*
 * XREFs of sub_180353188 @ 0x180353188
 * Callers:
 *     sub_180352440 @ 0x180352440 (sub_180352440.c)
 *     sub_1803539B8 @ 0x1803539B8 (sub_1803539B8.c)
 * Callees:
 *     sub_180040E20 @ 0x180040E20 (sub_180040E20.c)
 *     __security_check_cookie @ 0x180114150 (__security_check_cookie.c)
 *     sub_18035305C @ 0x18035305C (sub_18035305C.c)
 *     sub_180353DF4 @ 0x180353DF4 (sub_180353DF4.c)
 *     sub_180354E7C @ 0x180354E7C (sub_180354E7C.c)
 *     sub_1803571C0 @ 0x1803571C0 (sub_1803571C0.c)
 *     sub_180357EB4 @ 0x180357EB4 (sub_180357EB4.c)
 */

__int64 __fastcall sub_180353188(__int64 a1, __int64 *a2, int a3)
{
  char v3; // si
  _BOOL8 v7; // r15
  unsigned int v8; // r14d
  int v9; // ebp
  unsigned int v10; // ebx
  __int64 v11; // rax
  _DWORD v13[2]; // [rsp+20h] [rbp-38h] BYREF

  v3 = *(_BYTE *)(a1 + 704);
  *(_BYTE *)(a1 + 704) = v3 | 2;
  sub_180353DF4(a1, v13);
  v7 = a3 && !sub_18035305C(a1, v13[0]) && !sub_18035305C(a1, v13[1]);
  if ( *a2 )
    v8 = *(_DWORD *)*a2;
  else
    v8 = 0;
  v9 = 0;
  v10 = 0;
  do
  {
    if ( v10 >= v8 )
      break;
    v11 = sub_180040E20(*a2, v10);
    if ( v7 )
    {
      v9 = sub_180354E7C(a1, v11);
    }
    else
    {
      sub_1803571C0(a1, *(_QWORD *)(v11 + 8), 1LL);
      sub_180357EB4(a1);
    }
    ++v10;
  }
  while ( v9 >= 0 );
  *(_BYTE *)(a1 + 704) &= ~2u;
  *(_BYTE *)(a1 + 704) |= v3 & 2;
  return (unsigned int)v9;
}
