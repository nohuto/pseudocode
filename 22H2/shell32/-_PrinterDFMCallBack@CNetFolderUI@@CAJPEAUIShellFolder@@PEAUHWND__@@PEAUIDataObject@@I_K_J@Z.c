/*
 * XREFs of ?_PrinterDFMCallBack@CNetFolderUI@@CAJPEAUIShellFolder@@PEAUHWND__@@PEAUIDataObject@@I_K_J@Z @ 0x18047A940
 * Callers:
 *     <none>
 * Callees:
 *     ?IDA_GetIDListPtr@@YAPEFBU_ITEMIDLIST_RELATIVE@@PEBU_IDA@@I@Z @ 0x180006B14 (-IDA_GetIDListPtr@@YAPEFBU_ITEMIDLIST_RELATIVE@@PEBU_IDA@@I@Z.c)
 *     ?SHGetItemArrayFromDataObj@@YAJPEAUIDataObject@@PEAUtagSTGMEDIUM@@PEAPEAU_IDA@@@Z @ 0x180006B38 (-SHGetItemArrayFromDataObj@@YAJPEAUIDataObject@@PEAUtagSTGMEDIUM@@PEAPEAU_IDA@@@Z.c)
 *     __security_check_cookie @ 0x180113DD0 (__security_check_cookie.c)
 *     SHInvokePrinterCommandW @ 0x1801FC8D0 (SHInvokePrinterCommandW.c)
 *     ?HandleStandardDFM@@YAJPEAUHINSTANCE__@@I_K_JPEBUICIVERBTOIDMAP@@@Z @ 0x180250CDC (-HandleStandardDFM@@YAJPEAUHINSTANCE__@@I_K_JPEBUICIVERBTOIDMAP@@@Z.c)
 *     CDefFolderMenu_MergeMenu @ 0x180253970 (CDefFolderMenu_MergeMenu.c)
 *     ?IsPrintShare@CNetFolderUI@@SAHPEBUIDNETRESOURCE@@@Z @ 0x18047A264 (-IsPrintShare@CNetFolderUI@@SAHPEBUIDNETRESOURCE@@@Z.c)
 *     ?_CopyResName@CNetFolderUI@@CAPEAGPEBUIDNETRESOURCE@@PEAGI@Z @ 0x18047A548 (-_CopyResName@CNetFolderUI@@CAPEAGPEBUIDNETRESOURCE@@PEAGI@Z.c)
 */

__int64 __fastcall CNetFolderUI::_PrinterDFMCallBack(
        struct IShellFolder *a1,
        HWND a2,
        struct IDataObject *a3,
        unsigned int a4,
        unsigned __int64 a5,
        WCHAR *a6)
{
  unsigned int v6; // ebx
  UINT v8; // edi
  struct _IDA *v9; // rbp
  BOOL fModal; // r14d
  UINT v11; // esi
  const struct IDNETRESOURCE *IDListPtr; // rax
  const struct IDNETRESOURCE *v13; // rcx
  struct _IDA *v15; // [rsp+30h] [rbp-268h] BYREF
  struct tagSTGMEDIUM v16; // [rsp+38h] [rbp-260h] BYREF
  WCHAR Buf1[264]; // [rsp+50h] [rbp-248h] BYREF

  v6 = 0;
  if ( a4 == 1 )
    return 1;
  v8 = 2;
  switch ( a4 )
  {
    case 2u:
      v6 = 1;
      if ( (a5 == 25 || a5 == 15) && SHGetItemArrayFromDataObj(a3, &v16, &v15) >= 0 )
      {
        v9 = v15;
        fModal = 0;
        if ( a5 == 25 )
          v8 = 5;
        else
          LOBYTE(fModal) = v15->cidl > 1;
        v11 = 0;
        if ( v15->cidl )
        {
          do
          {
            IDListPtr = IDA_GetIDListPtr(v9, v11);
            if ( CNetFolderUI::IsPrintShare(IDListPtr) )
            {
              CNetFolderUI::_CopyResName(v13, Buf1);
              SHInvokePrinterCommandW(a2, v8, Buf1, 0LL, fModal);
            }
            ++v11;
          }
          while ( v11 < v9->cidl );
        }
      }
      break;
    case 5u:
      goto LABEL_15;
    case 9u:
      return (unsigned int)HandleStandardDFM(
                             (HINSTANCE)&stru_1805FBDA0,
                             a4,
                             (WCHAR *)a5,
                             a6,
                             (const struct ICIVERBTOIDMAP *)&stru_1805FBDA0);
    case 0xAu:
      if ( a3 )
      {
        CDefFolderMenu_MergeMenu(g_hinst, 233, 0, (__int64)a6);
        if ( (a5 & 0x20) == 0 )
          SetMenuDefaultItem(*(HMENU *)a6, 0, 0x400u);
      }
      break;
    case 0xBu:
LABEL_15:
      v6 = HandleStandardDFM(
             (HINSTANCE)&stru_1805FBDA0,
             a4,
             (WCHAR *)a5,
             a6,
             (const struct ICIVERBTOIDMAP *)&stru_1805FBDA0);
      if ( v6 != 1 )
        return v6;
      if ( (unsigned __int16)a5 < 0xFFFBu || (unsigned __int16)a5 > 0xFFFCu )
        return (unsigned int)-2147467259;
      return 1;
    case 0xDu:
      return (unsigned int)HandleStandardDFM(
                             (HINSTANCE)&stru_1805FBDA0,
                             a4,
                             (WCHAR *)a5,
                             a6,
                             (const struct ICIVERBTOIDMAP *)&stru_1805FBDA0);
    default:
      if ( a4 <= 0xE || a4 > 0x10 )
        return (unsigned int)-2147467263;
      goto LABEL_15;
  }
  return v6;
}
