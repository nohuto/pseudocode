/*
 * XREFs of ?PersistItemsInOrder@CAutoDestItemsList@@QAEJPAUIObjectCollection@@@Z @ 0x69BF6019
 * Callers:
 *     ?PersistChildItemsOrder@CProperTreeHost@@UAGJHPAUIShellItem@@@Z @ 0x69BF5DA0 (-PersistChildItemsOrder@CProperTreeHost@@UAGJHPAUIShellItem@@@Z.c)
 * Callees:
 *     ?__empty_global_delete@@YAXPAXI@Z @ 0x698A8FD0 (-__empty_global_delete@@YAXPAXI@Z.c)
 *     ?InternalRelease@?$ComPtr@UIPersistString2@@@WRL@Microsoft@@IAEKXZ @ 0x698E3400 (-InternalRelease@-$ComPtr@UIPersistString2@@@WRL@Microsoft@@IAEKXZ.c)
 *     ?InternalRelease@?$ComPtr@UIItem@@@WRL@Microsoft@@IAEKXZ @ 0x698E66E9 (-InternalRelease@-$ComPtr@UIItem@@@WRL@Microsoft@@IAEKXZ.c)
 *     ?Return_Hr@in1diag3@details@wil@@YGXPAXIPBDJ@Z @ 0x6996169D (-Return_Hr@in1diag3@details@wil@@YGXPAXIPBDJ@Z.c)
 *     @__security_check_cookie@4 @ 0x6997BDB0 (@__security_check_cookie@4.c)
 *     __EH_epilog3_GS @ 0x699A816A (__EH_epilog3_GS.c)
 *     __EH_prolog3_GS @ 0x699A81C0 (__EH_prolog3_GS.c)
 *     ??$As@UIAutomaticDestinationListPrivate@@@?$ComPtr@UIAutomaticDestinationList@@@WRL@Microsoft@@QBEJV?$ComPtrRef@V?$ComPtr@UIAutomaticDestinationListPrivate@@@WRL@Microsoft@@@Details@12@@Z @ 0x69BF4136 (--$As@UIAutomaticDestinationListPrivate@@@-$ComPtr@UIAutomaticDestinationList@@@WRL@Microsoft@@Q.c)
 *     ?GetInitializedDestinationList@@YGJW4DestListItemType@@PAPAUIAutomaticDestinationList@@PAUIStream@@@Z @ 0x69BF4E5D (-GetInitializedDestinationList@@YGJW4DestListItemType@@PAPAUIAutomaticDestinationList@@PAUIStrea.c)
 */

HRESULT __thiscall CAutoDestItemsList::PersistItemsInOrder(CAutoDestItemsList *this, struct IObjectCollection *a2)
{
  int v2; // ecx
  HRESULT InitializedDestinationList; // edi
  int v4; // ebx
  void *v5; // esi
  HRESULT (__stdcall *GetAt)(IObjectCollection *, UINT, const IID *const, void **); // edi
  unsigned int v8; // [esp+0h] [ebp-40h]
  const char *v9; // [esp+4h] [ebp-3Ch]
  int v10; // [esp+8h] [ebp-38h]
  _BYTE v11[4]; // [esp+1Ch] [ebp-24h] BYREF
  unsigned int v12; // [esp+20h] [ebp-20h] BYREF
  void *v13; // [esp+24h] [ebp-1Ch] BYREF
  void *v14; // [esp+28h] [ebp-18h] BYREF
  unsigned int v15[4]; // [esp+2Ch] [ebp-14h] BYREF
  int v16; // [esp+3Ch] [ebp-4h]

  v13 = 0;
  v16 = 0;
  Microsoft::WRL::ComPtr<IPersistString2>::InternalRelease((int *)&v13);
  InitializedDestinationList = GetInitializedDestinationList(0, &v13, v2);
  if ( InitializedDestinationList >= 0
    && (InitializedDestinationList = ((int (__thiscall *)(HRESULT (__stdcall *)(IObjectCollection *, UINT *), struct IObjectCollection *, unsigned int *))a2->lpVtbl->GetCount)(
                                       a2->lpVtbl->GetCount,
                                       a2,
                                       &v12),
        InitializedDestinationList >= 0) )
  {
    v14 = 0;
    LOBYTE(v16) = 1;
    if ( Microsoft::WRL::ComPtr<IAutomaticDestinationList>::As<IAutomaticDestinationListPrivate>(
           (_DWORD ***)&v13,
           (int *)&v14) >= 0 )
      (*(void (__thiscall **)(_DWORD, void *, int))(*(_DWORD *)v14 + 24))(*(_DWORD *)(*(_DWORD *)v14 + 24), v14, 1);
    v4 = 0;
    if ( v12 )
    {
      v5 = v13;
      while ( 1 )
      {
        v15[0] = 0;
        LOBYTE(v16) = 3;
        GetAt = a2->lpVtbl->GetAt;
        Microsoft::WRL::ComPtr<IItem>::InternalRelease((int *)v15);
        InitializedDestinationList = ((int (__thiscall *)(HRESULT (__stdcall *)(IObjectCollection *, UINT, const IID *const, void **), struct IObjectCollection *, int, GUID *, unsigned int *))GetAt)(
                                       GetAt,
                                       a2,
                                       v4,
                                       &_GUID_43826d1e_e718_42ee_bc55_a1e261c37bfe,
                                       v15);
        if ( InitializedDestinationList < 0 )
          break;
        if ( (*(int (__thiscall **)(_DWORD, void *, unsigned int, _BYTE *))(*(_DWORD *)v5 + 32))(
               *(_DWORD *)(*(_DWORD *)v5 + 32),
               v5,
               v15[0],
               v11) < 0 )
        {
          Microsoft::WRL::ComPtr<IItem>::InternalRelease((int *)v15);
          goto LABEL_12;
        }
        InitializedDestinationList = (*(int (__thiscall **)(_DWORD, void *, unsigned int, int))(*(_DWORD *)v5 + 28))(
                                       *(_DWORD *)(*(_DWORD *)v5 + 28),
                                       v5,
                                       v15[0],
                                       v4);
        if ( InitializedDestinationList < 0 )
        {
          if ( InitializedDestinationList == -2147287007 )
          {
            InitializedDestinationList = -2147287007;
            goto LABEL_20;
          }
          break;
        }
        Microsoft::WRL::ComPtr<IItem>::InternalRelease((int *)v15);
        if ( ++v4 >= v12 )
          goto LABEL_12;
      }
      wil::details::in1diag3::Return_Hr(
        (wil::details::in1diag3 *)"onecoreuap\\internal\\shell\\inc\\private\\frequentplaceslist.h",
        (void *)InitializedDestinationList,
        v8,
        v9,
        v10);
LABEL_20:
      Microsoft::WRL::ComPtr<IItem>::InternalRelease((int *)v15);
    }
    else
    {
LABEL_12:
      InitializedDestinationList = 0;
    }
    LOBYTE(v16) = 1;
    (*(void (__thiscall **)(_DWORD, void *, _DWORD))(*(_DWORD *)v14 + 24))(*(_DWORD *)(*(_DWORD *)v14 + 24), v14, 0);
    Microsoft::WRL::ComPtr<IPersistString2>::InternalRelease((int *)&v14);
  }
  else
  {
    wil::details::in1diag3::Return_Hr(
      (wil::details::in1diag3 *)"onecoreuap\\internal\\shell\\inc\\private\\frequentplaceslist.h",
      (void *)InitializedDestinationList,
      v8,
      v9,
      v10);
  }
  Microsoft::WRL::ComPtr<IPersistString2>::InternalRelease((int *)&v13);
  return InitializedDestinationList;
}
