/*
 * XREFs of ??$?0$$A6GJPAJPAPAUIUnknown@@@Z@CThreadRefHost@@QAE@A6GJPAJPAPAUIUnknown@@@Z@Z @ 0x10117B0B
 * Callers:
 *     s_RunThread @ 0x10117A60 (s_RunThread.c)
 * Callees:
 *     ?SHCreateDUIThreadRef@@YGJPAJPAPAUIUnknown@@@Z @ 0x10117B39 (-SHCreateDUIThreadRef@@YGJPAJPAPAUIUnknown@@@Z.c)
 */

CThreadRefHost *__thiscall CThreadRefHost::CThreadRefHost(
        CThreadRefHost *this,
        int (__stdcall *a2)(int *, struct IUnknown **))
{
  IUnknown **v3; // esi

  v3 = (IUnknown **)((char *)this + 8);
  *(_DWORD *)this = &CThreadRefHost::`vftable';
  *((_DWORD *)this + 2) = 0;
  *((_DWORD *)this + 1) = 0;
  SHCreateDUIThreadRef((int *)this + 1, (struct IUnknown **)this + 2);
  SHSetThreadRef(*v3);
  return this;
}
