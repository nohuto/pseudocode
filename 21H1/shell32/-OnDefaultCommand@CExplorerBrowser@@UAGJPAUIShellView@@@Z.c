/*
 * XREFs of ?OnDefaultCommand@CExplorerBrowser@@UAGJPAUIShellView@@@Z @ 0x69AB08A0
 * Callers:
 *     <none>
 * Callees:
 *     ?__empty_global_delete@@YAXPAXI@Z @ 0x698A8FD0 (-__empty_global_delete@@YAXPAXI@Z.c)
 *     _FreeIDListArrayChild@8 @ 0x698FF9C8 (_FreeIDListArrayChild@8.c)
 *     _ILFindLastID@4 @ 0x6992B970 (_ILFindLastID@4.c)
 *     @__security_check_cookie@4 @ 0x6997BDB0 (@__security_check_cookie@4.c)
 */

HRESULT __stdcall CExplorerBrowser::OnDefaultCommand(CExplorerBrowser *this, struct IShellView *a2)
{
  struct IShellView *v2; // esi
  HRESULT v3; // edi
  void *v4; // edx
  unsigned int v5; // ebx
  LPITEMIDLIST ID; // eax
  int v7; // eax
  IUnknown *v9; // [esp-10h] [ebp-3Ch]
  LPITEMIDLIST v10; // [esp+Ch] [ebp-20h] BYREF
  void *v11; // [esp+10h] [ebp-1Ch] BYREF
  LPVOID pv; // [esp+14h] [ebp-18h] BYREF
  void *ppvOut; // [esp+18h] [ebp-14h] BYREF
  void *v14; // [esp+1Ch] [ebp-10h] BYREF
  LPVOID ppv; // [esp+20h] [ebp-Ch] BYREF
  void *v16; // [esp+24h] [ebp-8h] BYREF

  v2 = a2;
  v9 = (IUnknown *)*((_DWORD *)this + 10);
  v16 = a2;
  v3 = IUnknown_QueryService(v9, &IID_ICommDlgBrowser, &_GUID_000214f1_0000_0000_c000_000000000046, &ppvOut);
  if ( v3 >= 0 )
  {
    v3 = (*(int (__thiscall **)(_DWORD, void *, void *))(*(_DWORD *)ppvOut + 12))(
           *(_DWORD *)(*(_DWORD *)ppvOut + 12),
           ppvOut,
           v16);
    (*(void (__thiscall **)(_DWORD, void *))(*(_DWORD *)ppvOut + 8))(*(_DWORD *)(*(_DWORD *)ppvOut + 8), ppvOut);
    v2 = (struct IShellView *)v16;
  }
  if ( (*((_DWORD *)this + 79) & 0x40000) != 0 )
  {
    v3 = 0;
    if ( ((int (__thiscall *)(HRESULT (__stdcall *)(IShellView *, const IID *const, void **), void *, GUID *, void **))v2->lpVtbl->QueryInterface)(
           v2->lpVtbl->QueryInterface,
           v16,
           &_GUID_cde725b0_ccc9_4519_917e_325d72fab4ce,
           &v14) >= 0 )
    {
      if ( (*(int (__thiscall **)(_DWORD, void *, int, GUID *, void **))(*(_DWORD *)v14 + 32))(
             *(_DWORD *)(*(_DWORD *)v14 + 32),
             v14,
             1,
             &_GUID_0000010e_0000_0000_c000_000000000046,
             &v11) >= 0 )
      {
        if ( CoCreateInstance(&CLSID_NamespaceWalker, 0, 1u, &_GUID_57ced8a7_3f4a_432c_9350_30f24483f74f, &ppv) >= 0 )
        {
          if ( (*(int (__thiscall **)(_DWORD, LPVOID, void *, int, _DWORD, _DWORD))(*(_DWORD *)ppv + 12))(
                 *(_DWORD *)(*(_DWORD *)ppv + 12),
                 ppv,
                 v11,
                 5,
                 0,
                 0) >= 0
            && (*(int (__thiscall **)(_DWORD, LPVOID, void **, LPVOID *))(*(_DWORD *)ppv + 16))(
                 *(_DWORD *)(*(_DWORD *)ppv + 16),
                 ppv,
                 &v16,
                 &pv) >= 0 )
          {
            v4 = v16;
            if ( v16 )
            {
              v5 = 0;
              do
              {
                if ( v5 >= (unsigned int)v4 )
                  break;
                ID = ILFindLastID(*((LPCITEMIDLIST *)pv + v5++));
                v10 = ID;
                v7 = (*(int (__thiscall **)(_DWORD, void *, int, LPITEMIDLIST *, _DWORD, int))(*(_DWORD *)v14 + 64))(
                       *(_DWORD *)(*(_DWORD *)v14 + 64),
                       v14,
                       1,
                       &v10,
                       0,
                       256);
                v4 = v16;
              }
              while ( v7 >= 0 );
              FreeIDListArrayChild((LPVOID *)pv, (unsigned int)v4);
            }
          }
          (*(void (__thiscall **)(_DWORD, LPVOID))(*(_DWORD *)ppv + 8))(*(_DWORD *)(*(_DWORD *)ppv + 8), ppv);
        }
        (*(void (__thiscall **)(_DWORD, void *))(*(_DWORD *)v11 + 8))(*(_DWORD *)(*(_DWORD *)v11 + 8), v11);
      }
      (*(void (__thiscall **)(_DWORD, void *))(*(_DWORD *)v14 + 8))(*(_DWORD *)(*(_DWORD *)v14 + 8), v14);
    }
  }
  return v3;
}
