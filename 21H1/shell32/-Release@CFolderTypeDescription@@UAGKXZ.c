/*
 * XREFs of ?Release@CFolderTypeDescription@@UAGKXZ @ 0x698B57D0
 * Callers:
 *     ?GetLayoutDefinitionFromItem@@YGJW4GETLAYOUTREASON@@PAUIShellItem@@PAUHWND__@@PAPAUIFrameLayoutDefinition@@@Z @ 0x698B4CB5 (-GetLayoutDefinitionFromItem@@YGJW4GETLAYOUTREASON@@PAUIShellItem@@PAUHWND__@@PAPAUIFrameLayoutD.c)
 *     ?CommitFolderType@CFSFolderViewCB@@AAEXU_GUID@@@Z @ 0x698B51B4 (-CommitFolderType@CFSFolderViewCB@@AAEXU_GUID@@@Z.c)
 *     ?GetTopViewSubKey@@YGJPBU_ITEMIDLIST_ABSOLUTE@@PAGIPAH@Z @ 0x698B5468 (-GetTopViewSubKey@@YGJPBU_ITEMIDLIST_ABSOLUTE@@PAGIPAH@Z.c)
 *     ?s_CreateInstance@CFolderTypeDescription@@SGJABU_GUID@@0PAPAX@Z @ 0x698B5566 (-s_CreateInstance@CFolderTypeDescription@@SGJABU_GUID@@0PAPAX@Z.c)
 *     ??$SafeRelease@UIFolderTypeDescription@@@@YGXPAPAUIFolderTypeDescription@@@Z @ 0x698B57AD (--$SafeRelease@UIFolderTypeDescription@@@@YGXPAPAUIFolderTypeDescription@@@Z.c)
 *     ?_Exec@CDefView@@AAEJPBU_GUID@@KKPAUtagVARIANT@@1@Z @ 0x69947B4B (-_Exec@CDefView@@AAEJPBU_GUID@@KKPAUtagVARIANT@@1@Z.c)
 *     ?Release@CFolderTypeDescription@@W3AGKXZ @ 0x699A9C70 (-Release@CFolderTypeDescription@@W3AGKXZ.c)
 * Callees:
 *     ??_GCFolderTypeDescription@@AAEPAXI@Z @ 0x69A596BD (--_GCFolderTypeDescription@@AAEPAXI@Z.c)
 */

signed __int32 __stdcall CFolderTypeDescription::Release(CFolderTypeDescription *this)
{
  signed __int32 v1; // esi

  v1 = _InterlockedDecrement((volatile signed __int32 *)this + 2);
  if ( !v1 && this )
    CFolderTypeDescription::`scalar deleting destructor'(this, (unsigned int)this);
  return v1;
}
