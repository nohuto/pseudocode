/*
 * XREFs of __lock @ 0x10126B3F
 * Callers:
 *     __onexit @ 0x10126694 (__onexit.c)
 *     ??0_Lockit@std@@QAE@H@Z @ 0x10126F5B (--0_Lockit@std@@QAE@H@Z.c)
 * Callees:
 *     <none>
 */

// attributes: thunk
int __cdecl _lock(int a1)
{
  return __lock(a1);
}
