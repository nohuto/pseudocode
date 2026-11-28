/*
 * XREFs of ?v_GetAppExtensionListCondition@CFilePickerController@@EAEJW4EXTENSIONLIST_PINNED_OPTION@@PAPAUICondition@@@Z @ 0x1033ADD0
 * Callers:
 *     <none>
 * Callees:
 *     ?InternalRelease@?$ComPtr@UIStorageItemInternalAvailableCrossProcess@@@WRL@Microsoft@@IAEKXZ @ 0x100A0D7B (-InternalRelease@-$ComPtr@UIStorageItemInternalAvailableCrossProcess@@@WRL@Microsoft@@IAEKXZ.c)
 *     ?Initialize@TraceLoggingProvider@wil@@MAEXXZ @ 0x100C7FA0 (-Initialize@TraceLoggingProvider@wil@@MAEXXZ.c)
 *     @__security_check_cookie@4 @ 0x10126360 (@__security_check_cookie@4.c)
 *     __EH_epilog3_GS @ 0x10126A49 (__EH_epilog3_GS.c)
 *     __EH_prolog3_GS @ 0x10126A9A (__EH_prolog3_GS.c)
 *     ?Destroy@?$CDPA_Base@GVCTContainer_PolicyCoTaskMem@@@@QAEHXZ @ 0x1032349C (-Destroy@-$CDPA_Base@GVCTContainer_PolicyCoTaskMem@@@@QAEHXZ.c)
 *     ?_GetFileTypes@CPickerController@@IAEJPAPAU?$IVectorView@PAUHSTRING__@@@Collections@Foundation@Windows@@@Z @ 0x1032785F (-_GetFileTypes@CPickerController@@IAEJPAPAU-$IVectorView@PAUHSTRING__@@@Collections@Foundation@W.c)
 *     ?FillFileTypesArray@@YGJPAU?$IVectorView@PAUHSTRING__@@@Collections@Foundation@Windows@@PAV?$CDPACoTaskMem@G@@@Z @ 0x103300F1 (-FillFileTypesArray@@YGJPAU-$IVectorView@PAUHSTRING__@@@Collections@Foundation@Windows@@PAV-$CDP.c)
 *     ?CreateConditionForExtensionList@@YGJW4EXTENSIONLIST_PINNED_OPTION@@W4EXTENSIONLIST_HIDDEN_OPTION@@W4EXTENSIONLIST_USAGE_OPTION@@ABU_tagpropertykey@@PAPBGIPAPAUICondition@@@Z @ 0x103DADD0 (-CreateConditionForExtensionList@@YGJW4EXTENSIONLIST_PINNED_OPTION@@W4EXTENSIONLIST_HIDDEN_OPTIO.c)
 */

int __thiscall CFilePickerController::v_GetAppExtensionListCondition(_DWORD *this, int a2, _DWORD *a3)
{
  int FileTypes; // edi
  int v5; // eax
  HDPA v6; // esi
  int v7; // eax
  int v8; // edx
  const PROPERTYKEY *v9; // ecx
  HDPA v11; // [esp+14h] [ebp-2Ch] BYREF
  int v12; // [esp+18h] [ebp-28h] BYREF
  _BYTE v13[32]; // [esp+1Ch] [ebp-24h] BYREF
  int v14; // [esp+3Ch] [ebp-4h]

  v12 = 0;
  *a3 = 0;
  v14 = 0;
  Microsoft::WRL::ComPtr<IStorageItemInternalAvailableCrossProcess>::InternalRelease(&v12);
  FileTypes = CPickerController::_GetFileTypes(this, &v12);
  if ( FileTypes >= 0 )
  {
    v11 = 0;
    LOBYTE(v14) = 1;
    v5 = FillFileTypesArray(v12, &v11);
    v6 = v11;
    FileTypes = v5;
    if ( v5 >= 0 )
    {
      (*(void (__thiscall **)(_DWORD *, _BYTE *))(*this + 116))(this, v13);
      if ( v6 )
        v7 = *(_DWORD *)v6;
      else
        v7 = 0;
      if ( v7 )
        v8 = *((_DWORD *)v6 + 1);
      else
        v8 = 0;
      v9 = (const PROPERTYKEY *)v13;
      if ( !v7 )
        v9 = &PKEY_Null;
      FileTypes = CreateConditionForExtensionList(a2, 1, 0, v9, v8, v7, a3);
    }
    LOBYTE(v14) = 2;
    if ( v6 )
      CDPA_Base<unsigned short,CTContainer_PolicyCoTaskMem>::Destroy(&v11);
  }
  Microsoft::WRL::ComPtr<IStorageItemInternalAvailableCrossProcess>::InternalRelease(&v12);
  return FileTypes;
}
