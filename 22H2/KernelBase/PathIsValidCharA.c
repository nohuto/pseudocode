/*
 * XREFs of PathIsValidCharA @ 0x1800FBD90
 * Callers:
 *     <none>
 * Callees:
 *     <none>
 */

__int64 __fastcall PathIsValidCharA(unsigned __int8 a1, __int16 a2)
{
  int v2; // r10d
  bool v3; // zf
  int v5; // ecx
  int v6; // ecx
  int v7; // ecx
  int v8; // ecx
  int v9; // ecx

  v2 = a1;
  if ( a1 > 0x3Au )
  {
    v5 = a1 - 59;
    if ( v2 == 59 )
      return a2 & 0x20;
    v6 = v5 - 1;
    if ( !v6 )
      return 0LL;
    v7 = v6 - 2;
    if ( !v7 )
      return 0LL;
    v8 = v7 - 1;
    if ( !v8 )
      return a2 & 1;
    v9 = v8 - 29;
    if ( !v9 )
      return a2 & 8;
    v3 = v9 == 32;
LABEL_21:
    if ( !v3 )
    {
      if ( (unsigned int)(v2 - 97) <= 0x19 || (unsigned int)(v2 - 65) <= 0x19 )
        return 1LL;
      if ( (unsigned __int8)v2 >= 0x20u )
        return a2 & 0x100;
    }
    return 0LL;
  }
  switch ( a1 )
  {
    case ':':
      return a2 & 0x10;
    case ' ':
      return a2 & 0x80;
    case '"':
      return a2 & 0x200;
    case '*':
      return a2 & 2;
    case ',':
      return a2 & 0x40;
    case '.':
      return a2 & 4;
    default:
      v3 = a1 == 47;
      goto LABEL_21;
  }
}
