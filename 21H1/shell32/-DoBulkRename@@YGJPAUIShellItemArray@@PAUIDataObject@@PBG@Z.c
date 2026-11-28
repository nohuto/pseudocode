/*
 * XREFs of ?DoBulkRename@@YGJPAUIShellItemArray@@PAUIDataObject@@PBG@Z @ 0x69A3D4F6
 * Callers:
 *     ?_RenameSelection@CDefView@@AAEJPAUIShellItemArray@@PBG@Z @ 0x69A50E81 (-_RenameSelection@CDefView@@AAEJPAUIShellItemArray@@PBG@Z.c)
 * Callees:
 *     ?__empty_global_delete@@YAXPAXI@Z @ 0x698A8FD0 (-__empty_global_delete@@YAXPAXI@Z.c)
 *     @__security_check_cookie@4 @ 0x6997BDB0 (@__security_check_cookie@4.c)
 *     ?DataObject_RenameRequiresElevation@@YGHPAUIDataObject@@@Z @ 0x69A3D32F (-DataObject_RenameRequiresElevation@@YGHPAUIDataObject@@@Z.c)
 *     ?HasRepeatedFileExtensions@@YGHPAUIShellItemArray@@@Z @ 0x69A404B3 (-HasRepeatedFileExtensions@@YGHPAUIShellItemArray@@@Z.c)
 *     ?LoadNameTemplate@@YGXW4TEMPLATE_TYPE@@PAGK@Z @ 0x69A5F19D (-LoadNameTemplate@@YGXW4TEMPLATE_TYPE@@PAGK@Z.c)
 *     _GetStartIndexFromUniqueNameTemplate@8 @ 0x69A7D613 (_GetStartIndexFromUniqueNameTemplate@8.c)
 *     ?BuildName@@YGJPBG00HHPAPAG@Z @ 0x69A8D2E2 (-BuildName@@YGJPBG00HHPAPAG@Z.c)
 *     _SplitFileNameAndExtension@20 @ 0x69A8D7E7 (_SplitFileNameAndExtension@20.c)
 */

HRESULT __userpurge DoBulkRename@<eax>(
        struct IUnknown *a1@<edx>,
        int a2@<ecx>,
        struct IShellItemArray *pszStart,
        struct IDataObject *a4,
        const unsigned __int16 *a5)
{
  void *v5; // edi
  int v6; // eax
  HRESULT v7; // ebx
  int v8; // esi
  struct IShellItemArray *v10; // [esp+0h] [ebp-430h]
  int v11; // [esp+0h] [ebp-430h]
  unsigned __int16 **v12; // [esp+4h] [ebp-42Ch]
  int v15; // [esp+14h] [ebp-41Ch] BYREF
  struct IShellItemArray *v16; // [esp+18h] [ebp-418h]
  int v17; // [esp+1Ch] [ebp-414h] BYREF
  void *ppv; // [esp+20h] [ebp-410h] BYREF
  unsigned __int16 v19[260]; // [esp+24h] [ebp-40Ch] BYREF
  WCHAR pszPath[256]; // [esp+22Ch] [ebp-204h] BYREF

  v5 = 0;
  v16 = pszStart;
  v17 = 0;
  if ( GetStartIndexFromUniqueNameTemplate((PCWSTR)pszStart) == 1 )
  {
    if ( HasRepeatedFileExtensions(v10) )
    {
      if ( SplitFileNameAndExtension((unsigned __int16 *)pszStart, pszPath, 255, (int)&v15) >= 0 )
      {
        LoadNameTemplate(260);
        v6 = BuildName(v19, (const unsigned __int16 *)1, (const unsigned __int16 *)0xFF, (int)&v17, v11, v12);
        v5 = (void *)v17;
        if ( v6 >= 0 )
          v16 = (struct IShellItemArray *)v17;
      }
    }
  }
  v7 = SHCoCreateInstance(0, &CLSID_FileOperation, 0, &_GUID_947aab5f_0a5c_4c13_b4d6_4bf7836fc9f8, &ppv);
  if ( v7 >= 0 )
  {
    v8 = 2097224;
    if ( a1 && DataObject_RenameRequiresElevation(a1) )
      v8 = 270532680;
    (*(void (__thiscall **)(_DWORD, void *, int))(*(_DWORD *)ppv + 20))(*(_DWORD *)(*(_DWORD *)ppv + 20), ppv, v8);
    v7 = (*(int (__thiscall **)(_DWORD, void *, int, struct IShellItemArray *))(*(_DWORD *)ppv + 52))(
           *(_DWORD *)(*(_DWORD *)ppv + 52),
           ppv,
           a2,
           v16);
    if ( v7 >= 0 )
      v7 = (*(int (__thiscall **)(_DWORD, void *))(*(_DWORD *)ppv + 84))(*(_DWORD *)(*(_DWORD *)ppv + 84), ppv);
    (*(void (__thiscall **)(_DWORD, void *))(*(_DWORD *)ppv + 8))(*(_DWORD *)(*(_DWORD *)ppv + 8), ppv);
  }
  CoTaskMemFree(v5);
  return v7;
}
