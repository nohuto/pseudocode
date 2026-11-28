/*
 * XREFs of ?QueryInterface@CFilePickerController@@UAGJABU_GUID@@PAPAX@Z @ 0x10338200
 * Callers:
 *     ?QueryInterface@CFilePickerController@@W3AGJABU_GUID@@PAPAX@Z @ 0x10160410 (-QueryInterface@CFilePickerController@@W3AGJABU_GUID@@PAPAX@Z.c)
 *     ?QueryInterface@CFilePickerController@@W7AGJABU_GUID@@PAPAX@Z @ 0x10160420 (-QueryInterface@CFilePickerController@@W7AGJABU_GUID@@PAPAX@Z.c)
 *     ?QueryInterface@CFilePickerController@@WBA@AGJABU_GUID@@PAPAX@Z @ 0x10160430 (-QueryInterface@CFilePickerController@@WBA@AGJABU_GUID@@PAPAX@Z.c)
 *     ?QueryInterface@CFilePickerController@@WBI@AGJABU_GUID@@PAPAX@Z @ 0x10160440 (-QueryInterface@CFilePickerController@@WBI@AGJABU_GUID@@PAPAX@Z.c)
 *     ?QueryInterface@CFilePickerController@@WBM@AGJABU_GUID@@PAPAX@Z @ 0x10160450 (-QueryInterface@CFilePickerController@@WBM@AGJABU_GUID@@PAPAX@Z.c)
 *     ?QueryInterface@CFilePickerController@@WCA@AGJABU_GUID@@PAPAX@Z @ 0x10160460 (-QueryInterface@CFilePickerController@@WCA@AGJABU_GUID@@PAPAX@Z.c)
 *     ?QueryInterface@CFilePickerController@@WCE@AGJABU_GUID@@PAPAX@Z @ 0x10160470 (-QueryInterface@CFilePickerController@@WCE@AGJABU_GUID@@PAPAX@Z.c)
 *     ?QueryInterface@CFilePickerController@@WCM@AGJABU_GUID@@PAPAX@Z @ 0x10160480 (-QueryInterface@CFilePickerController@@WCM@AGJABU_GUID@@PAPAX@Z.c)
 *     ?QueryInterface@CFilePickerController@@WDA@AGJABU_GUID@@PAPAX@Z @ 0x10160490 (-QueryInterface@CFilePickerController@@WDA@AGJABU_GUID@@PAPAX@Z.c)
 *     ?QueryInterface@CFilePickerController@@WDE@AGJABU_GUID@@PAPAX@Z @ 0x101604A0 (-QueryInterface@CFilePickerController@@WDE@AGJABU_GUID@@PAPAX@Z.c)
 *     ?QueryInterface@CFilePickerController@@WDM@AGJABU_GUID@@PAPAX@Z @ 0x101604B0 (-QueryInterface@CFilePickerController@@WDM@AGJABU_GUID@@PAPAX@Z.c)
 *     ?QueryInterface@CFilePickerController@@WEA@AGJABU_GUID@@PAPAX@Z @ 0x101604C0 (-QueryInterface@CFilePickerController@@WEA@AGJABU_GUID@@PAPAX@Z.c)
 *     ?QueryInterface@CFilePickerController@@WEE@AGJABU_GUID@@PAPAX@Z @ 0x101604D0 (-QueryInterface@CFilePickerController@@WEE@AGJABU_GUID@@PAPAX@Z.c)
 *     ?QueryInterface@CFilePickerController@@WEI@AGJABU_GUID@@PAPAX@Z @ 0x101604E0 (-QueryInterface@CFilePickerController@@WEI@AGJABU_GUID@@PAPAX@Z.c)
 *     ?QueryInterface@CFilePickerController@@WEM@AGJABU_GUID@@PAPAX@Z @ 0x101604F0 (-QueryInterface@CFilePickerController@@WEM@AGJABU_GUID@@PAPAX@Z.c)
 *     ?QueryInterface@CFilePickerController@@WM@AGJABU_GUID@@PAPAX@Z @ 0x10160500 (-QueryInterface@CFilePickerController@@WM@AGJABU_GUID@@PAPAX@Z.c)
 * Callees:
 *     ?IsEqualGUID@@YGHABU_GUID@@0@Z @ 0x100A7765 (-IsEqualGUID@@YGHABU_GUID@@0@Z.c)
 *     ??$AsIID@V?$RuntimeClassImpl@U?$RuntimeClassFlags@$01@WRL@Microsoft@@$00$0A@$0A@U?$Implements@U?$RuntimeClassFlags@$01@WRL@Microsoft@@UIFilePickerInternal@@UIShellItemFilter@@UIFileDialogEvents@@UICompositionManager@@UICachedFileUpdaterHost@@@23@VCPickerController@@@Details@WRL@Microsoft@@@?$RuntimeClassBaseT@$01@Details@WRL@Microsoft@@KGJPAV?$RuntimeClassImpl@U?$RuntimeClassFlags@$01@WRL@Microsoft@@$00$0A@$0A@U?$Implements@U?$RuntimeClassFlags@$01@WRL@Microsoft@@UIFilePickerInternal@@UIShellItemFilter@@UIFileDialogEvents@@UICompositionManager@@UICachedFileUpdaterHost@@@23@VCPickerController@@@123@ABU_GUID@@PAPAX@Z @ 0x1032DB8D (--$AsIID@V-$RuntimeClassImpl@U-$RuntimeClassFlags@$01@WRL@Microsoft@@$00$0A@$0A@U-$I_ea_1032DB8D.c)
 */

int __stdcall CFilePickerController::QueryInterface(CFilePickerController *this, struct _GUID *a2, void **a3)
{
  const struct _GUID *v4; // [esp+0h] [ebp-4h]
  const struct _GUID *savedregs; // [esp+4h] [ebp+0h]

  *a3 = 0;
  if ( !IsEqualGUID(v4, savedregs) || **((_DWORD **)this + 38) == 3 )
    return Microsoft::WRL::Details::RuntimeClassBaseT<2>::AsIID<Microsoft::WRL::Details::RuntimeClassImpl<Microsoft::WRL::RuntimeClassFlags<2>,1,0,0,Microsoft::WRL::Implements<Microsoft::WRL::RuntimeClassFlags<2>,IFilePickerInternal,IShellItemFilter,IFileDialogEvents,ICompositionManager,ICachedFileUpdaterHost>,CPickerController>>(
             (int)this,
             a2,
             a3);
  else
    return -2147467262;
}
