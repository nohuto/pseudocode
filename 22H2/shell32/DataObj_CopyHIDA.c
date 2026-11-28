/*
 * XREFs of DataObj_CopyHIDA @ 0x180530354
 * Callers:
 *     ?_OnInvokeCommand@CEncryptionContextMenu@@MEAAJIPEAU_CMINVOKECOMMANDINFO@@@Z @ 0x180360C30 (-_OnInvokeCommand@CEncryptionContextMenu@@MEAAJIPEAU_CMINVOKECOMMANDINFO@@@Z.c)
 *     ?InitWithItems@CFilePropSheetPage@@QEAAJPEAUIShellItemArray@@PEAUIBindCtx@@@Z @ 0x180397674 (-InitWithItems@CFilePropSheetPage@@QEAAJPEAUIShellItemArray@@PEAUIBindCtx@@@Z.c)
 *     FileSystem_AddPages @ 0x1803A7D50 (FileSystem_AddPages.c)
 * Callees:
 *     ?ReleaseStgMediumHGLOBAL@@YAXPEBXPEAUtagSTGMEDIUM@@@Z @ 0x180006AD4 (-ReleaseStgMediumHGLOBAL@@YAXPEBXPEAUtagSTGMEDIUM@@@Z.c)
 *     ?SHGetItemArrayFromDataObj@@YAJPEAUIDataObject@@PEAUtagSTGMEDIUM@@PEAPEAU_IDA@@@Z @ 0x180006B38 (-SHGetItemArrayFromDataObj@@YAJPEAUIDataObject@@PEAUtagSTGMEDIUM@@PEAPEAU_IDA@@@Z.c)
 *     HIDA_Clone @ 0x18053079C (HIDA_Clone.c)
 */

int __fastcall DataObj_CopyHIDA(struct IDataObject *a1, __int64 *a2)
{
  int result; // eax
  __int64 v4; // rax
  __int64 v5; // rbx
  const void *v6; // rcx
  struct tagSTGMEDIUM v7; // [rsp+20h] [rbp-28h] BYREF
  struct _IDA *v8; // [rsp+58h] [rbp+10h] BYREF

  *a2 = 0LL;
  result = SHGetItemArrayFromDataObj(a1, &v7, &v8);
  if ( result >= 0 )
  {
    v4 = HIDA_Clone(v7.hBitmap);
    *a2 = v4;
    v5 = v4;
    ReleaseStgMediumHGLOBAL(v6, &v7);
    return v5 == 0 ? 0x8007000E : 0;
  }
  return result;
}
