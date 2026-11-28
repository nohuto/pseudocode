/*
 * XREFs of ?TryFileDataObject@@YGJPBU_ITEMIDLIST_ABSOLUTE@@IPBQBU_ITEMIDLIST_RELATIVE@@PAUIDataObject@@ABU_GUID@@PAPAX@Z @ 0x698B3307
 * Callers:
 *     _SHCreateDataObject@24 @ 0x698B2F30 (_SHCreateDataObject@24.c)
 * Callees:
 *     ?__empty_global_delete@@YAXPAXI@Z @ 0x698A8FD0 (-__empty_global_delete@@YAXPAXI@Z.c)
 *     ?InternalRelease@?$ComPtr@UIPersistString2@@@WRL@Microsoft@@IAEKXZ @ 0x698E3400 (-InternalRelease@-$ComPtr@UIPersistString2@@@WRL@Microsoft@@IAEKXZ.c)
 *     ?InternalRelease@?$ComPtr@UIItem@@@WRL@Microsoft@@IAEKXZ @ 0x698E66E9 (-InternalRelease@-$ComPtr@UIItem@@@WRL@Microsoft@@IAEKXZ.c)
 *     ?IShellItem_ArePlaceholderFlagsClear@@YG_NPAUIShellItem@@W4PLACEHOLDER_STATES@@@Z @ 0x698F47AB (-IShellItem_ArePlaceholderFlagsClear@@YG_NPAUIShellItem@@W4PLACEHOLDER_STATES@@@Z.c)
 *     _SHBindToFolderIDListParentEx@24 @ 0x6993AF60 (_SHBindToFolderIDListParentEx@24.c)
 *     _SHBindToObject@20 @ 0x6993B580 (_SHBindToObject@20.c)
 *     _SHCreateItemWithParent@20 @ 0x69944330 (_SHCreateItemWithParent@20.c)
 *     ?Return_Hr@in1diag3@details@wil@@YGXPAXIPBDJ@Z @ 0x6996169D (-Return_Hr@in1diag3@details@wil@@YGXPAXIPBDJ@Z.c)
 *     @__security_check_cookie@4 @ 0x6997BDB0 (@__security_check_cookie@4.c)
 *     __EH_epilog3_GS @ 0x699A816A (__EH_epilog3_GS.c)
 *     __EH_prolog3_GS @ 0x699A81C0 (__EH_prolog3_GS.c)
 *     ??$TryFileDataObject@AAJ@Shell32LoggingTelemetry@@SGXAAJ@Z @ 0x69A7890F (--$TryFileDataObject@AAJ@Shell32LoggingTelemetry@@SGXAAJ@Z.c)
 *     _SHCreateFileDataObject@20 @ 0x69AC8080 (_SHCreateFileDataObject@20.c)
 */

HRESULT __userpurge TryFileDataObject@<eax>(
        void *a1@<edx>,
        ITEMIDLIST *a2@<ecx>,
        struct _ITEMIDLIST_RELATIVE **a3,
        struct IDataObject *a4,
        const struct _ITEMIDLIST_RELATIVE *const *a5,
        struct IDataObject *a6,
        const struct _GUID *a7,
        void **a8)
{
  HRESULT v9; // ebx
  HRESULT v10; // eax
  void *v11; // esi
  char v12; // al
  unsigned int v13; // edi
  void *v14; // esi
  void *v15; // eax
  HRESULT v16; // esi
  void *v17; // esi
  void *v19; // esi
  struct IShellItem *v20; // [esp+0h] [ebp-58h]
  const char *v21; // [esp+4h] [ebp-54h]
  int v22; // [esp+8h] [ebp-50h]
  LPCITEMIDLIST ppidlLast; // [esp+24h] [ebp-34h] BYREF
  struct _ITEMIDLIST_RELATIVE **v25; // [esp+28h] [ebp-30h]
  HRESULT v26; // [esp+2Ch] [ebp-2Ch] BYREF
  bool v27; // [esp+33h] [ebp-25h]
  int v28; // [esp+34h] [ebp-24h] BYREF
  void *ppv; // [esp+38h] [ebp-20h] BYREF
  IShellFolder *psfParent; // [esp+3Ch] [ebp-1Ch] BYREF
  void *v31; // [esp+40h] [ebp-18h] BYREF
  void *ppvItem[4]; // [esp+44h] [ebp-14h] BYREF
  int v33; // [esp+54h] [ebp-4h]

  v31 = a1;
  v9 = 0;
  v25 = a3;
  ppv = 0;
  a6->__vftable = 0;
  v33 = 0;
  Microsoft::WRL::ComPtr<IPersistString2>::InternalRelease(&ppv);
  v10 = SHBindToObject(0, a2, 0, &_GUID_000214e6_0000_0000_c000_000000000046, &ppv);
  v11 = (void *)v10;
  v26 = v10;
  if ( v10 != -2147024809 )
  {
    if ( v10 < 0 )
    {
      Shell32LoggingTelemetry::TryFileDataObject<long &>(&v26);
      wil::details::in1diag3::Return_Hr(
        (wil::details::in1diag3 *)"onecoreuap\\internal\\shell\\inc\\private\\SharedStorageSources\\idldata.cpp",
        v11,
        (unsigned int)v20,
        v21,
        v22);
      v9 = v26;
    }
    else
    {
      v12 = 1;
      v13 = 0;
      while ( 1 )
      {
        v14 = v31;
        if ( v13 >= (unsigned int)v31 )
          break;
        psfParent = 0;
        LOBYTE(v33) = 1;
        Microsoft::WRL::ComPtr<IPersistString2>::InternalRelease(&psfParent);
        v15 = (void *)SHBindToFolderIDListParentEx(
                        (IShellFolder *)ppv,
                        (LPCITEMIDLIST)v25[v13],
                        0,
                        &_GUID_000214e6_0000_0000_c000_000000000046,
                        (void **)&psfParent,
                        &ppidlLast);
        v16 = (HRESULT)v15;
        if ( (int)v15 < 0 )
        {
          wil::details::in1diag3::Return_Hr(
            (wil::details::in1diag3 *)"onecoreuap\\internal\\shell\\inc\\private\\SharedStorageSources\\idldata.cpp",
            v15,
            (unsigned int)v20,
            v21,
            v22);
          v9 = v16;
          goto LABEL_16;
        }
        ppvItem[0] = 0;
        LOBYTE(v33) = 2;
        Microsoft::WRL::ComPtr<IItem>::InternalRelease(ppvItem);
        v17 = (void *)SHCreateItemWithParent(
                        0,
                        psfParent,
                        ppidlLast,
                        &_GUID_43826d1e_e718_42ee_bc55_a1e261c37bfe,
                        ppvItem);
        if ( (int)v17 < 0
          || (v17 = (void *)(*(int (__thiscall **)(_DWORD, void *, int, int *))(*(_DWORD *)ppvItem[0] + 24))(
                              *(_DWORD *)(*(_DWORD *)ppvItem[0] + 24),
                              ppvItem[0],
                              0x40000000,
                              &v28),
              (int)v17 < 0) )
        {
          wil::details::in1diag3::Return_Hr(
            (wil::details::in1diag3 *)"onecoreuap\\internal\\shell\\inc\\private\\SharedStorageSources\\idldata.cpp",
            v17,
            (unsigned int)v20,
            v21,
            v22);
          v9 = (HRESULT)v17;
          Microsoft::WRL::ComPtr<IItem>::InternalRelease(ppvItem);
LABEL_16:
          Microsoft::WRL::ComPtr<IPersistString2>::InternalRelease(&psfParent);
          goto LABEL_11;
        }
        v27 = (v28 & 0x40000000) != 0 || IShellItem_ArePlaceholderFlagsClear(v20, (enum PLACEHOLDER_STATES)v21);
        Microsoft::WRL::ComPtr<IItem>::InternalRelease(ppvItem);
        LOBYTE(v33) = 0;
        Microsoft::WRL::ComPtr<IPersistString2>::InternalRelease(&psfParent);
        v12 = v27;
        ++v13;
        if ( !v27 )
          goto LABEL_11;
      }
      if ( v12 )
      {
        v31 = 0;
        Microsoft::WRL::ComPtr<IPersistString2>::InternalRelease(&v31);
        v19 = (void *)SHCreateFileDataObject((struct _ITEMIDLIST_ABSOLUTE *)a2, (unsigned int)v14, v25, a4, (int)&v31);
        if ( (int)v19 < 0
          || (v19 = (void *)(**(int (__thiscall ***)(_DWORD, void *, const struct _ITEMIDLIST_RELATIVE *const *, struct IDataObject *))v31)(
                              **(_DWORD **)v31,
                              v31,
                              a5,
                              a6),
              (int)v19 < 0) )
        {
          wil::details::in1diag3::Return_Hr(
            (wil::details::in1diag3 *)"onecoreuap\\internal\\shell\\inc\\private\\SharedStorageSources\\idldata.cpp",
            v19,
            (unsigned int)v20,
            v21,
            v22);
          v9 = (HRESULT)v19;
        }
        Microsoft::WRL::ComPtr<IPersistString2>::InternalRelease(&v31);
      }
    }
  }
LABEL_11:
  Microsoft::WRL::ComPtr<IPersistString2>::InternalRelease(&ppv);
  return v9;
}
