/*
 * XREFs of ?_GetSyncStateOfMultiLocations@CSyncCommandState@@AAEJPAUIShellItemArray@@KPAK@Z @ 0x69A9DB63
 * Callers:
 *     ?_GetSyncState@CSyncCommandState@@AAEJPAUIUnknown@@PAK@Z @ 0x69A9DAB5 (-_GetSyncState@CSyncCommandState@@AAEJPAUIUnknown@@PAK@Z.c)
 * Callees:
 *     ??1?$CComPtr@UIDiscMaster2@@@ATL@@QAE@XZ @ 0x698A8960 (--1-$CComPtr@UIDiscMaster2@@@ATL@@QAE@XZ.c)
 *     ?__empty_global_delete@@YAXPAXI@Z @ 0x698A8FD0 (-__empty_global_delete@@YAXPAXI@Z.c)
 *     @__security_check_cookie@4 @ 0x6997BDB0 (@__security_check_cookie@4.c)
 *     __EH_epilog3_GS @ 0x699A816A (__EH_epilog3_GS.c)
 *     __EH_prolog3_GS @ 0x699A81C0 (__EH_prolog3_GS.c)
 *     ?_QueryConnectionAndDisplayStateFromItem@@YGJPAUIShellItem@@PAW4tagOFFLINEFILES_CONNECT_STATE@@PAW4tagOFFLINEFILES_OFFLINE_REASON@@PAH@Z @ 0x69A9F073 (-_QueryConnectionAndDisplayStateFromItem@@YGJPAUIShellItem@@PAW4tagOFFLINEFILES_CONNECT_STATE@@P.c)
 */

int __thiscall CSyncCommandState::_GetSyncStateOfMultiLocations(
        CSyncCommandState *this,
        struct IShellItemArray *a2,
        unsigned int a3,
        unsigned int *a4)
{
  struct IShellItemArray *v4; // ecx
  int v5; // edi
  enum tagOFFLINEFILES_OFFLINE_REASON *v7; // [esp+0h] [ebp-34h]
  int *v8; // [esp+4h] [ebp-30h]
  struct IShellItem v9; // [esp+14h] [ebp-20h] BYREF
  enum tagOFFLINEFILES_CONNECT_STATE v10; // [esp+18h] [ebp-1Ch] BYREF
  int v11; // [esp+1Ch] [ebp-18h]
  int v12[4]; // [esp+20h] [ebp-14h] BYREF
  int v13; // [esp+30h] [ebp-4h]

  v4 = a2;
  v5 = 0;
  if ( a3 )
  {
    while ( 1 )
    {
      v12[0] = 0;
      v13 = 0;
      if ( ((int (__thiscall *)(HRESULT (__stdcall *)(IShellItemArray *, DWORD, IShellItem **), struct IShellItemArray *, int, int *))v4->lpVtbl->GetItemAt)(
             v4->lpVtbl->GetItemAt,
             v4,
             v5,
             v12) >= 0 )
      {
        v10 = OFFLINEFILES_CONNECT_STATE_UNKNOWN;
        if ( _QueryConnectionAndDisplayStateFromItem(&v9, &v10, v7, v8) >= 0 )
        {
          if ( v10 )
          {
            if ( v11 == 1 )
            {
              if ( v9.lpVtbl != (struct IShellItemVtbl *)4 )
                goto LABEL_7;
            }
            else if ( v11 == 2 || v11 == 4 )
            {
LABEL_7:
              *a4 = 0;
              ATL::CComPtr<IDiscMaster2>::~CComPtr<IDiscMaster2>(v12);
              return 0;
            }
          }
        }
      }
      v13 = -1;
      ATL::CComPtr<IDiscMaster2>::~CComPtr<IDiscMaster2>(v12);
      if ( ++v5 >= a3 )
        return 0;
      v4 = a2;
    }
  }
  return 0;
}
