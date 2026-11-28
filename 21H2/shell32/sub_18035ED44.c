/*
 * XREFs of sub_18035ED44 @ 0x18035ED44
 * Callers:
 *     sub_18035E81C @ 0x18035E81C (sub_18035E81C.c)
 * Callees:
 *     sub_1800B2248 @ 0x1800B2248 (sub_1800B2248.c)
 */

__int64 __fastcall sub_18035ED44(__int64 a1)
{
  __int64 *v2; // r11
  unsigned int v3; // r9d
  int v4; // eax
  unsigned int v5; // r9d
  unsigned int v6; // r10d
  unsigned int v7; // ecx

  v2 = (__int64 *)&off_1805F92D0;
  v3 = 1;
  do
  {
    if ( !v3 )
      break;
    v4 = sub_1800B2248(a1, *v2);
    v7 = 0;
    if ( !v4 )
      v7 = v5;
    v3 = v7;
  }
  while ( v6 < 4 );
  return v3;
}
