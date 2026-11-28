/*
 * XREFs of ?CompareIDsImpl@@YGJPAUIShellFolder2@@JPBU_ITEMIDLIST_RELATIVE@@1@Z @ 0x69AF2611
 * Callers:
 *     ?CompareIDs@CBitBucket@@UAGJJPBU_ITEMIDLIST_RELATIVE@@0@Z @ 0x69AF24F0 (-CompareIDs@CBitBucket@@UAGJJPBU_ITEMIDLIST_RELATIVE@@0@Z.c)
 *     ?CompareIDs@CCommonPlaceFolder@@UAGJJPBU_ITEMIDLIST_RELATIVE@@0@Z @ 0x69B10E80 (-CompareIDs@CCommonPlaceFolder@@UAGJJPBU_ITEMIDLIST_RELATIVE@@0@Z.c)
 *     ?CompareIDs@CLayoutFolder@@UAGJJPBU_ITEMIDLIST_RELATIVE@@0@Z @ 0x69B137B0 (-CompareIDs@CLayoutFolder@@UAGJJPBU_ITEMIDLIST_RELATIVE@@0@Z.c)
 *     ?CompareIDsImpl2@@YGJJPAUIShellFolder2@@JPBU_ITEMIDLIST_RELATIVE@@1@Z @ 0x69B687D0 (-CompareIDsImpl2@@YGJJPAUIShellFolder2@@JPBU_ITEMIDLIST_RELATIVE@@1@Z.c)
 *     ?CompareIDs@CTasksFolder@@UAGJJPBU_ITEMIDLIST_RELATIVE@@0@Z @ 0x69B826F0 (-CompareIDs@CTasksFolder@@UAGJJPBU_ITEMIDLIST_RELATIVE@@0@Z.c)
 *     ?CompareIDs@CAppSuggestedLocationsFolder@@UAGJJPBU_ITEMIDLIST_RELATIVE@@0@Z @ 0x69BA5B90 (-CompareIDs@CAppSuggestedLocationsFolder@@UAGJJPBU_ITEMIDLIST_RELATIVE@@0@Z.c)
 *     ?CompareIDs@CControlPanelFolder@@UAGJJPBU_ITEMIDLIST_RELATIVE@@0@Z @ 0x69BA9830 (-CompareIDs@CControlPanelFolder@@UAGJJPBU_ITEMIDLIST_RELATIVE@@0@Z.c)
 *     ?CompareIDs@CResultsFolder@@UAGJJPBU_ITEMIDLIST_RELATIVE@@0@Z @ 0x69BB2300 (-CompareIDs@CResultsFolder@@UAGJJPBU_ITEMIDLIST_RELATIVE@@0@Z.c)
 *     ?CompareIDs@CCommandFolder@@UAGJJPBU_ITEMIDLIST_RELATIVE@@0@Z @ 0x69BBD920 (-CompareIDs@CCommandFolder@@UAGJJPBU_ITEMIDLIST_RELATIVE@@0@Z.c)
 *     ?CompareIDs@CDelegateFolderBaseNoUI@@UAGJJPBU_ITEMIDLIST_RELATIVE@@0@Z @ 0x69CBA5C0 (-CompareIDs@CDelegateFolderBaseNoUI@@UAGJJPBU_ITEMIDLIST_RELATIVE@@0@Z.c)
 * Callees:
 *     ?__empty_global_delete@@YAXPAXI@Z @ 0x698A8FD0 (-__empty_global_delete@@YAXPAXI@Z.c)
 *     ?SHILCloneFirst@@YGJPBU_ITEMIDLIST_RELATIVE@@PAPAU_ITEMID_CHILD@@@Z @ 0x6990425E (-SHILCloneFirst@@YGJPBU_ITEMIDLIST_RELATIVE@@PAPAU_ITEMID_CHILD@@@Z.c)
 *     ?SHCoInitialize@@YGJXZ @ 0x69913601 (-SHCoInitialize@@YGJXZ.c)
 *     ?ILIsChild@@YGHPBU_ITEMIDLIST_RELATIVE@@@Z @ 0x69959F62 (-ILIsChild@@YGHPBU_ITEMIDLIST_RELATIVE@@@Z.c)
 *     _SHCompareResultFromInt@4 @ 0x6996B52D (_SHCompareResultFromInt@4.c)
 *     @__security_check_cookie@4 @ 0x6997BDB0 (@__security_check_cookie@4.c)
 *     _ILCompareRelIDs@16 @ 0x69CB31FB (_ILCompareRelIDs@16.c)
 */

int __userpurge CompareIDsImpl@<eax>(
        int a1@<edx>,
        void *a2@<ecx>,
        struct IShellFolder2 *a3,
        struct IShellFolder2 *a4,
        const struct _ITEMIDLIST_RELATIVE *a5,
        const struct _ITEMIDLIST_RELATIVE *a6)
{
  int v6; // esi
  HRESULT v7; // ebx
  unsigned __int16 *v8; // ecx
  unsigned __int16 *v9; // ecx
  void *v10; // edi
  int v11; // eax
  int v12; // eax
  struct IShellFolder2 *v15; // [esp+18h] [ebp-50h]
  LPVOID v16; // [esp+1Ch] [ebp-4Ch]
  LPVOID v17; // [esp+20h] [ebp-48h] BYREF
  LPVOID pv; // [esp+24h] [ebp-44h] BYREF
  void *v19; // [esp+28h] [ebp-40h]
  _BYTE v20[20]; // [esp+2Ch] [ebp-3Ch] BYREF
  VARIANT var1; // [esp+40h] [ebp-28h] BYREF
  VARIANT var2; // [esp+50h] [ebp-18h] BYREF

  v19 = a2;
  v6 = -2147024809;
  if ( a3 )
  {
    if ( a4 )
    {
      v7 = 0;
      if ( LOWORD(a3->lpVtbl) )
      {
        if ( LOWORD(a4->lpVtbl) )
        {
          if ( a3 == a4 )
            return 0;
          v17 = 0;
          if ( ILIsChild((unsigned __int16 *)a3) )
          {
            v16 = v8;
          }
          else
          {
            v6 = SHILCloneFirst(v8, (int *)&v17);
            v16 = v17;
            if ( v6 < 0 )
              return v6;
          }
          pv = 0;
          if ( ILIsChild((unsigned __int16 *)a4) )
          {
            v15 = a4;
          }
          else
          {
            v6 = SHILCloneFirst(v9, (int *)&pv);
            v15 = (struct IShellFolder2 *)pv;
            if ( v6 < 0 )
            {
LABEL_28:
              CoTaskMemFree(v17);
              return v6;
            }
          }
          v10 = v19;
          v6 = (*(int (__thiscall **)(_DWORD, void *, _DWORD, _BYTE *))(*(_DWORD *)v19 + 76))(
                 *(_DWORD *)(*(_DWORD *)v19 + 76),
                 v19,
                 (unsigned __int16)a1,
                 v20);
          if ( v6 >= 0 )
          {
            if ( IsAppCompatModeEnabled(25) )
              v7 = SHCoInitialize();
            if ( (*(int (__thiscall **)(_DWORD, void *, LPVOID, _BYTE *, VARIANT *))(*(_DWORD *)v10 + 68))(
                   *(_DWORD *)(*(_DWORD *)v10 + 68),
                   v10,
                   v16,
                   v20,
                   &var1) < 0 )
            {
              memset(&var1, 0, sizeof(var1));
              v10 = v19;
            }
            if ( (*(int (__thiscall **)(_DWORD, void *, struct IShellFolder2 *, _BYTE *, VARIANT *))(*(_DWORD *)v10 + 68))(
                   *(_DWORD *)(*(_DWORD *)v10 + 68),
                   v10,
                   v15,
                   v20,
                   &var2) < 0 )
            {
              memset(&var2, 0, sizeof(var2));
              v10 = v19;
            }
            if ( IsAppCompatModeEnabled(25) && !v7 )
              CoUninitialize();
            v11 = VariantCompare(&var1, &var2);
            if ( v11 )
              v12 = SHCompareResultFromInt(v11);
            else
              v12 = ILCompareRelIDs(v10, a3, a4, a1);
            v6 = v12;
            VariantClear(&var2);
            VariantClear(&var1);
          }
          CoTaskMemFree(pv);
          goto LABEL_28;
        }
      }
    }
  }
  return v6;
}
