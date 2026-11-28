/*
 * XREFs of ?OnGetToolTip@CScopeDialog@@UAGJPAUIShellItem@@PAGH@Z @ 0x69A559D0
 * Callers:
 *     <none>
 * Callees:
 *     ?__empty_global_delete@@YAXPAXI@Z @ 0x698A8FD0 (-__empty_global_delete@@YAXPAXI@Z.c)
 *     _SHFormatResMessageArgAlloc @ 0x698C3157 (_SHFormatResMessageArgAlloc.c)
 *     ?StringCchCopyW@@YGJPAGIPBG@Z @ 0x69935790 (-StringCchCopyW@@YGJPAGIPBG@Z.c)
 *     @__security_check_cookie@4 @ 0x6997BDB0 (@__security_check_cookie@4.c)
 */

int __stdcall CScopeDialog::OnGetToolTip(CScopeDialog *this, struct IShellItem *a2, unsigned __int16 *a3, int a4)
{
  int (__thiscall *v4)(_DWORD, _DWORD, struct IShellItem *, int *); // ecx
  int v5; // esi
  int v6; // edi
  int v7; // edi
  unsigned int v9; // [esp+0h] [ebp-20h]
  const unsigned __int16 *v10; // [esp+4h] [ebp-1Ch]
  LPVOID pv; // [esp+10h] [ebp-10h] BYREF
  HLOCAL hMem; // [esp+14h] [ebp-Ch] BYREF
  int v13; // [esp+18h] [ebp-8h] BYREF

  v4 = *(int (__thiscall **)(_DWORD, _DWORD, struct IShellItem *, int *))(**((_DWORD **)this + 7) + 56);
  v5 = v4(v4, *((_DWORD *)this + 7), a2, &v13);
  if ( v5 < 0 )
    return v5;
  switch ( v13 )
  {
    case 1:
      goto LABEL_11;
    case 2:
      v6 = 32852;
      goto LABEL_12;
    case 3:
      v7 = *((_DWORD *)this + 10) & 4;
      if ( v7 )
        v5 = -2147467263;
      v6 = v7 != 0 ? 0 : 32853;
      goto LABEL_12;
    case 4:
LABEL_11:
      v6 = 32854;
      goto LABEL_12;
  }
  v6 = 32855;
LABEL_12:
  if ( v5 >= 0 )
  {
    v5 = ((int (__thiscall *)(HRESULT (__stdcall *)(IShellItem *, SIGDN, LPWSTR *), struct IShellItem *, _DWORD, LPVOID *))a2->lpVtbl->GetDisplayName)(
           a2->lpVtbl->GetDisplayName,
           a2,
           0,
           &pv);
    if ( v5 >= 0 )
    {
      v5 = SHFormatResMessageArgAlloc((int)g_hinst, v6, (LPWSTR)&hMem, (int)pv);
      if ( v5 >= 0 )
      {
        v5 = StringCchCopyW(a4, (char *)a3, (unsigned __int16 *)hMem, v9, v10);
        LocalFree(hMem);
      }
      CoTaskMemFree(pv);
    }
  }
  return v5;
}
