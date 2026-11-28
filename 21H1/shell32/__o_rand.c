/*
 * XREFs of __o_rand @ 0x6997CDBC
 * Callers:
 *     ?GetRandomInt@@YGKK@Z @ 0x69CFB243 (-GetRandomInt@@YGKK@Z.c)
 * Callees:
 *     <none>
 */

// attributes: thunk
int __cdecl _o_rand()
{
  return _rand();
}
