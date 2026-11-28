/*
 * XREFs of ?put_SelectionRect@CLauncherUIOptions@@UAGJPAU?$IReference@URect@Foundation@Windows@@@Foundation@Windows@@@Z @ 0x69ACFAD0
 * Callers:
 *     <none>
 * Callees:
 *     ?__empty_global_delete@@YAXPAXI@Z @ 0x698A8FD0 (-__empty_global_delete@@YAXPAXI@Z.c)
 *     ?InternalAddRef@?$ComPtr@V?$CRefCountedObject@V?$CCoTaskMemPtr@U_ITEMIDLIST_ABSOLUTE@@@@@@@WRL@Microsoft@@IBEXXZ @ 0x698F02CE (-InternalAddRef@-$ComPtr@V-$CRefCountedObject@V-$CCoTaskMemPtr@U_ITEMIDLIST_ABSOLUTE@@@@@@@WRL@M.c)
 */

int __stdcall CLauncherUIOptions::put_SelectionRect(int a1, int a2)
{
  int v2; // eax
  int v4; // [esp+8h] [ebp-4h] BYREF

  if ( *(_DWORD *)(a1 + 44) != a2 )
  {
    v4 = a2;
    Microsoft::WRL::ComPtr<CRefCountedObject<CCoTaskMemPtr<_ITEMIDLIST_ABSOLUTE>>>::InternalAddRef(&v4);
    v2 = *(_DWORD *)(a1 + 44);
    *(_DWORD *)(a1 + 44) = a2;
    if ( v2 )
      (*(void (__thiscall **)(_DWORD, int))(*(_DWORD *)v2 + 8))(*(_DWORD *)(*(_DWORD *)v2 + 8), v2);
  }
  return 0;
}
