/*
 * XREFs of __unlock @ 0x10126B45
 * Callers:
 *     __onexit @ 0x10126694 (__onexit.c)
 *     ??1_Lockit@std@@QAE@XZ @ 0x10126FB7 (--1_Lockit@std@@QAE@XZ.c)
 * Callees:
 *     <none>
 */

// attributes: thunk
int __cdecl _unlock(int a1)
{
  return __unlock(a1);
}
