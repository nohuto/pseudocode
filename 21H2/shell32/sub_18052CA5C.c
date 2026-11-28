/*
 * XREFs of sub_18052CA5C @ 0x18052CA5C
 * Callers:
 *     sub_18052CB0C @ 0x18052CB0C (sub_18052CB0C.c)
 * Callees:
 *     <none>
 */

__int64 __fastcall sub_18052CA5C(unsigned __int16 *a1, int a2)
{
  int v2; // r9d
  unsigned __int16 *v3; // r8
  unsigned int v4; // r10d
  unsigned __int16 v5; // dx
  __int64 v6; // r11
  int v7; // ebx
  int v8; // eax
  __int64 v9; // rcx

  v2 = a2;
  v3 = a1;
  v4 = 0;
  if ( !a1 || !*a1 || !a2 )
    return 0LL;
  do
  {
    v5 = *v3;
    --v2;
    if ( !*v3 )
      break;
    if ( v5 > 0xFFu )
      return 0LL;
    if ( (v5 & 0xC0) == 0xC0 )
    {
      LODWORD(v6) = 0;
      v7 = 0;
      do
      {
        v6 = (unsigned int)(v6 + 1);
        v8 = v7 + 1;
        if ( (v3[v6] & 0xC0) != 0x80 )
          v8 = v7;
        LOBYTE(v5) = 2 * (v5 & 0x7F);
        v7 = v8;
      }
      while ( (v5 & 0xC0) == 0xC0 );
      if ( (_DWORD)v6 == v8 )
        v4 = 1;
      v9 = 2LL * (unsigned int)(v6 + 1);
    }
    else
    {
      v9 = 2LL;
    }
    v3 = (unsigned __int16 *)((char *)v3 + v9);
  }
  while ( v2 );
  return v4;
}
