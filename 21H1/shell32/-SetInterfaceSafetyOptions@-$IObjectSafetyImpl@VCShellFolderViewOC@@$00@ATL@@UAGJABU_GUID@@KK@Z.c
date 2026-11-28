/*
 * XREFs of ?SetInterfaceSafetyOptions@?$IObjectSafetyImpl@VCShellFolderViewOC@@$00@ATL@@UAGJABU_GUID@@KK@Z @ 0x69C82040
 * Callers:
 *     <none>
 * Callees:
 *     ?__empty_global_delete@@YAXPAXI@Z @ 0x698A8FD0 (-__empty_global_delete@@YAXPAXI@Z.c)
 *     @__security_check_cookie@4 @ 0x6997BDB0 (@__security_check_cookie@4.c)
 */

int __stdcall ATL::IObjectSafetyImpl<CShellFolderViewOC,1>::SetInterfaceSafetyOptions(
        uintptr_t StackCookie,
        int a2,
        int a3)
{
  int (__thiscall *v5)(_DWORD, _DWORD, _DWORD, void **); // ecx
  void *v7; // [esp+8h] [ebp-8h] BYREF

  v5 = (int (__thiscall *)(_DWORD, _DWORD, _DWORD, void **))**((_DWORD)StackCookie != 0
                                                             ? (_DWORD **)(StackCookie - 8)
                                                             : 0);
  if ( v5(v5, (_DWORD)StackCookie != 0 ? StackCookie - 8 : 0, HIDWORD(StackCookie), &v7) < 0 )
    return -2147467262;
  (*(void (__thiscall **)(_DWORD, void *))(*(_DWORD *)v7 + 8))(*(_DWORD *)(*(_DWORD *)v7 + 8), v7);
  if ( (a2 & 0xFFFFFFFE) != 0 )
    return -2147467259;
  *(_DWORD *)(StackCookie + 4) = a3 & a2 | *(_DWORD *)(StackCookie + 4) & ~a2;
  return 0;
}
