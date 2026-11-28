/*
 * XREFs of ?_GetOnlineOfflineStateOfMultiLocations@CCscUiCmdObj_WorkOfflineOnline@@AAEJPAUIShellItemArray@@K@Z @ 0x69A9D75F
 * Callers:
 *     ?_GetOnlineOfflineState@CCscUiCmdObj_WorkOfflineOnline@@AAEJPAUIUnknown@@@Z @ 0x69A9D686 (-_GetOnlineOfflineState@CCscUiCmdObj_WorkOfflineOnline@@AAEJPAUIUnknown@@@Z.c)
 * Callees:
 *     ?__empty_global_delete@@YAXPAXI@Z @ 0x698A8FD0 (-__empty_global_delete@@YAXPAXI@Z.c)
 *     @__security_check_cookie@4 @ 0x6997BDB0 (@__security_check_cookie@4.c)
 *     ?_QueryConnectionAndDisplayStateFromItem@@YGJPAUIShellItem@@PAW4tagOFFLINEFILES_CONNECT_STATE@@PAW4tagOFFLINEFILES_OFFLINE_REASON@@PAH@Z @ 0x69A9F073 (-_QueryConnectionAndDisplayStateFromItem@@YGJPAUIShellItem@@PAW4tagOFFLINEFILES_CONNECT_STATE@@P.c)
 */

int __thiscall CCscUiCmdObj_WorkOfflineOnline::_GetOnlineOfflineStateOfMultiLocations(
        CCscUiCmdObj_WorkOfflineOnline *this,
        struct IShellItemArray *a2,
        unsigned int a3)
{
  struct IShellItemArray *v3; // edx
  int v5; // ebx
  __int32 v6; // eax
  enum tagOFFLINEFILES_OFFLINE_REASON *v8; // [esp+0h] [ebp-30h]
  int *v9; // [esp+4h] [ebp-2Ch]
  int v10; // [esp+10h] [ebp-20h]
  __int32 v11; // [esp+14h] [ebp-1Ch]
  struct IShellItem v12; // [esp+18h] [ebp-18h] BYREF
  int v13; // [esp+1Ch] [ebp-14h]
  tagOFFLINEFILES_CONNECT_STATE v14; // [esp+20h] [ebp-10h] BYREF
  struct IShellItemArray *v15; // [esp+24h] [ebp-Ch]
  void *v16; // [esp+28h] [ebp-8h] BYREF

  v3 = a2;
  v15 = a2;
  v5 = 0;
  v11 = 0;
  v13 = 0;
  if ( !a3 )
    goto LABEL_19;
  while ( 1 )
  {
    if ( ((int (__thiscall *)(HRESULT (__stdcall *)(IShellItemArray *, DWORD, IShellItem **), struct IShellItemArray *, int, void **))v3->lpVtbl->GetItemAt)(
           v3->lpVtbl->GetItemAt,
           v3,
           v5,
           &v16) >= 0 )
    {
      if ( _QueryConnectionAndDisplayStateFromItem(&v12, &v14, v8, v9) >= 0 )
      {
        v6 = v14 | v11;
        v11 |= v14;
        if ( v10 == 1 )
        {
          if ( v12.lpVtbl == (struct IShellItemVtbl *)2 || v12.lpVtbl == (struct IShellItemVtbl *)3 )
            v13 = 1;
        }
        else if ( v10 == 2 || v10 == 4 )
        {
          *((_DWORD *)this + 12) = 1;
          goto LABEL_15;
        }
      }
      (*(void (__thiscall **)(_DWORD, void *))(*(_DWORD *)v16 + 8))(*(_DWORD *)(*(_DWORD *)v16 + 8), v16);
    }
    if ( ++v5 >= a3 )
      break;
    v3 = v15;
  }
  v6 = v11;
LABEL_15:
  if ( v13 && *((_DWORD *)this + 12) != 1 )
    *((_DWORD *)this + 12) = 2;
  if ( !v6 )
LABEL_19:
    *((_DWORD *)this + 12) = 0;
  return 0;
}
