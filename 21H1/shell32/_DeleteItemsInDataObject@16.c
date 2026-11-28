/*
 * XREFs of _DeleteItemsInDataObject@16 @ 0x69A64264
 * Callers:
 *     ?InvokeCommand@CDefFolderMenu@@UAGJPAU_CMINVOKECOMMANDINFO@@@Z @ 0x69905BA0 (-InvokeCommand@CDefFolderMenu@@UAGJPAU_CMINVOKECOMMANDINFO@@@Z.c)
 *     ?DeleteItemsThreadProc@@YGKPAX@Z @ 0x69A75EC0 (-DeleteItemsThreadProc@@YGKPAX@Z.c)
 *     ?SetData@CFSIDLData@@UAGJPAUtagFORMATETC@@PAUtagSTGMEDIUM@@H@Z @ 0x69AC7D60 (-SetData@CFSIDLData@@UAGJPAUtagFORMATETC@@PAUtagSTGMEDIUM@@H@Z.c)
 * Callees:
 *     ?__empty_global_delete@@YAXPAXI@Z @ 0x698A8FD0 (-__empty_global_delete@@YAXPAXI@Z.c)
 *     _SHChangeNotify@16 @ 0x69913320 (_SHChangeNotify@16.c)
 *     @__security_check_cookie@4 @ 0x6997BDB0 (@__security_check_cookie@4.c)
 *     ?IsKnownElevation@@YGHPAUIDataObject@@K@Z @ 0x69A5ECB8 (-IsKnownElevation@@YGHPAUIDataObject@@K@Z.c)
 *     ?SHCreateFileOperation@@YGJPAUHWND__@@KABU_GUID@@PAPAX@Z @ 0x69A602C3 (-SHCreateFileOperation@@YGJPAUHWND__@@KABU_GUID@@PAPAX@Z.c)
 */

HRESULT __fastcall DeleteItemsInDataObject(int a1, int a2, IUnknown *a3, CIDLDataObj *a4)
{
  int v4; // esi
  HWND v6; // ecx
  HRESULT v7; // edi
  const struct _GUID *v9; // [esp+0h] [ebp-18h]
  void **v10; // [esp+4h] [ebp-14h]
  IUnknown *punk; // [esp+10h] [ebp-8h] BYREF

  v4 = 0;
  if ( (a2 & 0x400) != 0 )
  {
    v4 = 1108;
  }
  else if ( (a2 & 0x10000000) == 0 && GetKeyState(16) >= 0 )
  {
    v4 = 64;
  }
  if ( IsKnownElevation(a4) )
    v4 |= 0x10000000u;
  v7 = SHCreateFileOperation(v4, a1, v4, v6, (unsigned int)&punk, v9, v10);
  if ( v7 >= 0 )
  {
    IUnknown_SetSite(punk, a3);
    v7 = ((int (__thiscall *)(ULONG (__cdecl *)(IUnknown *__hidden), IUnknown *, CIDLDataObj *))punk->__vftable[6].AddRef)(
           punk->__vftable[6].AddRef,
           punk,
           a4);
    if ( v7 >= 0 )
      v7 = ((int (__thiscall *)(HRESULT (__cdecl *)(IUnknown *__hidden, const IID *, void **), IUnknown *))punk->__vftable[7].QueryInterface)(
             punk->__vftable[7].QueryInterface,
             punk);
    IUnknown_SetSite(punk, 0);
    ((void (__thiscall *)(ULONG (__cdecl *)(IUnknown *__hidden), IUnknown *))punk->Release)(punk->Release, punk);
    SHChangeNotify(0, 0x3000u, 0, 0);
  }
  return v7;
}
