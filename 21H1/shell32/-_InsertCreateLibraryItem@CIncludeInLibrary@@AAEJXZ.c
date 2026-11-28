/*
 * XREFs of ?_InsertCreateLibraryItem@CIncludeInLibrary@@AAEJXZ @ 0x69C9AE37
 * Callers:
 *     ?Show@CIncludeInLibrary@@UAGJPAUHWND__@@@Z @ 0x69C9A560 (-Show@CIncludeInLibrary@@UAGJPAUHWND__@@@Z.c)
 * Callees:
 *     ?__empty_global_delete@@YAXPAXI@Z @ 0x698A8FD0 (-__empty_global_delete@@YAXPAXI@Z.c)
 *     _Shell_GetCachedImageIndexW@12 @ 0x6991FB00 (_Shell_GetCachedImageIndexW@12.c)
 *     @__security_check_cookie@4 @ 0x6997BDB0 (@__security_check_cookie@4.c)
 *     _memset @ 0x6997CDD4 (_memset.c)
 */

int __thiscall CIncludeInLibrary::_InsertCreateLibraryItem(CIncludeInLibrary *this)
{
  int CachedImageIndexW; // eax
  int v3; // ecx
  size_t v5; // [esp-4h] [ebp-254h]
  _DWORD v6[15]; // [esp+4h] [ebp-24Ch] BYREF
  WCHAR Buffer[262]; // [esp+40h] [ebp-210h] BYREF

  LoadStringW(g_hinst, 0x8714u, Buffer, 260);
  LODWORD(v5) = 60;
  memset(v6, 0, v5);
  v6[0] = 3;
  CachedImageIndexW = Shell_GetCachedImageIndexW(L"imageres.dll", -1001, 0);
  v3 = *((_DWORD *)this + 10);
  v6[7] = CachedImageIndexW;
  v6[5] = Buffer;
  return (*(int (__thiscall **)(_DWORD, int, int, _DWORD, _DWORD *))(*(_DWORD *)v3 + 16))(
           *(_DWORD *)(*(_DWORD *)v3 + 16),
           v3,
           2,
           0,
           v6);
}
