/*
 * XREFs of ?MarkAsLocalLocationIfNecessary@@YGJPAUILocationDescription@@@Z @ 0x69CA433E
 * Callers:
 *     _LibraryAddLocations@20 @ 0x69CA573F (_LibraryAddLocations@20.c)
 * Callees:
 *     ?__empty_global_delete@@YAXPAXI@Z @ 0x698A8FD0 (-__empty_global_delete@@YAXPAXI@Z.c)
 *     @__security_check_cookie@4 @ 0x6997BDB0 (@__security_check_cookie@4.c)
 *     ?TagLocationWithMachineGUID@@YGJW4TLWMGFLAGS@@PAUILocationDescription@@@Z @ 0x69A940DB (-TagLocationWithMachineGUID@@YGJW4TLWMGFLAGS@@PAUILocationDescription@@@Z.c)
 *     ?IsProviderLocation@@YGHPAUILocationDescription@@@Z @ 0x69B429DC (-IsProviderLocation@@YGHPAUILocationDescription@@@Z.c)
 */

int __thiscall MarkAsLocalLocationIfNecessary(void *this)
{
  int v2; // ebx
  int v3; // ecx
  void *v5; // [esp+Ch] [ebp-Ch] BYREF
  LPCWSTR pszPath; // [esp+10h] [ebp-8h] BYREF

  v2 = 0;
  if ( !IsProviderLocation(this)
    && (*(int (__thiscall **)(_DWORD, void *, GUID *, void **))(*(_DWORD *)this + 56))(
         *(_DWORD *)(*(_DWORD *)this + 56),
         this,
         &_GUID_43826d1e_e718_42ee_bc55_a1e261c37bfe,
         &v5) >= 0 )
  {
    v2 = (*(int (__thiscall **)(_DWORD, void *, int, LPCWSTR *))(*(_DWORD *)v5 + 20))(
           *(_DWORD *)(*(_DWORD *)v5 + 20),
           v5,
           -2147123200,
           &pszPath);
    if ( v2 >= 0 )
    {
      if ( !PathIsUNCW(pszPath) )
        TagLocationWithMachineGUID(v3, (int)this);
      CoTaskMemFree((LPVOID)pszPath);
    }
    (*(void (__thiscall **)(_DWORD, void *))(*(_DWORD *)v5 + 8))(*(_DWORD *)(*(_DWORD *)v5 + 8), v5);
  }
  return v2;
}
