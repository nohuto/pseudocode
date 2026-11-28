/*
 * XREFs of ?SHCreateDUIThreadRef@@YGJPAJPAPAUIUnknown@@@Z @ 0x10117B39
 * Callers:
 *     ??$?0$$A6GJPAJPAPAUIUnknown@@@Z@CThreadRefHost@@QAE@A6GJPAJPAPAUIUnknown@@@Z@Z @ 0x10117B0B (--$-0$$A6GJPAJPAPAUIUnknown@@@Z@CThreadRefHost@@QAE@A6GJPAJPAPAUIUnknown@@@Z@Z.c)
 * Callees:
 *     ??0CDuiRefThread@@QAE@PAJ_N@Z @ 0x10117B76 (--0CDuiRefThread@@QAE@PAJ_N@Z.c)
 *     ??2@YAPAXIABUnothrow_t@std@@@Z @ 0x10126568 (--2@YAPAXIABUnothrow_t@std@@@Z.c)
 */

int __stdcall SHCreateDUIThreadRef(int *a1, struct IUnknown **a2)
{
  CDuiRefThread *v2; // eax
  struct IUnknown *v3; // eax
  bool v5; // [esp-4h] [ebp-4h]

  v2 = (CDuiRefThread *)operator new(0x18u, (const struct std::nothrow_t *)std::nothrow);
  if ( v2 )
    v3 = (struct IUnknown *)CDuiRefThread::CDuiRefThread(v2, a1, v5);
  else
    v3 = 0;
  *a2 = v3;
  return v3 != 0 ? 0 : -2147024882;
}
