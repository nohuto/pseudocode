/*
 * XREFs of ?_EnsureStream@CLibrarySaveOperation@@AAEJW4SLTIFLAGS@@@Z @ 0x69CA4663
 * Callers:
 *     ?SaveLibrary@CLibrarySaveOperation@@QAEJPAUHWND__@@PAUILibraryDescription@@W4SLTIFLAGS@@PAUIShellItemArray@@3@Z @ 0x69CA4416 (-SaveLibrary@CLibrarySaveOperation@@QAEJPAUHWND__@@PAUILibraryDescription@@W4SLTIFLAGS@@PAUIShel.c)
 * Callees:
 *     ?__empty_global_delete@@YAXPAXI@Z @ 0x698A8FD0 (-__empty_global_delete@@YAXPAXI@Z.c)
 *     ??$SafeRelease@UIFolderFilter@@@@YGXPAPAUIFolderFilter@@@Z @ 0x698B4BA5 (--$SafeRelease@UIFolderFilter@@@@YGXPAPAUIFolderFilter@@@Z.c)
 *     @__security_check_cookie@4 @ 0x6997BDB0 (@__security_check_cookie@4.c)
 */

int __thiscall CLibrarySaveOperation::_EnsureStream(int this, char a2)
{
  int *v3; // ebx
  int v4; // esi
  int (__thiscall *v5)(_DWORD, _DWORD, int, LPVOID *); // ecx
  int (__thiscall *v6)(_DWORD, _DWORD, LPVOID, _DWORD, int, _DWORD, int *); // ecx
  int v7; // eax
  int (__thiscall *v8)(_DWORD, _DWORD, LPVOID, int, _DWORD, _DWORD, int *); // ecx
  LPVOID pv; // [esp+Ch] [ebp-8h] BYREF

  v3 = (int *)(this + 32);
  if ( *(_DWORD *)(this + 32) )
    return 0;
  if ( *(_DWORD *)(this + 28)
    || (v4 = (*(int (__thiscall **)(_DWORD, _DWORD, _DWORD, const GUID *, GUID *, int))(**(_DWORD **)(this + 24) + 12))(
               *(_DWORD *)(**(_DWORD **)(this + 24) + 12),
               *(_DWORD *)(this + 24),
               0,
               &BHID_SFObject,
               &_GUID_0000000b_0000_0000_c000_000000000046,
               this + 28),
        v4 >= 0) )
  {
    v5 = *(int (__thiscall **)(_DWORD, _DWORD, int, LPVOID *))(**(_DWORD **)(this + 20) + 20);
    v4 = v5(v5, *(_DWORD *)(this + 20), -2147385343, &pv);
    if ( v4 >= 0 )
    {
      v6 = *(int (__thiscall **)(_DWORD, _DWORD, LPVOID, _DWORD, int, _DWORD, int *))(**(_DWORD **)(this + 28) + 16);
      v7 = v6(v6, *(_DWORD *)(this + 28), pv, 0, 65537, 0, v3);
      v4 = v7;
      if ( v7 < 0 || (a2 & 1) != 0 )
      {
        if ( v7 == -2147287038 )
        {
          v8 = *(int (__thiscall **)(_DWORD, _DWORD, LPVOID, int, _DWORD, _DWORD, int *))(**(_DWORD **)(this + 28) + 12);
          v4 = v8(v8, *(_DWORD *)(this + 28), pv, 65537, 0, 0, v3);
        }
      }
      else
      {
        v4 = -2147286960;
        SafeRelease<IFolderFilter>(v3);
      }
      CoTaskMemFree(pv);
    }
  }
  return v4;
}
