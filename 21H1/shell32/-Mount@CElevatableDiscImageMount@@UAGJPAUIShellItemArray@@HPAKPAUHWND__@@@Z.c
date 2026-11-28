/*
 * XREFs of ?Mount@CElevatableDiscImageMount@@UAGJPAUIShellItemArray@@HPAKPAUHWND__@@@Z @ 0x69B94A90
 * Callers:
 *     <none>
 * Callees:
 *     ?__empty_global_delete@@YAXPAXI@Z @ 0x698A8FD0 (-__empty_global_delete@@YAXPAXI@Z.c)
 *     @__security_check_cookie@4 @ 0x6997BDB0 (@__security_check_cookie@4.c)
 *     ?MountDiscImages@@YGJPAUIShellItemArray@@HPAKPAUHWND__@@@Z @ 0x69B94F31 (-MountDiscImages@@YGJPAUIShellItemArray@@HPAKPAUHWND__@@@Z.c)
 */

int __stdcall CElevatableDiscImageMount::Mount(
        CElevatableDiscImageMount *this,
        struct IShellItemArray *a2,
        int a3,
        struct IShellItemArray *a4,
        HWND a5)
{
  int result; // eax
  unsigned int *v6; // [esp+0h] [ebp-14h]
  HWND v7; // [esp+4h] [ebp-10h]
  unsigned int v8; // [esp+Ch] [ebp-8h] BYREF

  if ( a4 )
    a4->lpVtbl = 0;
  result = ((int (__thiscall *)(HRESULT (__stdcall *)(IShellItemArray *, DWORD *), struct IShellItemArray *, unsigned int *))a2->lpVtbl->GetCount)(
             a2->lpVtbl->GetCount,
             a2,
             &v8);
  if ( result >= 0 )
  {
    if ( !a3 || v8 == 1 && a4 )
      return MountDiscImages(a4, (int)a5, v6, v7);
    else
      return -2147024809;
  }
  return result;
}
