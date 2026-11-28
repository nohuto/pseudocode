/*
 * XREFs of ?_SetItem@CPublishedItem@@AAEJPAUIShellItem@@@Z @ 0x69C50471
 * Callers:
 *     ?Resolve@CPublishedItem@@UAGJPAUHWND__@@PAH@Z @ 0x69C4E600 (-Resolve@CPublishedItem@@UAGJPAUHWND__@@PAH@Z.c)
 *     ?SetItem@CPublishedItem@@UAGJPAUIShellItem@@@Z @ 0x69C4EB10 (-SetItem@CPublishedItem@@UAGJPAUIShellItem@@@Z.c)
 * Callees:
 *     ?__empty_global_delete@@YAXPAXI@Z @ 0x698A8FD0 (-__empty_global_delete@@YAXPAXI@Z.c)
 *     @__security_check_cookie@4 @ 0x6997BDB0 (@__security_check_cookie@4.c)
 *     ?PathGetComputerName@@YGJPBG0PAGI@Z @ 0x69AD60B1 (-PathGetComputerName@@YGJPBG0PAGI@Z.c)
 *     ?SHIsThisComputerByNameOnly@@YGHPBG@Z @ 0x69B8D397 (-SHIsThisComputerByNameOnly@@YGHPBG@Z.c)
 */

int __thiscall CPublishedItem::_SetItem(CPublishedItem *this, IUnknown *punk)
{
  struct IShellItemVtbl *v3; // eax
  int v4; // esi
  PCWSTR v5; // esi
  const WCHAR *v6; // eax
  int v7; // ecx
  unsigned __int16 *v9; // [esp+0h] [ebp-4Ch]
  unsigned int v10; // [esp+4h] [ebp-48h]
  _DWORD v11[4]; // [esp+Ch] [ebp-40h] BYREF
  CPublishedItem *v12; // [esp+1Ch] [ebp-30h]
  PCWSTR ppszServer; // [esp+20h] [ebp-2Ch] BYREF
  PCWSTR pszPath; // [esp+24h] [ebp-28h] BYREF
  WCHAR Buffer[16]; // [esp+28h] [ebp-24h] BYREF

  v3 = (struct IShellItemVtbl *)punk->__vftable;
  v12 = this;
  v4 = ((int (__thiscall *)(HRESULT (__stdcall *)(IShellItem *, SIGDN, LPWSTR *), IUnknown *, int, PCWSTR *))v3->GetDisplayName)(
         v3->GetDisplayName,
         punk,
         -2147123200,
         &pszPath);
  if ( v4 >= 0 )
  {
    v5 = pszPath;
    if ( (PathGetComputerName(pszPath, Buffer, (unsigned __int16 *)0x10, v9, v10) & 0x80000000) == 0 )
    {
      if ( SHIsThisComputerByNameOnly(Buffer) )
      {
        if ( PathIsUNCEx(pszPath, &ppszServer) )
        {
          v6 = StrChrW(ppszServer, 0x5Cu);
          ppszServer = v6;
          if ( v6 )
            v5 = v6;
        }
      }
    }
    v7 = *((_DWORD *)this + 5);
    v11[0] = 31;
    v11[1] = 0;
    v11[3] = 0;
    v11[2] = v5;
    v4 = (*(int (__thiscall **)(_DWORD, int, const wchar_t *, _DWORD *))(*(_DWORD *)v7 + 16))(
           *(_DWORD *)(*(_DWORD *)v7 + 16),
           v7,
           L"p",
           v11);
    if ( v4 >= 0 )
      IUnknown_Set((IUnknown **)v12 + 9, punk);
    CoTaskMemFree((LPVOID)pszPath);
  }
  return v4;
}
