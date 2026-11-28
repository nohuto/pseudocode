/*
 * XREFs of _DataObj_CopyHIDA@8 @ 0x69CB2D86
 * Callers:
 *     ?_OnInvokeCommand@CEncryptionContextMenu@@MAEJIPAU_CMINVOKECOMMANDINFO@@@Z @ 0x69B47D60 (-_OnInvokeCommand@CEncryptionContextMenu@@MAEJIPAU_CMINVOKECOMMANDINFO@@@Z.c)
 *     ?InitWithItems@CFilePropSheetPage@@QAEJPAUIShellItemArray@@PAUIBindCtx@@@Z @ 0x69B74B13 (-InitWithItems@CFilePropSheetPage@@QAEJPAUIShellItemArray@@PAUIBindCtx@@@Z.c)
 *     _FileSystem_AddPages@12 @ 0x69B81C80 (_FileSystem_AddPages@12.c)
 * Callees:
 *     ?_InitClipboardFormats@@YGXXZ @ 0x699608BB (-_InitClipboardFormats@@YGXXZ.c)
 *     ?SHGetItemArrayFromDataObjEx@@YGJPAUIDataObject@@GPAUtagSTGMEDIUM@@PAPAU_IDA@@@Z @ 0x69960933 (-SHGetItemArrayFromDataObjEx@@YGJPAUIDataObject@@GPAUtagSTGMEDIUM@@PAPAU_IDA@@@Z.c)
 *     ?ReleaseStgMediumHGLOBAL@@YGXPBXPAUtagSTGMEDIUM@@@Z @ 0x699609C9 (-ReleaseStgMediumHGLOBAL@@YGXPBXPAUtagSTGMEDIUM@@@Z.c)
 *     _HIDA_Clone@4 @ 0x69CB319C (_HIDA_Clone@4.c)
 */

int __fastcall DataObj_CopyHIDA(CIDLDataObj *a1, int *a2)
{
  signed int v4; // esi
  int v5; // esi
  int v6; // ecx
  struct tagSTGMEDIUM *v8; // [esp+0h] [ebp-18h]
  struct _IDA **v9; // [esp+4h] [ebp-14h]
  STGMEDIUM v10; // [esp+8h] [ebp-10h] BYREF
  int v11; // [esp+14h] [ebp-4h] BYREF

  *a2 = 0;
  _InitClipboardFormats();
  v4 = SHGetItemArrayFromDataObjEx(a1, &v10, &v11, v8, v9);
  if ( v4 >= 0 )
  {
    v5 = HIDA_Clone(v10.hBitmap);
    *a2 = v5;
    ReleaseStgMediumHGLOBAL(v6, &v10);
    return v5 != 0 ? 0 : -2147024882;
  }
  return v4;
}
