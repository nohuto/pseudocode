/*
 * XREFs of ?SetEnterpriseIdFromDataObjectOrClipboard@EdpHelpers@@YGJPAUIDataObject@@PAUIDropTarget@@@Z @ 0x69A770CB
 * Callers:
 *     ?_ProcessEditPaste@CDefFolderMenu@@AAEJPAUHWND__@@H@Z @ 0x69A77DDA (-_ProcessEditPaste@CDefFolderMenu@@AAEJPAUHWND__@@H@Z.c)
 * Callees:
 *     ?__empty_global_delete@@YAXPAXI@Z @ 0x698A8FD0 (-__empty_global_delete@@YAXPAXI@Z.c)
 *     ?InternalRelease@?$ComPtr@UIPersistString2@@@WRL@Microsoft@@IAEKXZ @ 0x698E3400 (-InternalRelease@-$ComPtr@UIPersistString2@@@WRL@Microsoft@@IAEKXZ.c)
 *     ?Return_Hr@in1diag3@details@wil@@YGXPAXIPBDJ@Z @ 0x6996169D (-Return_Hr@in1diag3@details@wil@@YGXPAXIPBDJ@Z.c)
 *     @__security_check_cookie@4 @ 0x6997BDB0 (@__security_check_cookie@4.c)
 *     ??$invoke@P6GHPAX@ZAAPAX@wistd@@YGH$$QAP6GHPAX@ZAAPAX@Z @ 0x69981629 (--$invoke@P6GHPAX@ZAAPAX@wistd@@YGH$$QAP6GHPAX@ZAAPAX@Z.c)
 *     ?put@?$unique_any_t@V?$unique_storage@U?$resource_policy@PAGP6GXPAX@Z$1?FreeProcessHeap@details@wil@@YGX0@ZU?$integral_constant@I$0A@@wistd@@PAGPAG$0A@$$T@details@wil@@@details@wil@@@wil@@QAEPAPAGXZ @ 0x6998A90B (-put@-$unique_any_t@V-$unique_storage@U-$resource_policy@PAGP6GXPAX@Z$1-FreeProcessHeap@details@.c)
 *     __EH_epilog3_GS @ 0x699A816A (__EH_epilog3_GS.c)
 *     __EH_prolog3_GS @ 0x699A81C0 (__EH_prolog3_GS.c)
 */

void *__fastcall EdpHelpers::SetEnterpriseIdFromDataObjectOrClipboard(
        int a1,
        int (__thiscall ***a2)(_DWORD, _DWORD, GUID *, void **))
{
  int (__thiscall *v4)(_DWORD, _DWORD, GUID *, void **); // esi
  _DWORD *v5; // eax
  unsigned int v6; // ecx
  _DWORD *v7; // eax
  int EnterpriseIdForClipboard; // eax
  void *v9; // eax
  void *v10; // esi
  unsigned int v12; // [esp+0h] [ebp-38h]
  const char *v13; // [esp+4h] [ebp-34h]
  int v14; // [esp+8h] [ebp-30h]
  void (__stdcall *v15)(wil::details *, void *); // [esp+10h] [ebp-28h] BYREF
  void (__stdcall *v16)(wil::details *, void *); // [esp+14h] [ebp-24h] BYREF
  unsigned int v17; // [esp+18h] [ebp-20h] BYREF
  unsigned int v18; // [esp+1Ch] [ebp-1Ch] BYREF
  void *v19; // [esp+20h] [ebp-18h] BYREF
  unsigned int v20[4]; // [esp+24h] [ebp-14h] BYREF
  int v21; // [esp+34h] [ebp-4h]

  v19 = 0;
  v21 = 0;
  v4 = **a2;
  Microsoft::WRL::ComPtr<IPersistString2>::InternalRelease((int *)&v19);
  if ( v4(v4, a2, &_GUID_390e3878_fd55_4e18_819d_4682081c0cfd, &v19) < 0 )
    goto LABEL_10;
  v20[0] = 0;
  LOBYTE(v21) = 1;
  v5 = wil::unique_any_t<wil::details::unique_storage<wil::details::resource_policy<unsigned short *,void (__stdcall *)(void *),&void wil::details::FreeProcessHeap(void *),wistd::integral_constant<unsigned int,0>,unsigned short *,unsigned short *,0,std::nullptr_t>>>::put(v20);
  if ( (int)EdpGetEnterpriseIdForDataObject(a1, v5) >= 0 && (v6 = v20[0]) != 0
    || (v7 = wil::unique_any_t<wil::details::unique_storage<wil::details::resource_policy<unsigned short *,void (__stdcall *)(void *),&void wil::details::FreeProcessHeap(void *),wistd::integral_constant<unsigned int,0>,unsigned short *,unsigned short *,0,std::nullptr_t>>>::put(v20),
        EnterpriseIdForClipboard = EdpGetEnterpriseIdForClipboard(v7),
        v6 = v20[0],
        EnterpriseIdForClipboard >= 0)
    && v20[0] )
  {
    v9 = (void *)(*(int (__thiscall **)(_DWORD, void *, unsigned int))(*(_DWORD *)v19 + 12))(
                   *(_DWORD *)(*(_DWORD *)v19 + 12),
                   v19,
                   v6);
    v10 = v9;
    if ( (int)v9 < 0 )
    {
      wil::details::in1diag3::Return_Hr(
        (wil::details::in1diag3 *)"onecoreuap\\internal\\shell\\inc\\private\\EdpHelpers.h",
        v9,
        v12,
        v13,
        v14);
      v6 = v20[0];
      goto LABEL_13;
    }
    LOBYTE(v21) = 0;
    if ( v20[0] )
    {
      v18 = v20[0];
      v16 = wil::details::FreeProcessHeap;
      wistd::invoke<int (__stdcall *)(void *),void * &>(&v16, &v18);
    }
LABEL_10:
    v10 = 0;
    goto LABEL_11;
  }
  v10 = 0;
LABEL_13:
  LOBYTE(v21) = 0;
  if ( v6 )
  {
    v17 = v6;
    v15 = wil::details::FreeProcessHeap;
    wistd::invoke<int (__stdcall *)(void *),void * &>(&v15, &v17);
  }
LABEL_11:
  Microsoft::WRL::ComPtr<IPersistString2>::InternalRelease((int *)&v19);
  return v10;
}
