/*
 * XREFs of ?Invoke@CCopyMoveToChooseFolder@@UAGJPAUIShellItemArray@@PAUIBindCtx@@@Z @ 0x69C73AD0
 * Callers:
 *     <none>
 * Callees:
 *     ??1?$CComPtr@UIDiscMaster2@@@ATL@@QAE@XZ @ 0x698A8960 (--1-$CComPtr@UIDiscMaster2@@@ATL@@QAE@XZ.c)
 *     ?__empty_global_delete@@YAXPAXI@Z @ 0x698A8FD0 (-__empty_global_delete@@YAXPAXI@Z.c)
 *     ?IUnknown_QueryCurrentView@@YGJPAUIUnknown@@ABU_GUID@@PAPAX@Z @ 0x698B1FC9 (-IUnknown_QueryCurrentView@@YGJPAUIUnknown@@ABU_GUID@@PAPAX@Z.c)
 *     ?IUnknown_GetParentWindow@@YGJPAUIUnknown@@PAPAUHWND__@@@Z @ 0x698FE78B (-IUnknown_GetParentWindow@@YGJPAUIUnknown@@PAPAUHWND__@@@Z.c)
 *     @__security_check_cookie@4 @ 0x6997BDB0 (@__security_check_cookie@4.c)
 *     __EH_epilog3_GS @ 0x699A816A (__EH_epilog3_GS.c)
 *     __EH_prolog3_GS @ 0x699A81C0 (__EH_prolog3_GS.c)
 *     ?Fire_ExplorerTelemetryFromSiteWithShellItemArray@@YGXPAUIUnknown@@W4EXPLORER_COMMAND_SQM_ID@@W4EXPLORER_COMMAND_SQM_SELECTED_STATE@@PAUIShellItemArray@@@Z @ 0x69A3E53E (-Fire_ExplorerTelemetryFromSiteWithShellItemArray@@YGXPAUIUnknown@@W4EXPLORER_COMMAND_SQM_ID@@W4.c)
 *     ?_SetupContextMenu@CCopyMoveToChooseFolder@@AAEJPAUIShellItemArray@@PAUIBindCtx@@PAPAUIContextMenu@@@Z @ 0x69C74BAE (-_SetupContextMenu@CCopyMoveToChooseFolder@@AAEJPAUIShellItemArray@@PAUIBindCtx@@PAPAUIContextMe.c)
 */

int __stdcall CCopyMoveToChooseFolder::Invoke(
        CCopyMoveToChooseFolder *this,
        struct IShellItemArray *a2,
        struct IBindCtx *a3)
{
  int v3; // edx
  bool v4; // zf
  IUnknown *v5; // ecx
  int v6; // ebx
  const struct _GUID *v8; // [esp+0h] [ebp-50h]
  void **v9; // [esp+4h] [ebp-4Ch]
  struct IContextMenu *v10; // [esp+10h] [ebp-40h] BYREF
  unsigned int v11[3]; // [esp+14h] [ebp-3Ch] BYREF
  const char *v12; // [esp+20h] [ebp-30h]
  int v13; // [esp+24h] [ebp-2Ch]
  int v14; // [esp+28h] [ebp-28h]
  int v15; // [esp+2Ch] [ebp-24h]
  int v16; // [esp+30h] [ebp-20h]
  int v17; // [esp+34h] [ebp-1Ch]
  struct IBindCtx *v18; // [esp+38h] [ebp-18h] BYREF
  struct IUnknown ppvOut; // [esp+3Ch] [ebp-14h] BYREF
  int v20; // [esp+4Ch] [ebp-4h]

  v3 = 16448;
  v4 = *((_BYTE *)this + 8) == 0;
  v5 = (IUnknown *)*((_DWORD *)this - 1);
  v18 = a3;
  if ( v4 )
    v3 = 16464;
  Fire_ExplorerTelemetryFromSiteWithShellItemArray(v5, v3, (int)v5, a2);
  v10 = 0;
  v20 = 0;
  v6 = -2147024809;
  if ( a2 )
  {
    v6 = CCopyMoveToChooseFolder::_SetupContextMenu((CCopyMoveToChooseFolder *)((char *)this - 8), a2, v18, &v10);
    if ( v6 >= 0 )
    {
      v18 = 0;
      ppvOut.__vftable = 0;
      LOBYTE(v20) = 1;
      if ( IUnknown_QueryCurrentView(
             &_GUID_000214e3_0000_0000_c000_000000000046,
             *((IUnknown **)this - 1),
             &ppvOut,
             v8,
             v9) >= 0 )
        IUnknown_GetParentWindow((IUnknown *)ppvOut.__vftable, (HWND *)&v18);
      v4 = *((_BYTE *)this + 8) == 0;
      v11[1] = 0;
      v13 = 0;
      v14 = 0;
      v15 = 0;
      v16 = 0;
      v17 = 0;
      v11[0] = 36;
      v12 = "copyto";
      if ( v4 )
        v12 = "moveto";
      v11[2] = (unsigned int)v18;
      v6 = ((int (__thiscall *)(HRESULT (__stdcall *)(IContextMenu *, CMINVOKECOMMANDINFO *), struct IContextMenu *, unsigned int *))v10->lpVtbl->InvokeCommand)(
             v10->lpVtbl->InvokeCommand,
             v10,
             v11);
      ATL::CComPtr<IDiscMaster2>::~CComPtr<IDiscMaster2>((int *)&ppvOut);
    }
  }
  ATL::CComPtr<IDiscMaster2>::~CComPtr<IDiscMaster2>((int *)&v10);
  return v6;
}
