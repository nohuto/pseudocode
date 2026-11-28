/*
 * XREFs of ?_GetCaption@@YGJPAUIDataObject@@PAGI@Z @ 0x69ADF22B
 * Callers:
 *     _SHOpenPropSheetW@28 @ 0x69ADF490 (_SHOpenPropSheetW@28.c)
 * Callees:
 *     ?StringCchPrintfW@@YAJPAGIPBGZZ @ 0x699385D0 (-StringCchPrintfW@@YAJPAGIPBGZZ.c)
 *     ?_InitClipboardFormats@@YGXXZ @ 0x699608BB (-_InitClipboardFormats@@YGXXZ.c)
 *     ?SHGetItemArrayFromDataObjEx@@YGJPAUIDataObject@@GPAUtagSTGMEDIUM@@PAPAU_IDA@@@Z @ 0x69960933 (-SHGetItemArrayFromDataObjEx@@YGJPAUIDataObject@@GPAUtagSTGMEDIUM@@PAPAU_IDA@@@Z.c)
 *     ?ReleaseStgMediumHGLOBAL@@YGXPBXPAUtagSTGMEDIUM@@@Z @ 0x699609C9 (-ReleaseStgMediumHGLOBAL@@YGXPBXPAUtagSTGMEDIUM@@@Z.c)
 *     ?IDA_ILClone@@YGPAU_ITEMIDLIST_ABSOLUTE@@PBU_IDA@@I@Z @ 0x699609EB (-IDA_ILClone@@YGPAU_ITEMIDLIST_ABSOLUTE@@PBU_IDA@@I@Z.c)
 *     _SHGetNameFromIDList@12 @ 0x6996D4B0 (_SHGetNameFromIDList@12.c)
 *     @__security_check_cookie@4 @ 0x6997BDB0 (@__security_check_cookie@4.c)
 */

int __userpurge _GetCaption@<eax>(
        unsigned __int16 *a1@<edx>,
        CIDLDataObj *a2@<ecx>,
        struct IDataObject *a3,
        unsigned __int16 *a4,
        unsigned int a5)
{
  signed int v7; // eax
  int v8; // esi
  int v9; // ecx
  struct _ITEMIDLIST_ABSOLUTE *v10; // edi
  struct tagSTGMEDIUM *v12; // [esp+0h] [ebp-70h]
  struct _IDA **v13; // [esp+4h] [ebp-6Ch]
  unsigned __int16 v14[2]; // [esp+8h] [ebp-68h] BYREF
  PWSTR ppszName; // [esp+Ch] [ebp-64h] BYREF
  STGMEDIUM v16; // [esp+10h] [ebp-60h] BYREF
  WCHAR Buffer[40]; // [esp+1Ch] [ebp-54h] BYREF

  *a1 = 0;
  _InitClipboardFormats();
  v7 = SHGetItemArrayFromDataObjEx(a2, &v16, v14, v12, v13);
  v8 = 0;
  if ( v7 >= 0 )
  {
    v10 = IDA_ILClone(*(unsigned int **)v14, 0);
    if ( v10 )
    {
      if ( SHGetNameFromIDList((LPCITEMIDLIST)v10, SIGDN_NORMALDISPLAY, &ppszName) >= 0 )
      {
        LoadStringW(g_hinst, (**(_DWORD **)v14 != 1) + 8712, Buffer, 40);
        StringCchPrintfW((va_list)v10, a1, 128, Buffer, ppszName);
        CoTaskMemFree(ppszName);
      }
      CoTaskMemFree(v10);
    }
    ReleaseStgMediumHGLOBAL(v9, &v16);
  }
  if ( !*a1 )
    return -2147467259;
  return v8;
}
