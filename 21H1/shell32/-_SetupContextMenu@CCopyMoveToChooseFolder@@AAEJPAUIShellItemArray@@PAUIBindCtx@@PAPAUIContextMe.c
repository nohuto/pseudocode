/*
 * XREFs of ?_SetupContextMenu@CCopyMoveToChooseFolder@@AAEJPAUIShellItemArray@@PAUIBindCtx@@PAPAUIContextMenu@@@Z @ 0x69C74BAE
 * Callers:
 *     ?Invoke@CCopyMoveToChooseFolder@@UAGJPAUIShellItemArray@@PAUIBindCtx@@@Z @ 0x69C73AD0 (-Invoke@CCopyMoveToChooseFolder@@UAGJPAUIShellItemArray@@PAUIBindCtx@@@Z.c)
 * Callees:
 *     ??1?$CComPtr@UIDiscMaster2@@@ATL@@QAE@XZ @ 0x698A8960 (--1-$CComPtr@UIDiscMaster2@@@ATL@@QAE@XZ.c)
 *     ?__empty_global_delete@@YAXPAXI@Z @ 0x698A8FD0 (-__empty_global_delete@@YAXPAXI@Z.c)
 *     @__security_check_cookie@4 @ 0x6997BDB0 (@__security_check_cookie@4.c)
 *     __EH_epilog3_GS @ 0x699A816A (__EH_epilog3_GS.c)
 *     __EH_prolog3_GS @ 0x699A81C0 (__EH_prolog3_GS.c)
 *     _CCopyToMenu_CreateInstance@12 @ 0x69C74D70 (_CCopyToMenu_CreateInstance@12.c)
 *     _CMoveToMenu_CreateInstance@12 @ 0x69C74E50 (_CMoveToMenu_CreateInstance@12.c)
 */

int __thiscall CCopyMoveToChooseFolder::_SetupContextMenu(
        CCopyMoveToChooseFolder *this,
        struct IShellItemArray *a2,
        struct IBindCtx *a3,
        struct IContextMenu **a4)
{
  int v5; // esi
  int Instance; // eax
  struct IContextMenu *v7; // eax
  int v9; // [esp+14h] [ebp-20h] BYREF
  void *v10; // [esp+18h] [ebp-1Ch] BYREF
  void *v11; // [esp+1Ch] [ebp-18h] BYREF
  void *ppv[4]; // [esp+20h] [ebp-14h] BYREF
  int v13; // [esp+30h] [ebp-4h]

  *a4 = 0;
  v9 = 0;
  v13 = 0;
  v5 = ((int (__thiscall *)(HRESULT (__stdcall *)(IShellItemArray *, IBindCtx *, const GUID *const, const IID *const, void **), struct IShellItemArray *, struct IBindCtx *, const GUID *, GUID *, int *))a2->lpVtbl->BindToHandler)(
         a2->lpVtbl->BindToHandler,
         a2,
         a3,
         &BHID_DataObject,
         &_GUID_0000010e_0000_0000_c000_000000000046,
         &v9);
  if ( v5 >= 0 )
  {
    ppv[0] = 0;
    LOBYTE(v13) = 1;
    if ( *((_BYTE *)this + 16) )
      Instance = CCopyToMenu_CreateInstance(0, &_GUID_000214e4_0000_0000_c000_000000000046, ppv);
    else
      Instance = CMoveToMenu_CreateInstance(0, &_GUID_000214e4_0000_0000_c000_000000000046, ppv);
    v5 = Instance;
    if ( Instance >= 0 )
    {
      v10 = 0;
      LOBYTE(v13) = 2;
      v5 = (**(int (__thiscall ***)(_DWORD, void *, GUID *, void **))ppv[0])(
             **(_DWORD **)ppv[0],
             ppv[0],
             &_GUID_000214e8_0000_0000_c000_000000000046,
             &v10);
      if ( v5 >= 0 )
      {
        v5 = (*(int (__thiscall **)(_DWORD, void *, _DWORD, int, _DWORD))(*(_DWORD *)v10 + 12))(
               *(_DWORD *)(*(_DWORD *)v10 + 12),
               v10,
               0,
               v9,
               0);
        if ( v5 >= 0 )
        {
          v11 = 0;
          LOBYTE(v13) = 3;
          v5 = (**(int (__thiscall ***)(_DWORD, void *, GUID *, void **))ppv[0])(
                 **(_DWORD **)ppv[0],
                 ppv[0],
                 &_GUID_fc4801a3_2ba9_11cf_a229_00aa003d7352,
                 &v11);
          if ( v5 >= 0 )
          {
            v5 = (*(int (__thiscall **)(_DWORD, void *, _DWORD))(*(_DWORD *)v11 + 12))(
                   *(_DWORD *)(*(_DWORD *)v11 + 12),
                   v11,
                   *((_DWORD *)this + 1));
            if ( v5 >= 0 )
            {
              v7 = (struct IContextMenu *)ppv[0];
              ppv[0] = 0;
              *a4 = v7;
            }
          }
          ATL::CComPtr<IDiscMaster2>::~CComPtr<IDiscMaster2>((int *)&v11);
        }
      }
      ATL::CComPtr<IDiscMaster2>::~CComPtr<IDiscMaster2>((int *)&v10);
    }
    ATL::CComPtr<IDiscMaster2>::~CComPtr<IDiscMaster2>((int *)ppv);
  }
  ATL::CComPtr<IDiscMaster2>::~CComPtr<IDiscMaster2>(&v9);
  return v5;
}
