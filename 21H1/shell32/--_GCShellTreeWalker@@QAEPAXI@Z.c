/*
 * XREFs of ??_GCShellTreeWalker@@QAEPAXI@Z @ 0x69B884DB
 * Callers:
 *     ?Release@CShellTreeWalker@@UAGKXZ @ 0x69B88570 (-Release@CShellTreeWalker@@UAGKXZ.c)
 * Callees:
 *     @__security_check_cookie@4 @ 0x6997BDB0 (@__security_check_cookie@4.c)
 *     ??3@YAXPAXABUnothrow_t@std@@@Z @ 0x6997C4DC (--3@YAXPAXABUnothrow_t@std@@@Z.c)
 *     ??$invoke@P6GHPAX@ZAAPAX@wistd@@YGH$$QAP6GHPAX@ZAAPAX@Z @ 0x69981629 (--$invoke@P6GHPAX@ZAAPAX@wistd@@YGH$$QAP6GHPAX@ZAAPAX@Z.c)
 */

CShellTreeWalker *__thiscall CShellTreeWalker::`scalar deleting destructor'(CShellTreeWalker *this, unsigned int a2)
{
  void (__stdcall *v4)(LPVOID); // [esp+8h] [ebp-18h] BYREF
  int v5; // [esp+Ch] [ebp-14h] BYREF

  if ( *((_DWORD *)this + 12) )
  {
    v5 = *((_DWORD *)this + 12);
    v4 = CoTaskMemFree;
    wistd::invoke<int (__stdcall *)(void *),void * &>(&v4, &v5);
  }
  operator delete(this);
  return this;
}
