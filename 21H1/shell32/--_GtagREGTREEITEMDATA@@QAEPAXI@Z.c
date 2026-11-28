/*
 * XREFs of ??_GtagREGTREEITEMDATA@@QAEPAXI@Z @ 0x69B9A54B
 * Callers:
 *     ?_WalkTreeRecursive@CRegTreeOptions@@IAEHPAU_TREEITEM@@W4tagWALK_TREE_CMD@@@Z @ 0x69B9DB0A (-_WalkTreeRecursive@CRegTreeOptions@@IAEHPAU_TREEITEM@@W4tagWALK_TREE_CMD@@@Z.c)
 * Callees:
 *     @__security_check_cookie@4 @ 0x6997BDB0 (@__security_check_cookie@4.c)
 *     ??3@YAXPAXABUnothrow_t@std@@@Z @ 0x6997C4DC (--3@YAXPAXABUnothrow_t@std@@@Z.c)
 *     ??$invoke@P6GHPAX@ZAAPAX@wistd@@YGH$$QAP6GHPAX@ZAAPAX@Z @ 0x69981629 (--$invoke@P6GHPAX@ZAAPAX@wistd@@YGH$$QAP6GHPAX@ZAAPAX@Z.c)
 */

tagREGTREEITEMDATA *__thiscall tagREGTREEITEMDATA::`scalar deleting destructor'(
        tagREGTREEITEMDATA *this,
        unsigned int a2)
{
  void (__stdcall *v4)(LPVOID); // [esp+8h] [ebp-18h] BYREF
  int v5; // [esp+Ch] [ebp-14h] BYREF

  if ( *((_DWORD *)this + 3) )
  {
    v5 = *((_DWORD *)this + 3);
    v4 = CoTaskMemFree;
    wistd::invoke<int (__stdcall *)(void *),void * &>(&v4, &v5);
  }
  operator delete(this);
  return this;
}
