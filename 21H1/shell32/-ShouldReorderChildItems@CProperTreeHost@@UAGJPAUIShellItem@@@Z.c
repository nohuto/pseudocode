/*
 * XREFs of ?ShouldReorderChildItems@CProperTreeHost@@UAGJPAUIShellItem@@@Z @ 0x698B01F0
 * Callers:
 *     <none>
 * Callees:
 *     ?__empty_global_delete@@YAXPAXI@Z @ 0x698A8FD0 (-__empty_global_delete@@YAXPAXI@Z.c)
 *     ?EnsureHomeAndDestList@CProperTreeHost@@AAEJXZ @ 0x698B024D (-EnsureHomeAndDestList@CProperTreeHost@@AAEJXZ.c)
 *     ?Return_Hr@in1diag3@details@wil@@YGXPAXIPBDJ@Z @ 0x6996169D (-Return_Hr@in1diag3@details@wil@@YGXPAXIPBDJ@Z.c)
 *     @__security_check_cookie@4 @ 0x6997BDB0 (@__security_check_cookie@4.c)
 */

void *__stdcall CProperTreeHost::ShouldReorderChildItems(CProperTreeHost *this, struct IShellItem *a2)
{
  void *v2; // eax
  void *v3; // esi
  int (__thiscall *v4)(_DWORD, _DWORD, struct IShellItem *, int, char *); // ecx
  unsigned int v6; // [esp+0h] [ebp-14h]
  const char *v7; // [esp+4h] [ebp-10h]
  int v8; // [esp+8h] [ebp-Ch]
  char v9[4]; // [esp+Ch] [ebp-8h] BYREF

  v2 = (void *)CProperTreeHost::EnsureHomeAndDestList((CProperTreeHost *)((char *)this - 224));
  v3 = v2;
  if ( (int)v2 < 0 )
  {
    wil::details::in1diag3::Return_Hr((wil::details::in1diag3 *)"shell\\shell32\\propertreehost.cpp", v2, v6, v7, v8);
    return v3;
  }
  else
  {
    v4 = *(int (__thiscall **)(_DWORD, _DWORD, struct IShellItem *, int, char *))(**((_DWORD **)this + 23) + 28);
    return (void *)v4(v4, *((_DWORD *)this + 23), a2, 0x10000000, v9);
  }
}
