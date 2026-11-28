/*
 * XREFs of ?_ItemName@CFolderItem@@AAEJIPAPAG@Z @ 0x69CC8359
 * Callers:
 *     ?get_Name@CFolderItem@@UAGJPAPAG@Z @ 0x69CC87B0 (-get_Name@CFolderItem@@UAGJPAPAG@Z.c)
 *     ?get_Path@CFolderItem@@UAGJPAPAG@Z @ 0x69CC88E0 (-get_Path@CFolderItem@@UAGJPAPAG@Z.c)
 * Callees:
 *     ?__empty_global_delete@@YAXPAXI@Z @ 0x698A8FD0 (-__empty_global_delete@@YAXPAXI@Z.c)
 *     @__security_check_cookie@4 @ 0x6997BDB0 (@__security_check_cookie@4.c)
 */

HRESULT __thiscall CFolderItem::_ItemName(LPCITEMIDLIST *this, unsigned int a2, unsigned __int16 **pbstr)
{
  unsigned __int16 *v5; // eax
  STRRET pstr; // [esp+10h] [ebp-110h] BYREF

  if ( !pbstr )
    return -2147024809;
  *pbstr = 0;
  if ( (*(int (__thiscall **)(_DWORD, _DWORD, LPCITEMIDLIST, unsigned int, STRRET *))(**(_DWORD **)((char *)&this[11][17].mkid.cb
                                                                                                  + 1)
                                                                                    + 44))(
         *(_DWORD *)(**(_DWORD **)((char *)&this[11][17].mkid.cb + 1) + 44),
         *(_DWORD *)((char *)&this[11][17].mkid.cb + 1),
         this[12],
         a2,
         &pstr) >= 0 )
    return StrRetToBSTR(&pstr, this[12], pbstr);
  v5 = SysAllocString(&pszSubIdList);
  *pbstr = v5;
  return v5 != 0 ? 1 : -2147024882;
}
