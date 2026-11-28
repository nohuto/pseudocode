/*
 * XREFs of ?_InvokeSpecificContextMenuVerb@@YGJABU_GUID@@PBDPAUIShellItemArray@@PAUIUnknown@@@Z @ 0x69A4EB40
 * Callers:
 *     ?_OnCommand@CDefView@@AAEJIJ@Z @ 0x69A4F3CD (-_OnCommand@CDefView@@AAEJIJ@Z.c)
 * Callees:
 *     ?__empty_global_delete@@YAXPAXI@Z @ 0x698A8FD0 (-__empty_global_delete@@YAXPAXI@Z.c)
 *     ?GetWindowFromSite@@YGJPAUIUnknown@@PAPAUHWND__@@@Z @ 0x698EFB0E (-GetWindowFromSite@@YGJPAUIUnknown@@PAPAUHWND__@@@Z.c)
 *     ?IShellExtInit_Initialize@@YGJPAUIUnknown@@PBU_ITEMIDLIST_ABSOLUTE@@PAUIDataObject@@PAUHKEY__@@@Z @ 0x6992B9C3 (-IShellExtInit_Initialize@@YGJPAUIUnknown@@PBU_ITEMIDLIST_ABSOLUTE@@PAUIDataObject@@PAUHKEY__@@@.c)
 *     @__security_check_cookie@4 @ 0x6997BDB0 (@__security_check_cookie@4.c)
 */

HRESULT __userpurge _InvokeSpecificContextMenuVerb@<eax>(
        unsigned int a1@<edx>,
        IID *a2@<ecx>,
        const struct _GUID *a3,
        IUnknown *punkSite,
        struct IShellItemArray *a5,
        struct IUnknown *a6)
{
  HRESULT inited; // edi
  struct IDataObject *v8; // [esp+0h] [ebp-44h]
  HKEY v9; // [esp+4h] [ebp-40h]
  unsigned int v11[9]; // [esp+10h] [ebp-34h] BYREF
  IID *rclsid; // [esp+34h] [ebp-10h] BYREF
  IUnknown *punk; // [esp+38h] [ebp-Ch] BYREF
  LPVOID ppv; // [esp+3Ch] [ebp-8h] BYREF

  punk = 0;
  rclsid = a2;
  inited = (*(int (__thiscall **)(_DWORD, const struct _GUID *, _DWORD, const GUID *, GUID *, IUnknown **))(a3->Data1 + 12))(
             *(_DWORD *)(a3->Data1 + 12),
             a3,
             0,
             &BHID_DataObject,
             &_GUID_0000010e_0000_0000_c000_000000000046,
             &punk);
  if ( inited >= 0 )
  {
    inited = CoCreateInstance(rclsid, 0, 3u, &_GUID_000214e4_0000_0000_c000_000000000046, &ppv);
    if ( inited >= 0 )
    {
      IUnknown_SetSite((IUnknown *)ppv, punkSite);
      inited = IShellExtInit_Initialize(0, (COpenWithMenu *)ppv, (struct IDataObject *)punk, 0, v8, v9);
      if ( inited >= 0 )
      {
        v11[0] = 0;
        v11[1] = 0;
        memset(&v11[4], 0, 20);
        GetWindowFromSite(punkSite, (HWND *)&rclsid);
        v11[2] = (unsigned int)rclsid;
        v11[3] = a1;
        inited = (*(int (__thiscall **)(_DWORD, LPVOID, unsigned int *))(*(_DWORD *)ppv + 16))(
                   *(_DWORD *)(*(_DWORD *)ppv + 16),
                   ppv,
                   v11);
      }
      IUnknown_SetSite((IUnknown *)ppv, 0);
      (*(void (__thiscall **)(_DWORD, LPVOID))(*(_DWORD *)ppv + 8))(*(_DWORD *)(*(_DWORD *)ppv + 8), ppv);
    }
    ((void (__thiscall *)(ULONG (__cdecl *)(IUnknown *__hidden), IUnknown *))punk->Release)(punk->Release, punk);
  }
  return inited;
}
