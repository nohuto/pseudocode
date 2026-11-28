/*
 * XREFs of sub_1801EF528 @ 0x1801EF528
 * Callers:
 *     sub_1801EF288 @ 0x1801EF288 (sub_1801EF288.c)
 *     sub_1802118D0 @ 0x1802118D0 (sub_1802118D0.c)
 *     sub_180585D60 @ 0x180585D60 (sub_180585D60.c)
 * Callees:
 *     <none>
 */

_WORD *__fastcall sub_1801EF528(_DWORD *a1, const wchar_t *a2)
{
  _WORD *result; // rax
  unsigned int v4; // ecx
  signed __int64 v5; // rdx
  __int16 v6; // r8

  if ( !a2 || !*a2 )
    a2 = L"(null)";
  result = a1 + 1;
  v4 = 64;
  v5 = (char *)a2 - (char *)(a1 + 1);
  do
  {
    v6 = *(_WORD *)((char *)result + v5);
    if ( !v6 )
      break;
    *result = v6;
    --v4;
    ++result;
  }
  while ( v4 > 1 );
  *result = 0;
  *a1 = 2;
  return result;
}
