/*
 * XREFs of ?_GenerateDialogTitle@CCopyMoveToMenu@@AAEXPAGI@Z @ 0x69C746E6
 * Callers:
 *     ?InvokeCommand@CCopyMoveToMenu@@UAGJPAU_CMINVOKECOMMANDINFO@@@Z @ 0x69C73D10 (-InvokeCommand@CCopyMoveToMenu@@UAGJPAU_CMINVOKECOMMANDINFO@@@Z.c)
 * Callees:
 *     ?SHGetNameAndFlagsW@@YGJPBU_ITEMIDLIST_ABSOLUTE@@KPAGIPAK@Z @ 0x69913240 (-SHGetNameAndFlagsW@@YGJPBU_ITEMIDLIST_ABSOLUTE@@KPAGIPAK@Z.c)
 *     ?DataObj_GetIDList@@YGJPAUIDataObject@@W4DATAOBJ_GET_ITEM_FLAGS@@PAPAU_ITEMIDLIST_ABSOLUTE@@@Z @ 0x699607FA (-DataObj_GetIDList@@YGJPAUIDataObject@@W4DATAOBJ_GET_ITEM_FLAGS@@PAPAU_ITEMIDLIST_ABSOLUTE@@@Z.c)
 *     @__security_check_cookie@4 @ 0x6997BDB0 (@__security_check_cookie@4.c)
 *     ?DataObj_GetHIDACount@@YGIPAUIDataObject@@@Z @ 0x69A8E98F (-DataObj_GetHIDACount@@YGIPAUIDataObject@@@Z.c)
 */

void __thiscall CCopyMoveToMenu::_GenerateDialogTitle(
        CCopyMoveToMenu *this,
        unsigned __int16 *lpBuffer,
        unsigned int a3)
{
  CIDLDataObj *v4; // ecx
  int HIDACount; // eax
  enum DATAOBJ_GET_ITEM_FLAGS v6; // [esp+0h] [ebp-3B8h]
  unsigned int v7; // [esp+0h] [ebp-3B8h]
  struct _ITEMIDLIST_ABSOLUTE **v8; // [esp+4h] [ebp-3B4h]
  unsigned int *v9; // [esp+4h] [ebp-3B4h]
  va_list v10; // [esp+10h] [ebp-3A8h] BYREF
  va_list Arguments; // [esp+14h] [ebp-3A4h] BYREF
  WCHAR pszBuf[260]; // [esp+18h] [ebp-3A0h] BYREF
  WCHAR Buffer[202]; // [esp+220h] [ebp-198h] BYREF

  *lpBuffer = 0;
  v4 = (CIDLDataObj *)*((_DWORD *)this + 8);
  if ( v4 )
  {
    HIDACount = DataObj_GetHIDACount(v4);
    if ( HIDACount <= 1 )
    {
      if ( HIDACount == 1 )
      {
        if ( DataObj_GetIDList(0, *((_DWORD *)this + 8), (LPITEMIDLIST *)&Arguments, v6, v8) >= 0 )
        {
          if ( SHGetNameAndFlagsW((IBindCtx_vtbl *)1, (const ITEMIDLIST *)Arguments, pszBuf, 0x104u, 0, v7, v9) >= 0 )
          {
            v10 = (va_list)pszBuf;
            if ( LoadStringW(g_hinst, (*((_DWORD *)this + 6) != 0) + 30375, Buffer, 200) )
              FormatMessageW(0x2400u, Buffer, 0, 0, lpBuffer, 0x1CCu, &v10);
          }
          CoTaskMemFree(Arguments);
        }
      }
      else
      {
        LoadStringW(g_hinst, (*((_DWORD *)this + 6) != 0) + 30306, lpBuffer, 460);
      }
    }
    else
    {
      Arguments = (va_list)HIDACount;
      if ( LoadStringW(g_hinst, (*((_DWORD *)this + 6) != 0) + 30377, Buffer, 200) > 0 )
        FormatMessageW(0x2400u, Buffer, 0, 0, lpBuffer, 0x1CCu, &Arguments);
    }
  }
}
