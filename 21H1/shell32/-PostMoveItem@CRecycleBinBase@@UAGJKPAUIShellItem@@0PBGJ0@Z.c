/*
 * XREFs of ?PostMoveItem@CRecycleBinBase@@UAGJKPAUIShellItem@@0PBGJ0@Z @ 0x69C538B0
 * Callers:
 *     <none>
 * Callees:
 *     ?__empty_global_delete@@YAXPAXI@Z @ 0x698A8FD0 (-__empty_global_delete@@YAXPAXI@Z.c)
 *     _PathComparePaths@8 @ 0x6990C740 (_PathComparePaths@8.c)
 *     @__security_check_cookie@4 @ 0x6997BDB0 (@__security_check_cookie@4.c)
 *     ?_RemoveRecycleData@CRecycleBinBase@@IAEJPBG@Z @ 0x69C54BE0 (-_RemoveRecycleData@CRecycleBinBase@@IAEJPBG@Z.c)
 */

int __stdcall CRecycleBinBase::PostMoveItem(
        CRecycleBinBase *this,
        unsigned int a2,
        struct IShellItem *a3,
        struct IShellItem *a4,
        const unsigned __int16 *a5,
        int a6,
        struct IShellItem *a7)
{
  CRecycleBinBase *v7; // ecx
  LPVOID pv; // [esp+8h] [ebp-Ch] BYREF
  LPCWCH lpString1; // [esp+Ch] [ebp-8h] BYREF

  if ( a6 >= 0
    && a7
    && ((int (__thiscall *)(HRESULT (__stdcall *)(IShellItem *, SIGDN, LPWSTR *), struct IShellItem *, int, LPCWCH *))a3->lpVtbl->GetDisplayName)(
         a3->lpVtbl->GetDisplayName,
         a3,
         -2147123200,
         &lpString1) >= 0 )
  {
    if ( (PathComparePaths(*((WCHAR **)this + 5), lpString1) & 4) != 0
      && ((int (__thiscall *)(HRESULT (__stdcall *)(IShellItem *, SIGDN, LPWSTR *), struct IShellItem *, int, LPVOID *))a7->lpVtbl->GetDisplayName)(
           a7->lpVtbl->GetDisplayName,
           a7,
           -2147123200,
           &pv) >= 0 )
    {
      if ( *((_DWORD *)this + 7) )
        *((_DWORD *)this + 8) = 1;
      CRecycleBinBase::_RemoveRecycleData(v7, lpString1);
      CoTaskMemFree(pv);
    }
    CoTaskMemFree((LPVOID)lpString1);
  }
  return 0;
}
