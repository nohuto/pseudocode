/*
 * XREFs of _SHCreateFileDataObject@20 @ 0x69AC8080
 * Callers:
 *     ?TryFileDataObject@@YGJPBU_ITEMIDLIST_ABSOLUTE@@IPBQBU_ITEMIDLIST_RELATIVE@@PAUIDataObject@@ABU_GUID@@PAPAX@Z @ 0x698B3307 (-TryFileDataObject@@YGJPBU_ITEMIDLIST_ABSOLUTE@@IPBQBU_ITEMIDLIST_RELATIVE@@PAUIDataObject@@ABU_.c)
 *     ?SetSelection@CDefFolderMenu@@UAGJPAUIShellItemArray@@@Z @ 0x69A77310 (-SetSelection@CDefFolderMenu@@UAGJPAUIShellItemArray@@@Z.c)
 *     ?InvokeVerbsOnItems@@YGJPAUHWND__@@PBDPBQBU_ITEMIDLIST_ABSOLUTE@@IPAUIUnknown@@@Z @ 0x69A9A6D9 (-InvokeVerbsOnItems@@YGJPAUHWND__@@PBDPBQBU_ITEMIDLIST_ABSOLUTE@@IPAUIUnknown@@@Z.c)
 *     ?GetUIObjectOf@CMergedFolder@@UAGJPAUHWND__@@IPBQBU_ITEMID_CHILD@@ABU_GUID@@PAIPAPAX@Z @ 0x69B63EB0 (-GetUIObjectOf@CMergedFolder@@UAGJPAUHWND__@@IPBQBU_ITEMID_CHILD@@ABU_GUID@@PAIPAPAX@Z.c)
 *     ?GetUIObjectOf@CResultsFolder@@UAGJPAUHWND__@@IPBQBU_ITEMID_CHILD@@ABU_GUID@@PAIPAPAX@Z @ 0x69BB2E50 (-GetUIObjectOf@CResultsFolder@@UAGJPAUHWND__@@IPBQBU_ITEMID_CHILD@@ABU_GUID@@PAIPAPAX@Z.c)
 *     ?_GetDataObject@CLocationFolderUI@@AAEJPAUHWND__@@IPBQBU_ITEMID_CHILD@@ABU_GUID@@PAPAX@Z @ 0x69CA392E (-_GetDataObject@CLocationFolderUI@@AAEJPAUHWND__@@IPBQBU_ITEMID_CHILD@@ABU_GUID@@PAPAX@Z.c)
 * Callees:
 *     ??2@YAPAXIABUnothrow_t@std@@@Z @ 0x6997C03D (--2@YAPAXIABUnothrow_t@std@@@Z.c)
 *     ??0CFSIDLData@@QAE@PBU_ITEMIDLIST_ABSOLUTE@@IPBQBU_ITEMIDLIST_RELATIVE@@PAUIDataObject@@@Z @ 0x69AC63BF (--0CFSIDLData@@QAE@PBU_ITEMIDLIST_ABSOLUTE@@IPBQBU_ITEMIDLIST_RELATIVE@@PAUIDataObject@@@Z.c)
 */

int __stdcall SHCreateFileDataObject(
        struct _ITEMIDLIST_ABSOLUTE *a1,
        unsigned int a2,
        struct _ITEMIDLIST_RELATIVE **a3,
        struct IDataObject *a4,
        CFSIDLData **a5)
{
  CFSIDLData *v5; // eax
  CFSIDLData *v6; // ecx

  v5 = (CFSIDLData *)operator new(0x4B4u);
  if ( v5 )
    v6 = CFSIDLData::CFSIDLData(v5, a1, a2, a3, a4);
  else
    v6 = 0;
  *a5 = v6;
  return v6 != 0 ? 0 : -2147024882;
}
