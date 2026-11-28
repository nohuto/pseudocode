/*
 * XREFs of ?s_DoInvokeVerb@@YGKPAX@Z @ 0x69CB7660
 * Callers:
 *     <none>
 * Callees:
 *     ?__empty_global_delete@@YAXPAXI@Z @ 0x698A8FD0 (-__empty_global_delete@@YAXPAXI@Z.c)
 *     ??$SafeRelease@UIFolderFilter@@@@YGXPAPAUIFolderFilter@@@Z @ 0x698B4BA5 (--$SafeRelease@UIFolderFilter@@@@YGXPAPAUIFolderFilter@@@Z.c)
 *     ??$SafeRelease@UIUnknown@@@@YGXPAPAUIUnknown@@@Z @ 0x699014A0 (--$SafeRelease@UIUnknown@@@@YGXPAPAUIUnknown@@@Z.c)
 *     ??$SafeRelease@UIBindCtx@@@@YGXPAPAUIBindCtx@@@Z @ 0x69913D51 (--$SafeRelease@UIBindCtx@@@@YGXPAPAUIBindCtx@@@Z.c)
 *     ?SHInvokeCommandOnContextMenu2@@YGJPAUHWND__@@PAUIUnknown@@PAUIContextMenu@@KIPBDPBGPBUtagPOINT@@@Z @ 0x69A9B625 (-SHInvokeCommandOnContextMenu2@@YGJPAUHWND__@@PAUIUnknown@@PAUIContextMenu@@KIPBDPBGPBUtagPOINT@.c)
 *     BindCtx_RegisterUIWindow_3 @ 0x69CB760C (BindCtx_RegisterUIWindow_3.c)
 *     _SHProcessMessagesUntilTimeout@12 @ 0x69CB7A6C (_SHProcessMessagesUntilTimeout@12.c)
 */

DWORD __stdcall s_DoInvokeVerb(char *pv)
{
  int v1; // ebx
  HRESULT InterfaceAndReleaseStream; // eax
  HWND v3; // edx
  CThreadBindCtx *v4; // ecx
  ElementWrapper **v5; // esi
  int v6; // ecx
  const unsigned __int16 *v8; // [esp+0h] [ebp-1Ch]
  const struct tagPOINT *v9; // [esp+4h] [ebp-18h]
  void *ppvOut; // [esp+Ch] [ebp-10h] BYREF
  LPVOID ppv; // [esp+10h] [ebp-Ch] BYREF
  CThreadBindCtx *v12; // [esp+14h] [ebp-8h] BYREF
  HWND v13; // [esp+18h] [ebp-4h] BYREF

  v1 = *((_DWORD *)pv + 10);
  if ( v1 >= 0 )
  {
    InterfaceAndReleaseStream = CoGetInterfaceAndReleaseStream(
                                  *(LPSTREAM *)pv,
                                  &_GUID_b63ea76d_1f85_456f_a19c_48159efa858b,
                                  &ppv);
    *(_DWORD *)pv = 0;
    v1 = InterfaceAndReleaseStream;
    if ( InterfaceAndReleaseStream >= 0 )
    {
      v3 = (HWND)*((_DWORD *)pv + 3);
      v4 = 0;
      v12 = 0;
      if ( v3 )
      {
        BindCtx_RegisterUIWindow_3(0, v3, (LPBC *)&v12);
        v4 = v12;
      }
      v13 = 0;
      v1 = (*(int (__thiscall **)(_DWORD, LPVOID, CThreadBindCtx *, const GUID *, GUID *, HWND *))(*(_DWORD *)ppv + 12))(
             *(_DWORD *)(*(_DWORD *)ppv + 12),
             ppv,
             v4,
             &BHID_SFUIObject,
             &_GUID_000214e4_0000_0000_c000_000000000046,
             &v13);
      if ( v1 >= 0 )
      {
        v1 = SHInvokeCommandOnContextMenu2(
               *((IUnknown **)pv + 9),
               *((_DWORD *)pv + 3),
               (IUnknown *)v13,
               *((struct IUnknown **)pv + 4),
               *((struct IContextMenu **)pv + 5),
               *((const CHAR **)pv + 2),
               *((const WCHAR **)pv + 6),
               pv + 28,
               v8,
               v9);
        (*(void (__thiscall **)(_DWORD, HWND))(*(_DWORD *)v13 + 8))(*(_DWORD *)(*(_DWORD *)v13 + 8), v13);
      }
      SafeRelease<IBindCtx>(&v12);
      (*(void (__thiscall **)(_DWORD, LPVOID))(*(_DWORD *)ppv + 8))(*(_DWORD *)(*(_DWORD *)ppv + 8), ppv);
    }
  }
  v5 = (ElementWrapper **)(pv + 36);
  if ( IUnknown_QueryService(
         *((IUnknown **)pv + 9),
         &IID_IBackgroundContextMenuInvoked,
         &_GUID_2c68bdea_fe5e_4c78_9008_44c026994ca6,
         &ppvOut) >= 0 )
  {
    (*(void (__thiscall **)(_DWORD, void *, int))(*(_DWORD *)ppvOut + 12))(
      *(_DWORD *)(*(_DWORD *)ppvOut + 12),
      ppvOut,
      v1);
    (*(void (__thiscall **)(_DWORD, void *))(*(_DWORD *)ppvOut + 8))(*(_DWORD *)(*(_DWORD *)ppvOut + 8), ppvOut);
    v5 = (ElementWrapper **)(pv + 36);
  }
  if ( v1 >= 0 )
    SHProcessMessagesUntilTimeout(v6);
  SafeRelease<IUnknown>(v5);
  SafeRelease<IFolderFilter>((int *)pv);
  SafeRelease<IFolderFilter>((int *)pv + 1);
  CoTaskMemFree(*((LPVOID *)pv + 2));
  CoTaskMemFree(*((LPVOID *)pv + 6));
  CoTaskMemFree(pv);
  return 0;
}
