/*
 * XREFs of ?ConvertItemToUNCPath@@YGJPAUIShellItem@@PAPAG@Z @ 0x69A97B5B
 * Callers:
 *     ?_QueryConnectionAndDisplayStateFromItem@@YGJPAUIShellItem@@PAW4tagOFFLINEFILES_CONNECT_STATE@@PAW4tagOFFLINEFILES_OFFLINE_REASON@@PAH@Z @ 0x69A9F073 (-_QueryConnectionAndDisplayStateFromItem@@YGJPAUIShellItem@@PAW4tagOFFLINEFILES_CONNECT_STATE@@P.c)
 *     ?_QueryConnectionStateFromItem@@YGJPAUIShellItem@@PAW4tagOFFLINEFILES_CONNECT_STATE@@PAW4tagOFFLINEFILES_OFFLINE_REASON@@@Z @ 0x69A9F136 (-_QueryConnectionStateFromItem@@YGJPAUIShellItem@@PAW4tagOFFLINEFILES_CONNECT_STATE@@PAW4tagOFFL.c)
 *     ?v_InvokeCmd@CCscUiCmdObject_Sync@@MAEJPAUIUnknown@@PAUIShellItemArray@@PAUIBindCtx@@@Z @ 0x69A9FA30 (-v_InvokeCmd@CCscUiCmdObject_Sync@@MAEJPAUIUnknown@@PAUIShellItemArray@@PAUIBindCtx@@@Z.c)
 *     ?CscTransitionItemsOffline@@YGJPAUHWND__@@PAUIShellItemArray@@PAH@Z @ 0x69C0F0C5 (-CscTransitionItemsOffline@@YGJPAUHWND__@@PAUIShellItemArray@@PAH@Z.c)
 *     ?CscTransitionItemsOnline@@YGJPAUHWND__@@PAUIShellItemArray@@@Z @ 0x69C0F2A6 (-CscTransitionItemsOnline@@YGJPAUHWND__@@PAUIShellItemArray@@@Z.c)
 * Callees:
 *     ?__empty_global_delete@@YAXPAXI@Z @ 0x698A8FD0 (-__empty_global_delete@@YAXPAXI@Z.c)
 *     ?SHGetTargetItem@@YGJPAUIShellItem@@ABU_GUID@@PAPAX@Z @ 0x698C5CF2 (-SHGetTargetItem@@YGJPAUIShellItem@@ABU_GUID@@PAPAX@Z.c)
 *     ?PathConvertToUNC@@YGJPBGPAPAG@Z @ 0x698EE750 (-PathConvertToUNC@@YGJPBGPAPAG@Z.c)
 *     @__security_check_cookie@4 @ 0x6997BDB0 (@__security_check_cookie@4.c)
 */

int __fastcall ConvertItemToUNCPath(int a1, _DWORD *a2)
{
  int v3; // edi
  int v4; // eax
  const struct _GUID *v6; // [esp+0h] [ebp-20h]
  void **v7; // [esp+4h] [ebp-1Ch]
  struct IShellItem ppv; // [esp+10h] [ebp-10h] BYREF
  LPVOID v10; // [esp+14h] [ebp-Ch] BYREF
  LPVOID pv; // [esp+18h] [ebp-8h] BYREF

  v10 = 0;
  *a2 = 0;
  v3 = (*(int (__thiscall **)(_DWORD, int, int, LPVOID *))(*(_DWORD *)a1 + 20))(
         *(_DWORD *)(*(_DWORD *)a1 + 20),
         a1,
         -2147123200,
         &v10);
  if ( v3 >= 0 )
  {
    v3 = PathConvertToUNC((const WCHAR *)v10, a2);
    if ( v3 < 0 && SHGetTargetItem(&_GUID_43826d1e_e718_42ee_bc55_a1e261c37bfe, a1, &ppv, v6, v7) >= 0 )
    {
      v4 = *(_DWORD *)a1;
      pv = 0;
      v3 = (*(int (__thiscall **)(_DWORD, int, int, LPVOID *))(v4 + 20))(*(_DWORD *)(v4 + 20), a1, -2147123200, &pv);
      if ( v3 >= 0 )
      {
        v3 = PathConvertToUNC((const WCHAR *)pv, a2);
        CoTaskMemFree(pv);
      }
      (*((void (__thiscall **)(_DWORD, struct IShellItemVtbl *))ppv.lpVtbl->QueryInterface + 2))(
        *((_DWORD *)ppv.lpVtbl->QueryInterface + 2),
        ppv.lpVtbl);
    }
    CoTaskMemFree(v10);
  }
  return v3;
}
