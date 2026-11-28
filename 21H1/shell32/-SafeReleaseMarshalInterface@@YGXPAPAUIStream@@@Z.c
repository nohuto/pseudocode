/*
 * XREFs of ?SafeReleaseMarshalInterface@@YGXPAPAUIStream@@@Z @ 0x69A76E22
 * Callers:
 *     ?InvokeCommand@CDefFolderMenu@@UAGJPAU_CMINVOKECOMMANDINFO@@@Z @ 0x69905BA0 (-InvokeCommand@CDefFolderMenu@@UAGJPAU_CMINVOKECOMMANDINFO@@@Z.c)
 *     ?_StartExtractionThread@CDragDropHelper@@AAEXXZ @ 0x69A9196D (-_StartExtractionThread@CDragDropHelper@@AAEXXZ.c)
 *     ?Drop@CDrivesDropTarget@@UAGJPAUIDataObject@@KU_POINTL@@PAK@Z @ 0x69ADAD30 (-Drop@CDrivesDropTarget@@UAGJPAUIDataObject@@KU_POINTL@@PAK@Z.c)
 *     ?_LaunchThread@CBitBucket@@AAEJPAUHWND__@@PAUIDataObject@@IPBUDFMICS@@@Z @ 0x69AF553B (-_LaunchThread@CBitBucket@@AAEJPAUHWND__@@PAUIDataObject@@IPBUDFMICS@@@Z.c)
 *     ?Invoke@CDiscImageMountVerb@@UAGJPAUIShellItemArray@@PAUIBindCtx@@@Z @ 0x69B949C0 (-Invoke@CDiscImageMountVerb@@UAGJPAUIShellItemArray@@PAUIBindCtx@@@Z.c)
 *     ?_AddToRegistrationList@CItemHandlerCache@@AAEJPAUIShellItem@@H@Z @ 0x69BB0330 (-_AddToRegistrationList@CItemHandlerCache@@AAEJPAUIShellItem@@H@Z.c)
 *     ?_BeginAction@CProgressDialog@@AAEJK@Z @ 0x69BC0FE4 (-_BeginAction@CProgressDialog@@AAEJK@Z.c)
 *     ?PostLoadFileMessageToBGThread@CRichPreviewThreadData@@QAEJPAUIShellItem@@K@Z @ 0x69C6448A (-PostLoadFileMessageToBGThread@CRichPreviewThreadData@@QAEJPAUIShellItem@@K@Z.c)
 *     _SHInvokeCommandOnBackgroundThread@28 @ 0x69CB77F5 (_SHInvokeCommandOnBackgroundThread@28.c)
 * Callees:
 *     ?__empty_global_delete@@YAXPAXI@Z @ 0x698A8FD0 (-__empty_global_delete@@YAXPAXI@Z.c)
 */

void __thiscall SafeReleaseMarshalInterface(IStream **this)
{
  IStream *v1; // esi

  v1 = *this;
  *this = 0;
  if ( v1 )
  {
    CoReleaseMarshalData(v1);
    ((void (__thiscall *)(ULONG (__cdecl *)(IUnknown *__hidden), IStream *))v1->Release)(v1->Release, v1);
  }
}
