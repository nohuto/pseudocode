/*
 * XREFs of ?_CanRecycle@CRibbonDeleteCommand@@AAEJPAUIShellItemArray@@@Z @ 0x69A9C1AC
 * Callers:
 *     ?GetState@CRibbonDeleteCommand@@UAGJPAUIShellItemArray@@HPAK@Z @ 0x698F6610 (-GetState@CRibbonDeleteCommand@@UAGJPAUIShellItemArray@@HPAK@Z.c)
 * Callees:
 *     ??1?$CComPtr@UIDiscMaster2@@@ATL@@QAE@XZ @ 0x698A8960 (--1-$CComPtr@UIDiscMaster2@@@ATL@@QAE@XZ.c)
 *     ?__empty_global_delete@@YAXPAXI@Z @ 0x698A8FD0 (-__empty_global_delete@@YAXPAXI@Z.c)
 *     @__security_check_cookie@4 @ 0x6997BDB0 (@__security_check_cookie@4.c)
 *     __EH_epilog3_GS @ 0x699A816A (__EH_epilog3_GS.c)
 *     __EH_prolog3_GS @ 0x699A81C0 (__EH_prolog3_GS.c)
 *     ?_EnsureRecycleManager@CRibbonDeleteCommand@@AAEJXZ @ 0x69A9CD4B (-_EnsureRecycleManager@CRibbonDeleteCommand@@AAEJXZ.c)
 */

int __thiscall CRibbonDeleteCommand::_CanRecycle(CRibbonDeleteCommand *this, struct IShellItemArray *a2)
{
  struct IShellItemArray *v2; // edi
  int v3; // esi
  unsigned int i; // ebx
  void *v5; // esi
  int (__thiscall *v6)(_DWORD, void *, int, LPVOID *); // edi
  _BYTE v9[4]; // [esp+18h] [ebp-28h] BYREF
  unsigned int v10; // [esp+1Ch] [ebp-24h] BYREF
  LPVOID pv; // [esp+20h] [ebp-20h] BYREF
  void *v12; // [esp+24h] [ebp-1Ch] BYREF
  void *v13; // [esp+28h] [ebp-18h] BYREF
  void *v14[4]; // [esp+2Ch] [ebp-14h] BYREF
  int v15; // [esp+3Ch] [ebp-4h]

  v2 = a2;
  v3 = ((int (__thiscall *)(HRESULT (__stdcall *)(IShellItemArray *, DWORD *), struct IShellItemArray *, unsigned int *))a2->lpVtbl->GetCount)(
         a2->lpVtbl->GetCount,
         a2,
         &v10);
  if ( v3 >= 0 )
  {
    v3 = 1;
    if ( v10 )
    {
      for ( i = 0; i < v10; ++i )
      {
        if ( v3 != 1 )
          break;
        v14[0] = 0;
        v15 = 0;
        v3 = ((int (__thiscall *)(HRESULT (__stdcall *)(IShellItemArray *, DWORD, IShellItem **), struct IShellItemArray *, unsigned int, void **))v2->lpVtbl->GetItemAt)(
               v2->lpVtbl->GetItemAt,
               v2,
               i,
               v14);
        if ( v3 >= 0 )
        {
          pv = 0;
          LOBYTE(v15) = 1;
          v5 = v14[0];
          v6 = *(int (__thiscall **)(_DWORD, void *, int, LPVOID *))(*(_DWORD *)v14[0] + 20);
          CoTaskMemFree(0);
          if ( v6(v6, v5, -2147123200, &pv) < 0 )
          {
            v12 = 0;
            LOBYTE(v15) = 2;
            v3 = (*(int (__thiscall **)(_DWORD, void *, void **))(*(_DWORD *)v14[0] + 16))(
                   *(_DWORD *)(*(_DWORD *)v14[0] + 16),
                   v14[0],
                   &v12);
            if ( v3 >= 0 )
            {
              v13 = 0;
              LOBYTE(v15) = 3;
              if ( (*(int (__thiscall **)(_DWORD, void *, _DWORD, const GUID *, GUID *, void **))(*(_DWORD *)v12 + 12))(
                     *(_DWORD *)(*(_DWORD *)v12 + 12),
                     v12,
                     0,
                     &BHID_Transfer,
                     &_GUID_42339a50_7a91_44f9_87ac_37e6ec1b1a88,
                     &v13) < 0 )
              {
                v3 = 1;
              }
              else
              {
                v3 = (*(int (__thiscall **)(_DWORD, void *, void *, _BYTE *))(*(_DWORD *)v13 + 16))(
                       *(_DWORD *)(*(_DWORD *)v13 + 16),
                       v13,
                       v14[0],
                       v9);
                if ( v3 >= 0 && (v9[0] & 4) != 0 )
                  v3 = 0;
              }
              ATL::CComPtr<IDiscMaster2>::~CComPtr<IDiscMaster2>((int *)&v13);
            }
            ATL::CComPtr<IDiscMaster2>::~CComPtr<IDiscMaster2>((int *)&v12);
          }
          else
          {
            v3 = CRibbonDeleteCommand::_EnsureRecycleManager(this);
            if ( v3 >= 0 )
              v3 = (*(int (__thiscall **)(_DWORD, _DWORD, LPVOID))(**((_DWORD **)this + 6) + 64))(
                     *(_DWORD *)(**((_DWORD **)this + 6) + 64),
                     *((_DWORD *)this + 6),
                     pv) != 0;
          }
          LOBYTE(v15) = 4;
          CoTaskMemFree(pv);
          v2 = a2;
        }
        v15 = -1;
        ATL::CComPtr<IDiscMaster2>::~CComPtr<IDiscMaster2>((int *)v14);
      }
    }
  }
  return v3;
}
