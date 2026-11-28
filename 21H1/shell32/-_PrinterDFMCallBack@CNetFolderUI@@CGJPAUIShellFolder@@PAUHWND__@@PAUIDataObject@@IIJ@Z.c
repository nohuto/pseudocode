/*
 * XREFs of ?_PrinterDFMCallBack@CNetFolderUI@@CGJPAUIShellFolder@@PAUHWND__@@PAUIDataObject@@IIJ@Z @ 0x69C25400
 * Callers:
 *     <none>
 * Callees:
 *     _CDefFolderMenu_MergeMenu@16 @ 0x6994A870 (_CDefFolderMenu_MergeMenu@16.c)
 *     ?_InitClipboardFormats@@YGXXZ @ 0x699608BB (-_InitClipboardFormats@@YGXXZ.c)
 *     ?SHGetItemArrayFromDataObjEx@@YGJPAUIDataObject@@GPAUtagSTGMEDIUM@@PAPAU_IDA@@@Z @ 0x69960933 (-SHGetItemArrayFromDataObjEx@@YGJPAUIDataObject@@GPAUtagSTGMEDIUM@@PAPAU_IDA@@@Z.c)
 *     @__security_check_cookie@4 @ 0x6997BDB0 (@__security_check_cookie@4.c)
 *     ?IDA_GetChildIDListPtr@@YGPBU_ITEMID_CHILD@@PBU_IDA@@I@Z @ 0x69A2A072 (-IDA_GetChildIDListPtr@@YGPBU_ITEMID_CHILD@@PBU_IDA@@I@Z.c)
 *     _SHInvokePrinterCommandW@20 @ 0x69A366B0 (_SHInvokePrinterCommandW@20.c)
 *     ?HandleStandardDFM@@YGJPAUHINSTANCE__@@IIJPBUICIVERBTOIDMAP@@@Z @ 0x69A7649C (-HandleStandardDFM@@YGJPAUHINSTANCE__@@IIJPBUICIVERBTOIDMAP@@@Z.c)
 *     ?IsPrintShare@CNetFolderUI@@SGHPBUIDNETRESOURCE@@@Z @ 0x69C24E7D (-IsPrintShare@CNetFolderUI@@SGHPBUIDNETRESOURCE@@@Z.c)
 *     ?_CopyResName@CNetFolderUI@@CGPAGPBUIDNETRESOURCE@@PAGI@Z @ 0x69C25072 (-_CopyResName@CNetFolderUI@@CGPAGPBUIDNETRESOURCE@@PAGI@Z.c)
 */

HRESULT __stdcall CNetFolderUI::_PrinterDFMCallBack(
        IShellFolder *psf,
        HWND hwnd,
        IDataObject *pdtobj,
        UINT uMsg,
        WPARAM wParam,
        LPARAM lParam)
{
  int v6; // esi
  unsigned int *v7; // ebx
  bool v8; // cf
  unsigned int v9; // edi
  const struct _ITEMID_CHILD *ChildIDListPtr; // eax
  const struct IDNETRESOURCE *v11; // ecx
  struct tagSTGMEDIUM *v13; // [esp+0h] [ebp-234h]
  unsigned __int16 *v14; // [esp+0h] [ebp-234h]
  const struct ICIVERBTOIDMAP *v15; // [esp+4h] [ebp-230h]
  unsigned int v16; // [esp+4h] [ebp-230h]
  BOOL fModal; // [esp+14h] [ebp-220h]
  UINT uAction; // [esp+18h] [ebp-21Ch] BYREF
  STGMEDIUM v19; // [esp+1Ch] [ebp-218h] BYREF
  WCHAR Buf1[260]; // [esp+28h] [ebp-20Ch] BYREF

  v6 = 0;
  if ( uMsg > 0xA )
  {
    if ( uMsg != 11 )
    {
      if ( uMsg == 13 )
        return HandleStandardDFM(
                 uMsg,
                 (HINSTANCE)wParam,
                 (char *)HIDWORD(wParam),
                 (unsigned __int16 *)&off_6982A0F0,
                 (int)v13,
                 v15);
      if ( uMsg <= 0xE || uMsg > 0x10 )
        return -2147467263;
    }
    goto LABEL_28;
  }
  switch ( uMsg )
  {
    case 0xAu:
      if ( pdtobj )
      {
        CDefFolderMenu_MergeMenu(g_hinst, 233, 0, SHIDWORD(wParam));
        if ( (wParam & 0x20) == 0 )
          SetMenuDefaultItem(*(HMENU *)HIDWORD(wParam), 0, 0x400u);
      }
      break;
    case 1u:
      return 1;
    case 2u:
      v6 = 1;
      if ( (_DWORD)wParam == 25 || (_DWORD)wParam == 15 )
      {
        _InitClipboardFormats();
        if ( (SHGetItemArrayFromDataObjEx((CIDLDataObj *)pdtobj, &v19, &uAction, v13, (struct _IDA **)v15) & 0x80000000) == 0 )
        {
          fModal = 0;
          v7 = (unsigned int *)uAction;
          if ( (_DWORD)wParam == 25 )
          {
            uAction = 5;
          }
          else
          {
            v8 = *(_DWORD *)uAction > 1u;
            uAction = 2;
            fModal = v8;
          }
          v9 = 0;
          if ( *v7 )
          {
            do
            {
              ChildIDListPtr = IDA_GetChildIDListPtr(v7, v9);
              if ( CNetFolderUI::IsPrintShare(ChildIDListPtr) )
              {
                CNetFolderUI::_CopyResName((char *)Buf1, (int)v11, (unsigned int)v7, v11, v14, v16);
                SHInvokePrinterCommandW(hwnd, uAction, Buf1, 0, fModal);
              }
              ++v9;
            }
            while ( v9 < *v7 );
            return 1;
          }
        }
      }
      break;
    case 5u:
LABEL_28:
      v6 = HandleStandardDFM(
             uMsg,
             (HINSTANCE)wParam,
             (char *)HIDWORD(wParam),
             (unsigned __int16 *)&off_6982A0F0,
             (int)v13,
             v15);
      if ( v6 == 1 )
      {
        if ( (unsigned __int16)wParam < 0xFFFBu )
          return -2147467259;
        v6 = 1;
        if ( (unsigned __int16)wParam > 0xFFFCu )
          return -2147467259;
      }
      return v6;
    case 9u:
      return HandleStandardDFM(
               uMsg,
               (HINSTANCE)wParam,
               (char *)HIDWORD(wParam),
               (unsigned __int16 *)&off_6982A0F0,
               (int)v13,
               v15);
    default:
      return -2147467263;
  }
  return v6;
}
