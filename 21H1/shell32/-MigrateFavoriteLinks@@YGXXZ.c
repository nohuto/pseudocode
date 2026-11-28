/*
 * XREFs of ?MigrateFavoriteLinks@@YGXXZ @ 0x69A931C2
 * Callers:
 *     _DllInstall@8 @ 0x69A95100 (_DllInstall@8.c)
 * Callees:
 *     ?__empty_global_delete@@YAXPAXI@Z @ 0x698A8FD0 (-__empty_global_delete@@YAXPAXI@Z.c)
 *     ?SHGetNameAndFlagsW@@YGJPBU_ITEMIDLIST_ABSOLUTE@@KPAGIPAK@Z @ 0x69913240 (-SHGetNameAndFlagsW@@YGJPBU_ITEMIDLIST_ABSOLUTE@@KPAGIPAK@Z.c)
 *     _DisplayNameOfW@20 @ 0x69914040 (_DisplayNameOfW@20.c)
 *     @__security_check_cookie@4 @ 0x6997BDB0 (@__security_check_cookie@4.c)
 *     _PathIsOneOf@12 @ 0x69A66027 (_PathIsOneOf@12.c)
 *     _SHBindToObjectByName@12 @ 0x69A663A1 (_SHBindToObjectByName@12.c)
 */

void __stdcall MigrateFavoriteLinks()
{
  unsigned int v0; // [esp+0h] [ebp-238h]
  unsigned int *v1; // [esp+4h] [ebp-234h]
  void *v2; // [esp+10h] [ebp-228h] BYREF
  void *v3; // [esp+14h] [ebp-224h] BYREF
  LPVOID v4; // [esp+18h] [ebp-220h] BYREF
  CControlPanelCategoryFolder *v5; // [esp+1Ch] [ebp-21Ch] BYREF
  LPVOID pv; // [esp+20h] [ebp-218h] BYREF
  _BYTE v7[4]; // [esp+24h] [ebp-214h] BYREF
  WCHAR FileName[262]; // [esp+28h] [ebp-210h] BYREF

  if ( SHBindToObjectByName((void **)&v5) >= 0 )
  {
    if ( !(*(int (__thiscall **)(_DWORD, CControlPanelCategoryFolder *, _DWORD, int, void **))(*(_DWORD *)v5 + 16))(
            *(_DWORD *)(*(_DWORD *)v5 + 16),
            v5,
            0,
            64,
            &v2) )
    {
      while ( !(*(int (__thiscall **)(_DWORD, void *, int, LPVOID *, _BYTE *))(*(_DWORD *)v2 + 12))(
                 *(_DWORD *)(*(_DWORD *)v2 + 12),
                 v2,
                 1,
                 &pv,
                 v7) )
      {
        if ( (*(int (__thiscall **)(_DWORD, CControlPanelCategoryFolder *, _DWORD, int, LPVOID *, GUID *, _DWORD, void **))(*(_DWORD *)v5 + 40))(
               *(_DWORD *)(*(_DWORD *)v5 + 40),
               v5,
               0,
               1,
               &pv,
               &_GUID_000214f9_0000_0000_c000_000000000046,
               0,
               &v3) >= 0 )
        {
          if ( (*(int (__thiscall **)(_DWORD, void *, LPVOID *))(*(_DWORD *)v3 + 16))(
                 *(_DWORD *)(*(_DWORD *)v3 + 16),
                 v3,
                 &v4) >= 0 )
          {
            if ( SHGetNameAndFlagsW((IBindCtx_vtbl *)0x8000, (const ITEMIDLIST *)v4, FileName, 0x104u, 0, v0, v1) >= 0
              && PathIsOneOf(FileName, (int)off_69827130, 4u)
              && DisplayNameOfW(v5, (const struct _ITEMID_CHILD *)pv, (enum CPVIEW)0x8000, FileName, 0x104u) >= 0 )
            {
              CoTaskMemFree(pv);
              pv = 0;
              DeleteFileW(FileName);
            }
            CoTaskMemFree(v4);
          }
          (*(void (__thiscall **)(_DWORD, void *))(*(_DWORD *)v3 + 8))(*(_DWORD *)(*(_DWORD *)v3 + 8), v3);
        }
        CoTaskMemFree(pv);
      }
      (*(void (__thiscall **)(_DWORD, void *))(*(_DWORD *)v2 + 8))(*(_DWORD *)(*(_DWORD *)v2 + 8), v2);
    }
    (*(void (__thiscall **)(_DWORD, CControlPanelCategoryFolder *))(*(_DWORD *)v5 + 8))(
      *(_DWORD *)(*(_DWORD *)v5 + 8),
      v5);
  }
}
