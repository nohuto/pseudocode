/*
 * XREFs of ?v_GetAppExtensionListCondition@CFilePickerController@@EEAAJW4EXTENSIONLIST_PINNED_OPTION@@PEAPEAUICondition@@@Z @ 0x18033E4D0
 * Callers:
 *     <none>
 * Callees:
 *     __security_check_cookie @ 0x1800B8820 (__security_check_cookie.c)
 *     _guard_dispatch_icall_nop @ 0x1800E7C20 (_guard_dispatch_icall_nop.c)
 *     ?Destroy@?$CDPA_Base@GVCTContainer_PolicyCoTaskMem@@@@QEAAHXZ @ 0x18031EB48 (-Destroy@-$CDPA_Base@GVCTContainer_PolicyCoTaskMem@@@@QEAAHXZ.c)
 *     ?_GetFileTypes@CPickerController@@IEAAJPEAPEAU?$IVectorView@PEAUHSTRING__@@@Collections@Foundation@Windows@@@Z @ 0x180324990 (-_GetFileTypes@CPickerController@@IEAAJPEAPEAU-$IVectorView@PEAUHSTRING__@@@Collections@Foundati.c)
 *     ?FillFileTypesArray@@YAJPEAU?$IVectorView@PEAUHSTRING__@@@Collections@Foundation@Windows@@PEAV?$CDPACoTaskMem@G@@@Z @ 0x18032F750 (-FillFileTypesArray@@YAJPEAU-$IVectorView@PEAUHSTRING__@@@Collections@Foundation@Windows@@PEAV-$.c)
 *     ?CreateConditionForExtensionList@@YAJW4EXTENSIONLIST_PINNED_OPTION@@W4EXTENSIONLIST_HIDDEN_OPTION@@W4EXTENSIONLIST_USAGE_OPTION@@AEBU_tagpropertykey@@PEAPEBGIPEAPEAUICondition@@@Z @ 0x18040A820 (-CreateConditionForExtensionList@@YAJW4EXTENSIONLIST_PINNED_OPTION@@W4EXTENSIONLIST_HIDDEN_OPTIO.c)
 */

// Hidden C++ exception states: #wind=3
__int64 __fastcall CFilePickerController::v_GetAppExtensionListCondition(__int64 a1, unsigned int a2, _QWORD *a3)
{
  int FileTypes; // edi
  struct _DPA *v7; // rbx
  int v8; // eax
  __int64 v9; // rcx
  const PROPERTYKEY *v10; // r9
  __int64 v11; // rcx
  __int64 v13; // [rsp+40h] [rbp-58h] BYREF
  struct _DPA *v14[2]; // [rsp+48h] [rbp-50h] BYREF
  _BYTE v15[24]; // [rsp+58h] [rbp-40h] BYREF

  v14[1] = (struct _DPA *)-2LL;
  *a3 = 0LL;
  v13 = 0LL;
  FileTypes = CPickerController::_GetFileTypes(a1, &v13);
  if ( FileTypes >= 0 )
  {
    v14[0] = 0LL;
    FileTypes = FillFileTypesArray(v13, v14);
    v7 = v14[0];
    if ( FileTypes >= 0 )
    {
      (*(void (__fastcall **)(__int64, _BYTE *))(*(_QWORD *)a1 + 232LL))(a1, v15);
      if ( v7 )
        v8 = *(_DWORD *)v7;
      else
        v8 = 0;
      if ( v8 )
        v9 = *((_QWORD *)v7 + 1);
      else
        v9 = 0LL;
      v10 = (const PROPERTYKEY *)v15;
      if ( !v8 )
        v10 = &PKEY_Null;
      FileTypes = CreateConditionForExtensionList(a2, 1LL, 0LL, v10, v9, v8, a3);
    }
    if ( v7 )
      CDPA_Base<unsigned short,CTContainer_PolicyCoTaskMem>::Destroy(v14);
  }
  v11 = v13;
  if ( v13 )
  {
    v13 = 0LL;
    (*(void (__fastcall **)(__int64))(*(_QWORD *)v11 + 16LL))(v11);
  }
  return (unsigned int)FileTypes;
}
