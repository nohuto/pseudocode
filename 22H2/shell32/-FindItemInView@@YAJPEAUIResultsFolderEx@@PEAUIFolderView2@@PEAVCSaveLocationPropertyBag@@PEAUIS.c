/*
 * XREFs of ?FindItemInView@@YAJPEAUIResultsFolderEx@@PEAUIFolderView2@@PEAVCSaveLocationPropertyBag@@PEAUIShellItem@@PEAPEAU4@PEAHPEAK@Z @ 0x1805189D4
 * Callers:
 *     ?s_UpdateLocationSupportStatus@CGetSupportStatusTask@@SAKPEAX@Z @ 0x180446F60 (-s_UpdateLocationSupportStatus@CGetSupportStatusTask@@SAKPEAX@Z.c)
 *     ?_AddItemToView@CManageLibraryLocationBase@@IEAAJPEAUIShellItem@@@Z @ 0x180519CF8 (-_AddItemToView@CManageLibraryLocationBase@@IEAAJPEAUIShellItem@@@Z.c)
 *     ?_PopulateLocationExplorer@CManageLibraryLocationBase@@IEAAJXZ @ 0x18051C4B0 (-_PopulateLocationExplorer@CManageLibraryLocationBase@@IEAAJXZ.c)
 *     ?_SetItemDefaultSave@CManageLibraryLocationBase@@IEAAJPEAUIShellItem@@W4SAVE_LOCATION_TYPE@@H@Z @ 0x18051CA14 (-_SetItemDefaultSave@CManageLibraryLocationBase@@IEAAJPEAUIShellItem@@W4SAVE_LOCATION_TYPE@@H@Z.c)
 * Callees:
 *     __security_check_cookie @ 0x180113DD0 (__security_check_cookie.c)
 *     _guard_dispatch_icall_nop @ 0x180151490 (_guard_dispatch_icall_nop.c)
 *     ?GetRealItemFromResFolder@@YAJPEAUIResultsFolderEx@@PEAVCSaveLocationPropertyBag@@HPEAKAEBU_GUID@@PEAPEAX@Z @ 0x180518CFC (-GetRealItemFromResFolder@@YAJPEAUIResultsFolderEx@@PEAVCSaveLocationPropertyBag@@HPEAKAEBU_GUID.c)
 */

__int64 __fastcall FindItemInView(
        struct IResultsFolderEx *a1,
        struct IFolderView2 *a2,
        struct CSaveLocationPropertyBag *a3,
        struct IShellItem *a4,
        struct IShellItem **a5,
        int *a6,
        unsigned int *a7)
{
  unsigned int v10; // edi
  int RealItemFromResFolder; // ebx
  const struct _GUID *v13; // [rsp+20h] [rbp-78h]
  void *ppv; // [rsp+38h] [rbp-60h] BYREF
  unsigned int v16; // [rsp+40h] [rbp-58h] BYREF
  _BYTE v17[4]; // [rsp+44h] [rbp-54h] BYREF

  *a5 = 0LL;
  if ( a7 )
    *a7 = 0;
  v10 = 0;
  RealItemFromResFolder = (*(__int64 (__fastcall **)(struct IResultsFolderEx *, unsigned int *))(*(_QWORD *)a1 + 120LL))(
                            a1,
                            &v16);
  if ( RealItemFromResFolder >= 0 )
  {
    do
    {
      if ( *a5 || v10 >= v16 )
        break;
      RealItemFromResFolder = GetRealItemFromResFolder(a1, a3, v10, a7, v13, &ppv);
      if ( RealItemFromResFolder >= 0 )
      {
        RealItemFromResFolder = (*(__int64 (__fastcall **)(void *, struct IShellItem *, __int64, _BYTE *))(*(_QWORD *)ppv + 56LL))(
                                  ppv,
                                  a4,
                                  805306368LL,
                                  v17);
        if ( !RealItemFromResFolder )
        {
          RealItemFromResFolder = ((__int64 (__fastcall *)(struct IFolderView2 *, _QWORD, GUID *, struct IShellItem **))a2->lpVtbl->GetItem)(
                                    a2,
                                    v10,
                                    &GUID_43826d1e_e718_42ee_bc55_a1e261c37bfe,
                                    a5);
          if ( RealItemFromResFolder >= 0 )
          {
            if ( a6 )
              *a6 = v10;
          }
        }
        (*(void (__fastcall **)(void *))(*(_QWORD *)ppv + 16LL))(ppv);
      }
      ++v10;
    }
    while ( RealItemFromResFolder >= 0 );
    if ( RealItemFromResFolder >= 0 && !*a5 )
      return 1;
  }
  return (unsigned int)RealItemFromResFolder;
}
