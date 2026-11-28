/*
 * XREFs of ?Activate@CachedFileUpdateActivator@@UAGJPAUIShellItem@@@Z @ 0x1033D100
 * Callers:
 *     <none>
 * Callees:
 *     ?Initialize@TraceLoggingProvider@wil@@MAEXXZ @ 0x100C7FA0 (-Initialize@TraceLoggingProvider@wil@@MAEXXZ.c)
 *     ?Return_Hr@in1diag3@details@wil@@YGXPAXIPBDJ@Z @ 0x100E4757 (-Return_Hr@in1diag3@details@wil@@YGXPAXIPBDJ@Z.c)
 *     ?CreateExplorerBrowser@CachedFileUpdateActivator@@AAEJXZ @ 0x1033D2C1 (-CreateExplorerBrowser@CachedFileUpdateActivator@@AAEJXZ.c)
 */

void *__stdcall CachedFileUpdateActivator::Activate(CachedFileUpdateActivator *this, struct IShellItem *a2)
{
  void *ExplorerBrowser; // eax
  void *v3; // esi
  int (__thiscall *v5)(_DWORD, _DWORD, struct IShellItem *, _DWORD); // ecx
  void *v6; // eax
  unsigned int v7; // [esp+0h] [ebp-8h]
  const char *v8; // [esp+4h] [ebp-4h]
  int savedregs; // [esp+8h] [ebp+0h]
  int retaddr; // [esp+Ch] [ebp+4h]

  ExplorerBrowser = (void *)CachedFileUpdateActivator::CreateExplorerBrowser((CachedFileUpdateActivator *)((char *)this - 12));
  v3 = ExplorerBrowser;
  if ( (int)ExplorerBrowser < 0 )
  {
    wil::details::in1diag3::Return_Hr(
      29,
      retaddr,
      (wil::details::in1diag3 *)"shell\\twinui\\picker\\cachedfileupdateactivator.cpp",
      ExplorerBrowser,
      v7,
      v8,
      savedregs);
    return v3;
  }
  v5 = *(int (__thiscall **)(_DWORD, _DWORD, struct IShellItem *, _DWORD))(**((_DWORD **)this + 9) + 56);
  v6 = (void *)v5(v5, *((_DWORD *)this + 9), a2, 0);
  v3 = v6;
  if ( (int)v6 < 0 )
  {
    wil::details::in1diag3::Return_Hr(
      30,
      retaddr,
      (wil::details::in1diag3 *)"shell\\twinui\\picker\\cachedfileupdateactivator.cpp",
      v6,
      v7,
      v8,
      savedregs);
    return v3;
  }
  return 0;
}
