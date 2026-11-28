/*
 * XREFs of ??_GIconGridItemWorker@@QAEPAXI@Z @ 0x699732EC
 * Callers:
 *     ?Delete@?$SimpleList@VIconGridItemWorker@@@@QAEJI@Z @ 0x69D0CB2E (-Delete@-$SimpleList@VIconGridItemWorker@@@@QAEJI@Z.c)
 * Callees:
 *     @__security_check_cookie@4 @ 0x6997BDB0 (@__security_check_cookie@4.c)
 *     ??3@YAXPAXABUnothrow_t@std@@@Z @ 0x6997C4DC (--3@YAXPAXABUnothrow_t@std@@@Z.c)
 *     ??$invoke@P6GHPAX@ZAAPAX@wistd@@YGH$$QAP6GHPAX@ZAAPAX@Z @ 0x69981629 (--$invoke@P6GHPAX@ZAAPAX@wistd@@YGH$$QAP6GHPAX@ZAAPAX@Z.c)
 */

IconGridItemWorker *__thiscall IconGridItemWorker::`scalar deleting destructor'(
        IconGridItemWorker *this,
        unsigned int a2)
{
  void (__stdcall *v4)(LPVOID); // [esp+8h] [ebp-18h] BYREF
  int v5; // [esp+Ch] [ebp-14h] BYREF

  *(_DWORD *)this = &IconGridItemWorker::`vftable';
  if ( *((_DWORD *)this + 5) )
  {
    v5 = *((_DWORD *)this + 5);
    v4 = CoTaskMemFree;
    wistd::invoke<int (__stdcall *)(void *),void * &>(&v4, &v5);
  }
  operator delete(this, (const struct std::nothrow_t *)0x20);
  return this;
}
