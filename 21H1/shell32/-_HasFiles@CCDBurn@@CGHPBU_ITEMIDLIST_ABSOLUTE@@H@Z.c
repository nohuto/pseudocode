/*
 * XREFs of ?_HasFiles@CCDBurn@@CGHPBU_ITEMIDLIST_ABSOLUTE@@H@Z @ 0x69A31083
 * Callers:
 *     ?_DiscHasFiles@CCDBurn@@AAEHXZ @ 0x69A2DAB0 (-_DiscHasFiles@CCDBurn@@AAEHXZ.c)
 *     ?_DoDrop@CCDBurn@@AAEJPAUIDataObject@@H@Z @ 0x69A2DC01 (-_DoDrop@CCDBurn@@AAEJPAUIDataObject@@H@Z.c)
 *     ?_StagingAreaHasFiles@CCDBurn@@CGHPBG@Z @ 0x69A339BD (-_StagingAreaHasFiles@CCDBurn@@CGHPBG@Z.c)
 * Callees:
 *     ?__empty_global_delete@@YAXPAXI@Z @ 0x698A8FD0 (-__empty_global_delete@@YAXPAXI@Z.c)
 *     _SHBindToObject@20 @ 0x6993B580 (_SHBindToObject@20.c)
 *     @__security_check_cookie@4 @ 0x6997BDB0 (@__security_check_cookie@4.c)
 *     ?BindCtx_AddSkipBindCtx@@YGJPAUIBindCtx@@ABU_GUID@@PAPAU1@@Z @ 0x69A284F9 (-BindCtx_AddSkipBindCtx@@YGJPAUIBindCtx@@ABU_GUID@@PAPAU1@@Z.c)
 */

int __fastcall CCDBurn::_HasFiles(const ITEMIDLIST *a1, int a2)
{
  int v4; // edi
  BOOL v5; // esi
  const struct _GUID *v7; // [esp+28h] [ebp-68h]
  struct IBindCtx **v8; // [esp+2Ch] [ebp-64h]
  void *v9; // [esp+34h] [ebp-5Ch] BYREF
  void *ppv; // [esp+38h] [ebp-58h] BYREF
  IBindCtx *pbc; // [esp+3Ch] [ebp-54h] BYREF
  LPCWCH lpString1[19]; // [esp+40h] [ebp-50h] BYREF

  v4 = 0;
  if ( BindCtx_AddSkipBindCtx(&CLSID_CDBurn, &pbc, v7, v8) >= 0 )
  {
    if ( SHBindToObject(0, a1, pbc, &_GUID_0000000b_0000_0000_c000_000000000046, &ppv) >= 0 )
    {
      if ( (*(int (__thiscall **)(_DWORD, void *, _DWORD, _DWORD, _DWORD, void **))(*(_DWORD *)ppv + 44))(
             *(_DWORD *)(*(_DWORD *)ppv + 44),
             ppv,
             0,
             0,
             0,
             &v9) >= 0 )
      {
        if ( !(*(int (__thiscall **)(_DWORD, void *, int, LPCWCH *, _DWORD))(*(_DWORD *)v9 + 12))(
                *(_DWORD *)(*(_DWORD *)v9 + 12),
                v9,
                1,
                lpString1,
                0) )
        {
          v4 = 1;
          v5 = 0;
          if ( a2 )
            v5 = CompareStringOrdinal(lpString1[0], -1, L"desktop.ini", -1, 1) == 2;
          CoTaskMemFree((LPVOID)lpString1[0]);
          if ( v5 )
          {
            if ( (*(int (__thiscall **)(_DWORD, void *, int, LPCWCH *, _DWORD))(*(_DWORD *)v9 + 12))(
                   *(_DWORD *)(*(_DWORD *)v9 + 12),
                   v9,
                   1,
                   lpString1,
                   0) )
            {
              v4 = 0;
            }
            else
            {
              CoTaskMemFree((LPVOID)lpString1[0]);
            }
          }
        }
        (*(void (__thiscall **)(_DWORD, void *))(*(_DWORD *)v9 + 8))(*(_DWORD *)(*(_DWORD *)v9 + 8), v9);
      }
      (*(void (__thiscall **)(_DWORD, void *))(*(_DWORD *)ppv + 8))(*(_DWORD *)(*(_DWORD *)ppv + 8), ppv);
    }
    ((void (__thiscall *)(ULONG (__cdecl *)(IUnknown *__hidden), IBindCtx *))pbc->Release)(pbc->Release, pbc);
  }
  return v4;
}
