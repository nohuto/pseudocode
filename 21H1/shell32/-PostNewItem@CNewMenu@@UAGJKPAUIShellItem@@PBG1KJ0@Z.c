/*
 * XREFs of ?PostNewItem@CNewMenu@@UAGJKPAUIShellItem@@PBG1KJ0@Z @ 0x69C78030
 * Callers:
 *     <none>
 * Callees:
 *     _SHGetIDListFromObject@8 @ 0x6993B9C0 (_SHGetIDListFromObject@8.c)
 *     @__security_check_cookie@4 @ 0x6997BDB0 (@__security_check_cookie@4.c)
 *     ?_SelectAndPostProcess@CNewMenu@@AAEJPAUHWND__@@PBU_ITEMIDLIST_ABSOLUTE@@HPAUINewObjectHandler@@@Z @ 0x69C7C222 (-_SelectAndPostProcess@CNewMenu@@AAEJPAUHWND__@@PBU_ITEMIDLIST_ABSOLUTE@@HPAUINewObjectHandler@@.c)
 */

HRESULT __stdcall CNewMenu::PostNewItem(
        HWND *this,
        unsigned int a2,
        struct IShellItem *a3,
        const unsigned __int16 *a4,
        const unsigned __int16 *a5,
        unsigned int a6,
        HRESULT a7,
        IUnknown *punk)
{
  HRESULT v8; // edi
  LPITEMIDLIST ppidl; // [esp+8h] [ebp-8h] BYREF

  v8 = a7;
  if ( a7 >= 0 )
  {
    if ( this[14] )
    {
      if ( this[15] )
      {
        if ( this[16] )
        {
          if ( punk )
          {
            v8 = SHGetIDListFromObject(punk, &ppidl);
            if ( v8 >= 0 )
            {
              v8 = CNewMenu::_SelectAndPostProcess(
                     (CNewMenu *)(this - 5),
                     this[14],
                     (const struct _ITEMIDLIST_ABSOLUTE *)ppidl,
                     ((_DWORD)this[16][2] & 8) == 0,
                     *((struct INewObjectHandler **)this[15] + 8));
              CoTaskMemFree(ppidl);
            }
          }
        }
      }
    }
  }
  return v8;
}
