/*
 * XREFs of sub_180498444 @ 0x180498444
 * Callers:
 *     sub_18049662C @ 0x18049662C (sub_18049662C.c)
 *     sub_180497438 @ 0x180497438 (sub_180497438.c)
 * Callees:
 *     <none>
 */

bool __fastcall sub_180498444(wchar_t *Str)
{
  wchar_t *v2; // rdi
  wchar_t *v3; // rax
  char v4; // cl

  v2 = wcschr(Str, 0x21u);
  v3 = wcschr(Str, 0x3Au);
  v4 = 0;
  if ( v3 )
    return v2 != 0LL;
  return v4;
}
