/*
 * XREFs of ?CreateInvoker@CAssocHandler@@UAGJPAUIDataObject@@PAPAUIAssocHandlerInvoker@@@Z @ 0x69AB7C40
 * Callers:
 *     <none>
 * Callees:
 *     ?__empty_global_delete@@YAXPAXI@Z @ 0x698A8FD0 (-__empty_global_delete@@YAXPAXI@Z.c)
 *     ?InternalRelease@?$ComPtr@UIPersistString2@@@WRL@Microsoft@@IAEKXZ @ 0x698E3400 (-InternalRelease@-$ComPtr@UIPersistString2@@@WRL@Microsoft@@IAEKXZ.c)
 *     ?IShellExtInit_Initialize@@YGJPAUIUnknown@@PBU_ITEMIDLIST_ABSOLUTE@@PAUIDataObject@@PAUHKEY__@@@Z @ 0x6992B9C3 (-IShellExtInit_Initialize@@YGJPAUIUnknown@@PBU_ITEMIDLIST_ABSOLUTE@@PAUIDataObject@@PAUHKEY__@@@.c)
 *     @__security_check_cookie@4 @ 0x6997BDB0 (@__security_check_cookie@4.c)
 *     __EH_epilog3_GS @ 0x699A816A (__EH_epilog3_GS.c)
 *     __EH_prolog3_GS @ 0x699A81C0 (__EH_prolog3_GS.c)
 *     ??$As@UIObjectWithAssociationElement@@@?$ComPtr@UIContextMenu@@@WRL@Microsoft@@QBEJV?$ComPtrRef@V?$ComPtr@UIObjectWithAssociationElement@@@WRL@Microsoft@@@Details@12@@Z @ 0x69AB6D6B (--$As@UIObjectWithAssociationElement@@@-$ComPtr@UIContextMenu@@@WRL@Microsoft@@QBEJV-$ComPtrRef@.c)
 *     ?Create@CAssocHandlerInvoker@@SGJPAUIContextMenu@@PAPAUIAssocHandlerInvoker@@@Z @ 0x69AB7BF5 (-Create@CAssocHandlerInvoker@@SGJPAUIContextMenu@@PAPAUIAssocHandlerInvoker@@@Z.c)
 */

HRESULT __stdcall CAssocHandler::CreateInvoker(
        CAssocHandler *this,
        struct IDataObject *punk,
        struct IAssocHandlerInvoker **a3)
{
  HRESULT Instance; // esi
  struct IDataObject *v5; // [esp+0h] [ebp-2Ch]
  HKEY v6; // [esp+4h] [ebp-28h]
  void *v7; // [esp+14h] [ebp-18h] BYREF
  LPVOID ppv[4]; // [esp+18h] [ebp-14h] BYREF
  int v9; // [esp+28h] [ebp-4h]

  *a3 = 0;
  ppv[0] = 0;
  v9 = 0;
  Microsoft::WRL::ComPtr<IPersistString2>::InternalRelease((int *)ppv);
  Instance = CoCreateInstance(&CLSID_ShellFileDefExt, 0, 3u, &_GUID_000214e4_0000_0000_c000_000000000046, ppv);
  if ( Instance >= 0 )
  {
    v7 = 0;
    LOBYTE(v9) = 1;
    Instance = Microsoft::WRL::ComPtr<IContextMenu>::As<IObjectWithAssociationElement>((_DWORD ***)ppv, (int *)&v7);
    if ( Instance >= 0 )
    {
      Instance = (*(int (__thiscall **)(_DWORD, void *, _DWORD))(*(_DWORD *)v7 + 12))(
                   *(_DWORD *)(*(_DWORD *)v7 + 12),
                   v7,
                   *((_DWORD *)this + 8));
      if ( Instance >= 0 )
      {
        Instance = IShellExtInit_Initialize(0, (COpenWithMenu *)ppv[0], punk, 0, v5, v6);
        if ( Instance >= 0 )
          Instance = CAssocHandlerInvoker::Create((struct IContextMenu *)ppv[0], (int *)a3);
      }
    }
    Microsoft::WRL::ComPtr<IPersistString2>::InternalRelease((int *)&v7);
  }
  Microsoft::WRL::ComPtr<IPersistString2>::InternalRelease((int *)ppv);
  return Instance;
}
