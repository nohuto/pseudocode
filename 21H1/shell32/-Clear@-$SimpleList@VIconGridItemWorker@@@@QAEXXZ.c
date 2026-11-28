/*
 * XREFs of ?Clear@?$SimpleList@VIconGridItemWorker@@@@QAEXXZ @ 0x69950AFD
 * Callers:
 *     ?SetIcons@WorkspaceData@@QAEJQBVIconGridItemWorker@@IIW4SetIconFlags@@@Z @ 0x699505AF (-SetIcons@WorkspaceData@@QAEJQBVIconGridItemWorker@@IIW4SetIconFlags@@@Z.c)
 *     ?Alloc@?$SimpleList@VIconGridItemWorker@@@@QAEJI@Z @ 0x69952BF3 (-Alloc@-$SimpleList@VIconGridItemWorker@@@@QAEJI@Z.c)
 *     ??_GWorkspaceData@@QAEPAXI@Z @ 0x69C01421 (--_GWorkspaceData@@QAEPAXI@Z.c)
 *     ??1?$ScopeExitFn@V_lambda_7ff4201355da3201f2c55e4a6e75e91b_@@@details@wil@@QAE@XZ @ 0x69D0C555 (--1-$ScopeExitFn@V_lambda_7ff4201355da3201f2c55e4a6e75e91b_@@@details@wil@@QAE@XZ.c)
 * Callees:
 *     @__security_check_cookie@4 @ 0x6997BDB0 (@__security_check_cookie@4.c)
 *     ??3@YAXPAXABUnothrow_t@std@@@Z @ 0x6997C4DC (--3@YAXPAXABUnothrow_t@std@@@Z.c)
 *     ??$invoke@P6GHPAX@ZAAPAX@wistd@@YGH$$QAP6GHPAX@ZAAPAX@Z @ 0x69981629 (--$invoke@P6GHPAX@ZAAPAX@wistd@@YGH$$QAP6GHPAX@ZAAPAX@Z.c)
 */

void __thiscall SimpleList<IconGridItemWorker>::Clear(void **this)
{
  void *v2; // eax
  unsigned int v3; // edi
  _DWORD *v4; // ebx
  void (__stdcall *v5)(LPVOID); // [esp+4h] [ebp-Ch] BYREF
  int v6; // [esp+8h] [ebp-8h] BYREF

  v2 = *this;
  if ( *this )
  {
    v3 = 0;
    if ( this[2] )
    {
      do
      {
        v2 = *this;
        v4 = (_DWORD *)*((_DWORD *)*this + v3);
        if ( v4 )
        {
          *v4 = &IconGridItemWorker::`vftable';
          if ( v4[5] )
          {
            v6 = v4[5];
            v5 = CoTaskMemFree;
            wistd::invoke<int (__stdcall *)(void *),void * &>(&v5, &v6);
          }
          operator delete(v4, (const struct std::nothrow_t *)0x20);
          v2 = *this;
        }
        ++v3;
      }
      while ( v3 < (unsigned int)this[2] );
    }
    CoTaskMemFree(v2);
    *this = 0;
    this[1] = 0;
    this[2] = 0;
  }
}
