/*
 * XREFs of sub_18058807C @ 0x18058807C
 * Callers:
 *     sub_1805881A8 @ 0x1805881A8 (sub_1805881A8.c)
 *     sub_1805885C0 @ 0x1805885C0 (sub_1805885C0.c)
 * Callees:
 *     <none>
 */

bool __fastcall sub_18058807C(__int64 a1)
{
  bool v1; // r9
  __int64 v2; // r8
  char v3; // dl
  __int64 v4; // rax

  v1 = 1;
  v2 = 0LL;
  do
  {
    if ( (unsigned int)v2 >= 4 )
      break;
    v3 = *(_BYTE *)(v2 + a1 + 12);
    v4 = (unsigned int)v2;
    v2 = (unsigned int)(v2 + 1);
    v1 = v3 == aIhdr[v4];
  }
  while ( v3 == aIhdr[v4] );
  return v1;
}
