/*
 * XREFs of ?LeaveFolder@CFSTransfer@@UAGJPAUIShellItem@@@Z @ 0x69C14800
 * Callers:
 *     <none>
 * Callees:
 *     ?__empty_global_delete@@YAXPAXI@Z @ 0x698A8FD0 (-__empty_global_delete@@YAXPAXI@Z.c)
 *     _SHChangeNotify@16 @ 0x69913320 (_SHChangeNotify@16.c)
 *     @__security_check_cookie@4 @ 0x6997BDB0 (@__security_check_cookie@4.c)
 *     ?ShouldProceedWithOperation@@YGHJ@Z @ 0x69C15D15 (-ShouldProceedWithOperation@@YGHJ@Z.c)
 *     ?_RemoveDirectory@CFSTransfer@@AAEJPBG@Z @ 0x69C19AD3 (-_RemoveDirectory@CFSTransfer@@AAEJPBG@Z.c)
 */

int __userpurge CFSTransfer::LeaveFolder@<eax>(int a1@<esi>, CFSTransfer *this, struct IShellItem *a3)
{
  char v3; // bl
  int v4; // edi
  struct IShellItemVtbl *lpVtbl; // eax
  CFSTransfer *v6; // ecx
  char v7; // cl
  int v8; // eax
  LPCVOID dwItem1; // [esp+8h] [ebp-Ch] BYREF
  void *v11; // [esp+Ch] [ebp-8h] BYREF

  v3 = 0;
  v11 = a3;
  v4 = 0;
  if ( *((_DWORD *)this + 10) )
  {
    lpVtbl = a3->lpVtbl;
    dwItem1 = 0;
    v4 = ((int (__thiscall *)(HRESULT (__stdcall *)(IShellItem *, SIGDN, LPWSTR *), struct IShellItem *, int, LPCVOID *))lpVtbl->GetDisplayName)(
           lpVtbl->GetDisplayName,
           a3,
           -2147123200,
           &dwItem1);
    if ( v4 >= 0 )
    {
      v4 = CFSTransfer::_RemoveDirectory(v6, (const unsigned __int16 *)dwItem1);
      if ( ShouldProceedWithOperation(a1) )
      {
        SHChangeNotify(4, 5u, dwItem1, 0);
      }
      else if ( v4 < 0 )
      {
        v7 = 0;
        v8 = 0;
        while ( !v7 )
        {
          if ( v4 == dword_69893FA4[v8] )
          {
            v7 = 1;
            v3 = 1;
          }
          if ( (unsigned int)++v8 >= 1 )
          {
            if ( !v7
              && (*(int (__thiscall **)(_DWORD, void *, int, void **))(*(_DWORD *)v11 + 24))(
                   *(_DWORD *)(*(_DWORD *)v11 + 24),
                   v11,
                   0x1000000,
                   &v11) < 0 )
            {
              v3 = 1;
            }
            break;
          }
        }
        if ( v3 )
          v4 = 0;
      }
      CoTaskMemFree((LPVOID)dwItem1);
    }
  }
  return v4;
}
