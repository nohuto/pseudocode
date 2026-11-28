/*
 * XREFs of ?v_InvokeCmd@CCscUiCmdObject_Sync@@MAEJPAUIUnknown@@PAUIShellItemArray@@PAUIBindCtx@@@Z @ 0x69A9FA30
 * Callers:
 *     <none>
 * Callees:
 *     ?__empty_global_delete@@YAXPAXI@Z @ 0x698A8FD0 (-__empty_global_delete@@YAXPAXI@Z.c)
 *     @__security_check_cookie@4 @ 0x6997BDB0 (@__security_check_cookie@4.c)
 *     ?ConvertItemToUNCPath@@YGJPAUIShellItem@@PAPAG@Z @ 0x69A97B5B (-ConvertItemToUNCPath@@YGJPAUIShellItem@@PAPAG@Z.c)
 *     ?GetContainedLocationsFromSite@@YGJPAUIUnknown@@PAPAUIShellItemArray@@@Z @ 0x69A98894 (-GetContainedLocationsFromSite@@YGJPAUIUnknown@@PAPAUIShellItemArray@@@Z.c)
 *     ?_QueryConnectionStateFromItem@@YGJPAUIShellItem@@PAW4tagOFFLINEFILES_CONNECT_STATE@@PAW4tagOFFLINEFILES_OFFLINE_REASON@@@Z @ 0x69A9F136 (-_QueryConnectionStateFromItem@@YGJPAUIShellItem@@PAW4tagOFFLINEFILES_CONNECT_STATE@@PAW4tagOFFL.c)
 *     ?IShellItem_Execute@@YGJPAUIShellItem@@PBG@Z @ 0x69CB9D8C (-IShellItem_Execute@@YGJPAUIShellItem@@PBG@Z.c)
 */

HRESULT __thiscall CCscUiCmdObject_Sync::v_InvokeCmd(
        CCscUiCmdObject_Sync *this,
        struct IUnknown *a2,
        struct IShellItemArray *a3,
        struct IBindCtx *a4)
{
  HRESULT ContainedLocationsFromSite; // edi
  unsigned int i; // ebx
  int v6; // eax
  enum tagOFFLINEFILES_CONNECT_STATE *v8; // [esp+8h] [ebp-28h]
  enum tagOFFLINEFILES_OFFLINE_REASON *v9; // [esp+Ch] [ebp-24h]
  int v10; // [esp+14h] [ebp-1Ch] BYREF
  struct IShellItem v11; // [esp+18h] [ebp-18h] BYREF
  LPVOID pv; // [esp+1Ch] [ebp-14h] BYREF
  void *v13; // [esp+20h] [ebp-10h] BYREF
  void *v14; // [esp+24h] [ebp-Ch] BYREF
  unsigned int v15; // [esp+28h] [ebp-8h] BYREF

  ContainedLocationsFromSite = GetContainedLocationsFromSite(a2, &v14);
  if ( ContainedLocationsFromSite >= 0 )
  {
    ContainedLocationsFromSite = (*(int (__thiscall **)(_DWORD, void *, unsigned int *))(*(_DWORD *)v14 + 28))(
                                   *(_DWORD *)(*(_DWORD *)v14 + 28),
                                   v14,
                                   &v15);
    if ( ContainedLocationsFromSite >= 0 )
    {
      for ( i = 0; i < v15; ++i )
      {
        if ( (*(int (__thiscall **)(_DWORD, void *, unsigned int, void **))(*(_DWORD *)v14 + 32))(
               *(_DWORD *)(*(_DWORD *)v14 + 32),
               v14,
               i,
               &v13) >= 0 )
        {
          if ( ConvertItemToUNCPath((int)v13, &pv) >= 0 )
          {
            ContainedLocationsFromSite = _QueryConnectionStateFromItem(&v10, (int)v13, &v11, v8, v9);
            if ( ContainedLocationsFromSite >= 0 && (v10 != 1 || v11.lpVtbl != (struct IShellItemVtbl *)4) )
            {
              v6 = IShellItem_Execute((struct IShellItem *)v8, (const unsigned __int16 *)v9);
              if ( v6 < 0 )
                ContainedLocationsFromSite = v6;
            }
            CoTaskMemFree(pv);
          }
          (*(void (__thiscall **)(_DWORD, void *))(*(_DWORD *)v13 + 8))(*(_DWORD *)(*(_DWORD *)v13 + 8), v13);
        }
      }
    }
    (*(void (__thiscall **)(_DWORD, void *))(*(_DWORD *)v14 + 8))(*(_DWORD *)(*(_DWORD *)v14 + 8), v14);
  }
  return ContainedLocationsFromSite;
}
