/*
 * XREFs of ??0bad_alloc@std@@QAE@XZ @ 0x10298152
 * Callers:
 *     ?_Xbad_alloc@std@@YAXXZ @ 0x10126E41 (-_Xbad_alloc@std@@YAXXZ.c)
 * Callees:
 *     <none>
 */

std::bad_alloc *__thiscall std::bad_alloc::bad_alloc(std::bad_alloc *this)
{
  const char *v3; // [esp+4h] [ebp-4h] BYREF

  v3 = "bad allocation";
  exception::exception(this, &v3, 1);
  *(_DWORD *)this = &std::bad_alloc::`vftable';
  return this;
}
