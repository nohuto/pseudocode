/*
 * XREFs of ?DoVerb@?$IOleObjectImpl@VCShellFolderViewOC@@@ATL@@UAGJJPAUtagMSG@@PAUIOleClientSite@@JPAUHWND__@@PBUtagRECT@@@Z @ 0x69C7F000
 * Callers:
 *     <none>
 * Callees:
 *     ?DoVerbHide@?$IOleObjectImpl@VCShellFolderViewOC@@@ATL@@QAEJPBUtagRECT@@PAUHWND__@@@Z @ 0x69C7F0C0 (-DoVerbHide@-$IOleObjectImpl@VCShellFolderViewOC@@@ATL@@QAEJPBUtagRECT@@PAUHWND__@@@Z.c)
 *     ?DoVerbInPlaceActivate@?$IOleObjectImpl@VCShellFolderViewOC@@@ATL@@QAEJPBUtagRECT@@PAUHWND__@@@Z @ 0x69C7F100 (-DoVerbInPlaceActivate@-$IOleObjectImpl@VCShellFolderViewOC@@@ATL@@QAEJPBUtagRECT@@PAUHWND__@@@Z.c)
 *     ?DoVerbPrimary@?$IOleObjectImpl@VCShellFolderViewOC@@@ATL@@QAEJPBUtagRECT@@PAUHWND__@@@Z @ 0x69C7F131 (-DoVerbPrimary@-$IOleObjectImpl@VCShellFolderViewOC@@@ATL@@QAEJPBUtagRECT@@PAUHWND__@@@Z.c)
 *     ?DoVerbProperties@CComControlBase@ATL@@QAEJPBUtagRECT@@PAUHWND__@@@Z @ 0x69C7F1B4 (-DoVerbProperties@CComControlBase@ATL@@QAEJPBUtagRECT@@PAUHWND__@@@Z.c)
 *     ?DoVerbUIActivate@?$IOleObjectImpl@VCShellFolderViewOC@@@ATL@@QAEJPBUtagRECT@@PAUHWND__@@@Z @ 0x69C7F32A (-DoVerbUIActivate@-$IOleObjectImpl@VCShellFolderViewOC@@@ATL@@QAEJPBUtagRECT@@PAUHWND__@@@Z.c)
 *     ?InPlaceActivate@CComControlBase@ATL@@QAEJJPBUtagRECT@@@Z @ 0x69C806B0 (-InPlaceActivate@CComControlBase@ATL@@QAEJJPBUtagRECT@@@Z.c)
 */

int __stdcall ATL::IOleObjectImpl<CShellFolderViewOC>::DoVerb(int a1, int a2, int a3, int a4, int a5, HWND a6, int a7)
{
  int v7; // ecx
  int v8; // edx
  int v9; // eax

  v7 = -2147467263;
  v8 = a1 != 0 ? a1 - 148 : 0;
  switch ( a2 )
  {
    case -7:
      v9 = ATL::CComControlBase::DoVerbProperties(
             (ATL::CComControlBase *)(v8 + 32),
             (const struct tagRECT *)0x80004001,
             a6);
      goto LABEL_9;
    case -6:
    case -2:
      goto LABEL_4;
    case -5:
      v9 = ATL::IOleObjectImpl<CShellFolderViewOC>::DoVerbInPlaceActivate(-2147467263, -2147467263);
      goto LABEL_9;
    case -4:
      v9 = ATL::IOleObjectImpl<CShellFolderViewOC>::DoVerbUIActivate(-2147467263, -2147467263);
      goto LABEL_9;
    case -3:
      v9 = ATL::IOleObjectImpl<CShellFolderViewOC>::DoVerbHide(v8 + 148, -2147467263, -2147467263);
      goto LABEL_9;
    case -1:
      v7 = ATL::CComControlBase::InPlaceActivate(
             (ATL::CComControlBase *)(v8 != -148 ? v8 + 32 : 32),
             -1,
             (const struct tagRECT *)0x80004001);
      if ( v7 >= 0 )
LABEL_4:
        v7 = 0;
      break;
    case 0:
      v9 = ATL::IOleObjectImpl<CShellFolderViewOC>::DoVerbPrimary(-2147467263, a6);
LABEL_9:
      v7 = v9;
      break;
    default:
      return v7;
  }
  return v7;
}
