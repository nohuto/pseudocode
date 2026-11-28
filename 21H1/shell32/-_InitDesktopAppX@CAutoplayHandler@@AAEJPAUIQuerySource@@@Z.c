/*
 * XREFs of ?_InitDesktopAppX@CAutoplayHandler@@AAEJPAUIQuerySource@@@Z @ 0x69B53009
 * Callers:
 *     ?InitializeStatic@CAutoplayHandler@@UAGJPBG@Z @ 0x69B4FCB0 (-InitializeStatic@CAutoplayHandler@@UAGJPBG@Z.c)
 * Callees:
 *     ?__empty_global_delete@@YAXPAXI@Z @ 0x698A8FD0 (-__empty_global_delete@@YAXPAXI@Z.c)
 *     @__security_check_cookie@4 @ 0x6997BDB0 (@__security_check_cookie@4.c)
 */

int __thiscall CAutoplayHandler::_InitDesktopAppX(CAutoplayHandler *this, struct IQuerySource *a2)
{
  BOOL v3; // eax
  int v5; // [esp+8h] [ebp-8h] BYREF

  v3 = (*(int (__thiscall **)(_DWORD, struct IQuerySource *, _DWORD, const wchar_t *, int *))(*(_DWORD *)a2 + 20))(
         *(_DWORD *)(*(_DWORD *)a2 + 20),
         a2,
         *((_DWORD *)this + 2),
         L"DesktopAppX",
         &v5) >= 0
    && v5 == 1;
  *((_DWORD *)this + 34) = v3;
  return 0;
}
