/*
 * XREFs of ??0CBSCLocalCopyHelper@@QEAA@PEAUIBindCtx@@H@Z @ 0x18049CC10
 * Callers:
 *     ?_CreateUrlmonBindCtx@@YAJPEAUIBindCtx@@HPEAPEAU1@PEAPEAUIBindStatusCallback@@@Z @ 0x18049D058 (-_CreateUrlmonBindCtx@@YAJPEAUIBindCtx@@HPEAPEAU1@PEAPEAUIBindStatusCallback@@@Z.c)
 * Callees:
 *     <none>
 */

CBSCLocalCopyHelper *__fastcall CBSCLocalCopyHelper::CBSCLocalCopyHelper(
        CBSCLocalCopyHelper *this,
        IUnknown *a2,
        int a3)
{
  IUnknown **v4; // rcx

  *((_DWORD *)this + 4) = 1;
  *(_QWORD *)this = &CBSCLocalCopyHelper::`vftable'{for `IBindStatusCallback'};
  *((_QWORD *)this + 1) = &CBSCLocalCopyHelper::`vftable'{for `IAuthenticate'};
  *((_QWORD *)this + 3) = 0LL;
  *((_QWORD *)this + 4) = 0LL;
  v4 = (IUnknown **)((char *)this + 40);
  *((_DWORD *)this + 12) = a3;
  *v4 = 0LL;
  IUnknown_Set(v4, a2);
  return this;
}
