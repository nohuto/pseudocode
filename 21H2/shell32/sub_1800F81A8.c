/*
 * XREFs of sub_1800F81A8 @ 0x1800F81A8
 * Callers:
 *     sub_1800F7FFC @ 0x1800F7FFC (sub_1800F7FFC.c)
 *     sub_1800F80BC @ 0x1800F80BC (sub_1800F80BC.c)
 * Callees:
 *     <none>
 */

__int16 *__fastcall sub_1800F81A8(__int64 a1, __int16 *a2)
{
  __int16 v2; // cx
  __int16 *v3; // r8
  __int16 *v4; // r9
  __int16 v5; // ax
  __int16 *v6; // rdx
  bool v7; // zf
  __int16 *v8; // rax
  __int16 *result; // rax

  v2 = *a2;
  v3 = a2;
  v4 = a2;
  if ( *a2 )
  {
    v5 = *a2;
    do
    {
      v2 = v5;
      if ( v5 != 32 )
        break;
      v2 = *++v3;
      v5 = *v3;
    }
    while ( *v3 );
  }
  v6 = 0LL;
  while ( v2 )
  {
    v7 = v2 == 32;
    *v4 = v2;
    v8 = v4;
    v2 = *++v3;
    if ( v7 )
      v8 = v6;
    v6 = v8;
    ++v4;
  }
  result = v6 + 1;
  if ( !v6 )
    result = v4;
  *result = 0;
  return result;
}
