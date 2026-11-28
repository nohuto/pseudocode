/*
 * XREFs of sub_18050E390 @ 0x18050E390
 * Callers:
 *     <none>
 * Callees:
 *     sub_18007BE88 @ 0x18007BE88 (sub_18007BE88.c)
 */

_DWORD *__fastcall sub_18050E390(__int64 a1, int a2, int a3)
{
  _DWORD *v4; // rax
  _DWORD *result; // rax
  char v6[4]; // [rsp+30h] [rbp-18h]

  v4 = &unk_180672E58;
  while ( *v4 != a2 )
  {
    v4 += 2;
    if ( v4 == (_DWORD *)&unk_180672E80 )
      goto LABEL_6;
  }
  *(_DWORD *)v6 = 0;
  sub_18007BE88(v4[1], 6, a3, 2, 0LL, 0LL, *(_DWORD *)v6);
LABEL_6:
  result = &unk_180672E28;
  while ( *result != a2 )
  {
    result += 2;
    if ( result == (_DWORD *)&unk_180672E48 )
      return result;
  }
  return (_DWORD *)sub_1805326F8((unsigned int)result[1]);
}
