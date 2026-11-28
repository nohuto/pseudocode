/*
 * XREFs of ?SetFriendlyNameText@@YGXPBGPAVCFilePropSheetPage@@PAUIAssocInfo@@H@Z @ 0x69C3F379
 * Callers:
 *     ?_UpdateOpensWithInfo@CFilePropSheetPage@@IAEJXZ @ 0x69C3F7EE (-_UpdateOpensWithInfo@CFilePropSheetPage@@IAEJXZ.c)
 * Callees:
 *     ?__empty_global_delete@@YAXPAXI@Z @ 0x698A8FD0 (-__empty_global_delete@@YAXPAXI@Z.c)
 *     ?StringCchCopyW@@YGJPAGIPBG@Z @ 0x69935790 (-StringCchCopyW@@YGJPAGIPBG@Z.c)
 *     @__security_check_cookie@4 @ 0x6997BDB0 (@__security_check_cookie@4.c)
 *     ?ReportUsage@?$FeatureImpl@U__WilFeatureTraits_Feature_CloudFileStabilization@@@details@wil@@QAEX_NW4ReportingKind@3@I@Z @ 0x6999D454 (-ReportUsage@-$FeatureImpl@U__WilFeatureTraits_Feature_CloudFileStabilization@@@details@wil@@QAE.c)
 *     _GetFileDescription@12 @ 0x69A64A6F (_GetFileDescription@12.c)
 *     _SetDlgItemTextWithToolTip@16 @ 0x69B822BD (_SetDlgItemTextWithToolTip@16.c)
 *     ?IsPartialCloudFilePathReparsePoint@@YG_NPBG@Z @ 0x69C3F245 (-IsPartialCloudFilePathReparsePoint@@YG_NPBG@Z.c)
 *     ?SizeOpensWithTextBox@@YGXPAVCFilePropSheetPage@@HH@Z @ 0x69C3F53A (-SizeOpensWithTextBox@@YGXPAVCFilePropSheetPage@@HH@Z.c)
 */

void __userpurge SetFriendlyNameText(
        int a1@<edx>,
        const WCHAR *a2@<ecx>,
        const unsigned __int16 *a3,
        struct CFilePropSheetPage *a4,
        struct IAssocInfo *a5,
        int a6)
{
  bool v8; // al
  HWND DlgItem; // eax
  struct CFilePropSheetPage *v10; // eax
  unsigned int v11; // [esp+0h] [ebp-228h]
  const unsigned __int16 *v12; // [esp+4h] [ebp-224h]
  int v13; // [esp+10h] [ebp-218h] BYREF
  int v14; // [esp+14h] [ebp-214h] BYREF
  WCHAR Buffer[262]; // [esp+18h] [ebp-210h] BYREF

  v13 = 260;
  Buffer[0] = 0;
  if ( a3 )
  {
    if ( (*(int (__thiscall **)(_DWORD, const unsigned __int16 *, int, WCHAR *, int *))(*(_DWORD *)a3 + 24))(
           *(_DWORD *)(*(_DWORD *)a3 + 24),
           a3,
           32,
           Buffer,
           &v13) < 0 )
      LoadStringW(g_hinst, 0x711Cu, Buffer, 260);
  }
  else
  {
    v14 = 260;
    wil::details::FeatureImpl<__WilFeatureTraits_Feature_CloudFileStabilization>::ReportUsage(
      `wil::Feature<__WilFeatureTraits_Feature_CloudFileStabilization>::GetImpl'::`2'::impl,
      1u,
      0,
      0);
    v8 = IsPartialCloudFilePathReparsePoint(a2);
    if ( !a2 || !*a2 || v8 || !GetFileDescription((int)a2, (int)Buffer, (int)&v14) )
      StringCchCopyW(260, (char *)Buffer, (unsigned __int16 *)(a1 + 644), v11, v12);
  }
  SetDlgItemTextWithToolTip(*(HWND *)(a1 + 16), 13153, Buffer, (HWND *)(a1 + 640));
  DlgItem = GetDlgItem(*(HWND *)(a1 + 16), 13155);
  v10 = (struct CFilePropSheetPage *)IsWindowEnabled(DlgItem);
  SizeOpensWithTextBox(v10, v11, (int)v12);
}
