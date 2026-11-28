/*
 * XREFs of ?GetDefaultDestinationName@CDisplayNameRemapTransferSource@@UAGJPAUIShellItem@@0PAPAG@Z @ 0x69AC5210
 * Callers:
 *     <none>
 * Callees:
 *     ?__empty_global_delete@@YAXPAXI@Z @ 0x698A8FD0 (-__empty_global_delete@@YAXPAXI@Z.c)
 *     ?StringCchCopyW@@YGJPAGIPBG@Z @ 0x69935790 (-StringCchCopyW@@YGJPAGIPBG@Z.c)
 *     _PathCleanupSpec@8 @ 0x69976DD4 (_PathCleanupSpec@8.c)
 *     @__security_check_cookie@4 @ 0x6997BDB0 (@__security_check_cookie@4.c)
 */

HRESULT __userpurge CDisplayNameRemapTransferSource::GetDefaultDestinationName@<eax>(
        unsigned int a1@<edi>,
        CDisplayNameRemapTransferSource *this,
        struct IShellItem *a3,
        struct IShellItem *a4,
        unsigned __int16 **ppwsz)
{
  HRESULT v5; // esi
  const WCHAR *v6; // edi
  const WCHAR *v9; // [esp-4h] [ebp-220h]
  const unsigned __int16 *v10; // [esp+0h] [ebp-21Ch]
  WCHAR *v11; // [esp+0h] [ebp-21Ch]
  LPCWSTR psz; // [esp+8h] [ebp-214h] BYREF
  LPVOID pv; // [esp+Ch] [ebp-210h] BYREF
  char v14[520]; // [esp+10h] [ebp-20Ch] BYREF

  pv = a4;
  *ppwsz = 0;
  v5 = ((int (__thiscall *)(HRESULT (__stdcall *)(IShellItem *, SIGDN, LPWSTR *), struct IShellItem *, _DWORD, LPCWSTR *))a3->lpVtbl->GetDisplayName)(
         a3->lpVtbl->GetDisplayName,
         a3,
         0,
         &psz);
  if ( v5 >= 0 )
  {
    v6 = psz;
    if ( StringCchCopyW(260, v14, (unsigned __int16 *)psz, a1, v10) >= 0
      && (*(int (__thiscall **)(_DWORD, LPVOID, int, LPVOID *))(*(_DWORD *)pv + 20))(
           *(_DWORD *)(*(_DWORD *)pv + 20),
           pv,
           -2147123200,
           &pv) >= 0 )
    {
      if ( PathCleanupSpec(v9, v11) >= 0 )
        v6 = (const WCHAR *)v14;
      CoTaskMemFree(pv);
    }
    v5 = SHStrDupW(v6, ppwsz);
    CoTaskMemFree((LPVOID)psz);
  }
  return v5;
}
