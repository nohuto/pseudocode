/*
 * XREFs of ?_GetILIndexFromItem@@YGJPAUIShellFolder@@PBU_ITEMID_CHILD@@IPAH@Z @ 0x6995ED33
 * Callers:
 *     _SHMapPIDLToSystemImageListIndex@12 @ 0x698AA870 (_SHMapPIDLToSystemImageListIndex@12.c)
 *     ?_GetFileInfoSections@@YGKPBU_ITEMIDLIST_ABSOLUTE@@PAU_SHFILEINFOW@@I@Z @ 0x69913AAA (-_GetFileInfoSections@@YGKPBU_ITEMIDLIST_ABSOLUTE@@PAU_SHFILEINFOW@@I@Z.c)
 *     _SHGetIconIndexFromPIDL@20 @ 0x69915310 (_SHGetIconIndexFromPIDL@20.c)
 * Callees:
 *     ?__empty_global_delete@@YAXPAXI@Z @ 0x698A8FD0 (-__empty_global_delete@@YAXPAXI@Z.c)
 *     ?GetExtractIconW@@YGJPAUIShellFolder@@PBU_ITEMID_CHILD@@IPAPAUIExtractIconW@@@Z @ 0x69912D2B (-GetExtractIconW@@YGJPAUIShellFolder@@PBU_ITEMID_CHILD@@IPAPAUIExtractIconW@@@Z.c)
 *     ?Shell_GetStockImageIndex@@YGHW4SHSTOCKICONID@@@Z @ 0x6991E221 (-Shell_GetStockImageIndex@@YGHW4SHSTOCKICONID@@@Z.c)
 *     ?_GetILIndexGivenPXIcon@@YGJPAUPXICONPARAMS@@PAH@Z @ 0x6995EDCF (-_GetILIndexGivenPXIcon@@YGJPAUPXICONPARAMS@@PAH@Z.c)
 *     @__security_check_cookie@4 @ 0x6997BDB0 (@__security_check_cookie@4.c)
 */

HRESULT __userpurge _GetILIndexFromItem@<eax>(
        const ITEMIDLIST *a1@<edx>,
        IShellFolder *a2@<ecx>,
        struct IShellFolder *a3,
        const struct _ITEMID_CHILD *a4,
        unsigned int a5,
        int *a6)
{
  HRESULT IconW; // edi
  unsigned int v10; // [esp+0h] [ebp-38h]
  struct PXICONPARAMS *v11; // [esp+0h] [ebp-38h]
  struct IExtractIconW **v12; // [esp+4h] [ebp-34h]
  int *v13; // [esp+4h] [ebp-34h]
  void *v14[9]; // [esp+10h] [ebp-28h] BYREF

  *(_DWORD *)a4 = Shell_GetStockImageIndex();
  if ( ((unsigned __int16)a3 & 0x4000) != 0 )
    return -2147483638;
  v14[7] = a2;
  memset(v14, 0, 20);
  v14[6] = 0;
  v14[5] = (void *)((unsigned int)a3 | 2);
  v14[8] = (void *)a1;
  IconW = GetExtractIconW(
            a1,
            a2,
            (struct IShellFolder *)((unsigned int)a3 | 2),
            (const struct _ITEMID_CHILD *)v14,
            v10,
            v12);
  if ( IconW >= 0 )
  {
    IconW = _GetILIndexGivenPXIcon(v11, v13);
    (*(void (__thiscall **)(_DWORD, void *))(*(_DWORD *)v14[0] + 8))(*(_DWORD *)(*(_DWORD *)v14[0] + 8), v14[0]);
  }
  return IconW;
}
