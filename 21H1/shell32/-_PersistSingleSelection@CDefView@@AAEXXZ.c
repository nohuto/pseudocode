/*
 * XREFs of ?_PersistSingleSelection@CDefView@@AAEXXZ @ 0x69953C39
 * Callers:
 *     ?OnSettingsChanged@CDefView@@UAGJK@Z @ 0x69951270 (-OnSettingsChanged@CDefView@@UAGJK@Z.c)
 *     ?_InvokeFilterOperation@CDefView@@AAEJHW4FILTER_OPERATION_FLAGS@@@Z @ 0x69A4E98C (-_InvokeFilterOperation@CDefView@@AAEJHW4FILTER_OPERATION_FLAGS@@@Z.c)
 * Callees:
 *     ??1?$CComPtr@UIDiscMaster2@@@ATL@@QAE@XZ @ 0x698A8960 (--1-$CComPtr@UIDiscMaster2@@@ATL@@QAE@XZ.c)
 *     ?__empty_global_delete@@YAXPAXI@Z @ 0x698A8FD0 (-__empty_global_delete@@YAXPAXI@Z.c)
 *     ?_GetItems@CDefView@@AAEJIHABU_GUID@@PAPAX@Z @ 0x69927689 (-_GetItems@CDefView@@AAEJIHABU_GUID@@PAPAX@Z.c)
 *     ?_DelaySelectAndPositionItem@CDefView@@AAEJPBU_ITEMID_CHILD@@IHPAUtagPOINT@@@Z @ 0x69977BAA (-_DelaySelectAndPositionItem@CDefView@@AAEJPBU_ITEMID_CHILD@@IHPAUtagPOINT@@@Z.c)
 *     @__security_check_cookie@4 @ 0x6997BDB0 (@__security_check_cookie@4.c)
 *     __EH_epilog3_GS @ 0x699A816A (__EH_epilog3_GS.c)
 *     __EH_prolog3_GS @ 0x699A81C0 (__EH_prolog3_GS.c)
 */

void __thiscall CDefView::_PersistSingleSelection(CDefView *this)
{
  int Items; // eax
  void *v3; // [esp-4h] [ebp-3Ch]
  unsigned int v4; // [esp+10h] [ebp-28h] BYREF
  int v5; // [esp+14h] [ebp-24h] BYREF
  void *v6; // [esp+18h] [ebp-20h] BYREF
  void *v7; // [esp+1Ch] [ebp-1Ch] BYREF
  void *v8; // [esp+20h] [ebp-18h] BYREF
  LPVOID pv[4]; // [esp+24h] [ebp-14h] BYREF
  int v10; // [esp+34h] [ebp-4h]

  *((_BYTE *)this + 836) = 1;
  v8 = 0;
  v10 = 0;
  Items = CDefView::_GetItems(this, 1u, 0, &_GUID_b63ea76d_1f85_456f_a19c_48159efa858b, &v8);
  if ( Items < 0 )
  {
    if ( Items == -2147023728 )
      *((_BYTE *)this + 836) = 0;
  }
  else if ( (*(int (__thiscall **)(_DWORD, void *, unsigned int *))(*(_DWORD *)v8 + 28))(
              *(_DWORD *)(*(_DWORD *)v8 + 28),
              v8,
              &v4) >= 0
         && v4 == 1 )
  {
    v6 = 0;
    LOBYTE(v10) = 1;
    if ( (*(int (__thiscall **)(_DWORD, void *, _DWORD, void **))(*(_DWORD *)v8 + 32))(
           *(_DWORD *)(*(_DWORD *)v8 + 32),
           v8,
           0,
           &v6) >= 0 )
    {
      v7 = 0;
      LOBYTE(v10) = 2;
      if ( (**(int (__thiscall ***)(_DWORD, void *, GUID *, void **))v6)(
             **(_DWORD **)v6,
             v6,
             &_GUID_b3a4b685_b685_4805_99d9_5dead2873236,
             &v7) >= 0 )
      {
        v5 = 0;
        pv[0] = 0;
        LOBYTE(v10) = 4;
        if ( (*(int (__thiscall **)(_DWORD, void *, _DWORD, int *, LPVOID *))(*(_DWORD *)v7 + 16))(
               *(_DWORD *)(*(_DWORD *)v7 + 16),
               v7,
               0,
               &v5,
               pv) >= 0 )
        {
          CDefView::_DelaySelectAndPositionItem(this, (const struct _ITEMID_CHILD *)pv[0], 0x40000019u, 1, 0);
          *((_BYTE *)this + 836) = 0;
        }
        LOBYTE(v10) = 5;
        v3 = pv[0];
        pv[0] = 0;
        CoTaskMemFree(v3);
        ATL::CComPtr<IDiscMaster2>::~CComPtr<IDiscMaster2>(&v5);
      }
      ATL::CComPtr<IDiscMaster2>::~CComPtr<IDiscMaster2>((int *)&v7);
    }
    ATL::CComPtr<IDiscMaster2>::~CComPtr<IDiscMaster2>((int *)&v6);
  }
  ATL::CComPtr<IDiscMaster2>::~CComPtr<IDiscMaster2>((int *)&v8);
}
