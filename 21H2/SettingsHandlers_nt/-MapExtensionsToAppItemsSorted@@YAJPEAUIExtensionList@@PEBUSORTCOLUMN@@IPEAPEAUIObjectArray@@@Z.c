/*
 * XREFs of ?MapExtensionsToAppItemsSorted@@YAJPEAUIExtensionList@@PEBUSORTCOLUMN@@IPEAPEAUIObjectArray@@@Z @ 0x1801CDEA0
 * Callers:
 *     ?_EnumerateAppsByExtensionList@CAppPackageList@StorageSenseHandlers@SystemSettings@@IEAAJXZ @ 0x1801FC538 (-_EnumerateAppsByExtensionList@CAppPackageList@StorageSenseHandlers@SystemSettings@@IEAAJXZ.c)
 * Callees:
 *     ?Realloc@CTCoAllocPolicy@@SAJPEAXK0_KPEAPEAX@Z @ 0x180015950 (-Realloc@CTCoAllocPolicy@@SAJPEAXK0_KPEAPEAX@Z.c)
 *     ?_MapExtensionsToAppItems@@YAJPEAUIExtensionList@@PEAV?$CCoSimpleArray@V?$ComPtr@UIAppListItem@@@WRL@Microsoft@@$0PPPPPPPO@V?$CSimpleArrayStandardCompareHelper@V?$ComPtr@UIAppListItem@@@WRL@Microsoft@@@@@@@Z @ 0x1801CDCBC (-_MapExtensionsToAppItems@@YAJPEAUIExtensionList@@PEAV-$CCoSimpleArray@V-$ComPtr@UIAppListItem@@.c)
 *     CTSimpleArray_Microsoft::WRL::ComPtr_IAppListItem__4294967294_CTPolicyCoTaskMem_Microsoft::WRL::ComPtr_IAppListItem____CSimpleArrayStandardCompareHelper_Microsoft::WRL::ComPtr_IAppListItem____CSimpleArrayStandardMergeHelper_Microsoft::WRL::ComPtr_IAppListItem_____::_MergeSort__MapExtensionsToAppItemsSorted_::_8_::AppNameCompare_ @ 0x1801CEF48 (CTSimpleArray_Microsoft--WRL--ComPtr_IAppListItem__4294967294_CTPolicyCoTaskMem_Microsoft--WRL--.c)
 *     _guard_dispatch_icall_nop @ 0x18022BD70 (_guard_dispatch_icall_nop.c)
 */

__int64 __fastcall MapExtensionsToAppItemsSorted(
        struct IExtensionList *a1,
        const struct SORTCOLUMN *a2,
        int a3,
        struct IObjectArray **a4)
{
  int v7; // ebx
  __int64 v8; // rdi
  int v9; // eax
  void *v10; // rcx
  _QWORD *v11; // rcx
  unsigned __int64 i; // rdi
  __int64 v13; // rdx
  LPVOID v15; // [rsp+30h] [rbp-20h] BYREF
  unsigned __int64 v16; // [rsp+38h] [rbp-18h]
  LPVOID pv[2]; // [rsp+40h] [rbp-10h] BYREF
  void *ppv; // [rsp+88h] [rbp+38h] BYREF

  *a4 = 0LL;
  v15 = 0LL;
  v16 = 0LL;
  pv[0] = 0LL;
  pv[1] = 0LL;
  v7 = _MapExtensionsToAppItems((__int64 (__fastcall ***)(_QWORD, GUID *, __int64 *))a1, (__int64)&v15);
  if ( v7 < 0 )
    goto LABEL_23;
  if ( !a2 )
    goto LABEL_14;
  if ( a3 != 1
    || a2->propkey.pid != 10
    || *(_QWORD *)&a2->propkey.fmtid.Data1 != *(_QWORD *)&PKEY_ItemNameDisplay.fmtid.Data1
    || *(_QWORD *)a2->propkey.fmtid.Data4 != *(_QWORD *)PKEY_ItemNameDisplay.fmtid.Data4 )
  {
    v7 = -2147024809;
  }
  if ( v7 >= 0 )
  {
    v7 = 0;
    LODWORD(ppv) = a2->direction;
    if ( v16 > 1 )
    {
      pv[0] = 0LL;
      if ( is_mul_ok(v16 >> 1, 8uLL) )
      {
        v7 = CTCoAllocPolicy::Realloc(
               (IMalloc *)pv,
               ((v16 >> 1) * (unsigned __int128)8u) >> 64,
               0LL,
               8 * (v16 >> 1),
               pv);
        if ( v7 >= 0 )
        {
          CTSimpleArray_Microsoft::WRL::ComPtr_IAppListItem__4294967294_CTPolicyCoTaskMem_Microsoft::WRL::ComPtr_IAppListItem____CSimpleArrayStandardCompareHelper_Microsoft::WRL::ComPtr_IAppListItem____CSimpleArrayStandardMergeHelper_Microsoft::WRL::ComPtr_IAppListItem_____::_MergeSort__MapExtensionsToAppItemsSorted_::_8_::AppNameCompare_(
            &v15,
            &ppv,
            0LL,
            v16);
          CoTaskMemFree(pv[0]);
          pv[0] = 0LL;
        }
      }
      else
      {
        v7 = -2147024362;
      }
    }
LABEL_14:
    if ( v7 >= 0 )
    {
      ppv = 0LL;
      v7 = SHCoCreateInstance(
             0LL,
             &CLSID_EnumerableObjectCollection,
             0LL,
             &GUID_5632b1a4_e38a_400a_928a_d4cd63230295,
             &ppv);
      if ( v7 >= 0 )
      {
        v8 = 0LL;
        do
        {
          if ( (unsigned int)v8 >= v16 )
            break;
          v9 = (*(__int64 (__fastcall **)(void *, _QWORD))(*(_QWORD *)ppv + 40LL))(ppv, *((_QWORD *)v15 + v8));
          v8 = (unsigned int)(v8 + 1);
          v7 = v9;
        }
        while ( v9 >= 0 );
        if ( v7 >= 0 )
          v7 = (**(__int64 (__fastcall ***)(void *, GUID *, struct IObjectArray **))ppv)(
                 ppv,
                 &GUID_92ca9dcd_5622_4bba_a805_5e9f541bd8c9,
                 a4);
      }
      v10 = ppv;
      if ( ppv )
      {
        ppv = 0LL;
        (*(void (__fastcall **)(void *))(*(_QWORD *)v10 + 16LL))(v10);
      }
    }
  }
LABEL_23:
  v11 = v15;
  if ( v15 )
  {
    for ( i = 0LL; i < v16; ++i )
    {
      v13 = v11[i];
      if ( v13 )
      {
        v11[i] = 0LL;
        (*(void (__fastcall **)(__int64))(*(_QWORD *)v13 + 16LL))(v13);
        v11 = v15;
      }
    }
    CoTaskMemFree(v11);
  }
  return (unsigned int)v7;
}
