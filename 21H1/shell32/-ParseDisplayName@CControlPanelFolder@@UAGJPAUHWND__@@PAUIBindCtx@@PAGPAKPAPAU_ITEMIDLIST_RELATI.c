/*
 * XREFs of ?ParseDisplayName@CControlPanelFolder@@UAGJPAUHWND__@@PAUIBindCtx@@PAGPAKPAPAU_ITEMIDLIST_RELATIVE@@3@Z @ 0x69BAA0A0
 * Callers:
 *     <none>
 * Callees:
 *     ?GetAttributesOf@CControlPanelFolder@@UAGJIPBQBU_ITEMID_CHILD@@PAK@Z @ 0x69BA99E0 (-GetAttributesOf@CControlPanelFolder@@UAGJIPBQBU_ITEMID_CHILD@@PAK@Z.c)
 *     ?GetPidlFromCanonicalName@@YGJPBGPAPAU_ITEMID_CHILD@@@Z @ 0x69BA9BCB (-GetPidlFromCanonicalName@@YGJPBGPAPAU_ITEMID_CHILD@@@Z.c)
 *     ?_GetPidlFromAppletId@CControlPanelFolder@@AAEJPBGPAPAU_ITEMID_CHILD@@@Z @ 0x69BAA3FA (-_GetPidlFromAppletId@CControlPanelFolder@@AAEJPBGPAPAU_ITEMID_CHILD@@@Z.c)
 */

int __stdcall CControlPanelFolder::ParseDisplayName(
        CControlPanelFolder *this,
        HWND a2,
        struct IBindCtx *a3,
        unsigned __int16 *a4,
        unsigned int *a5,
        struct _ITEMIDLIST_RELATIVE **a6,
        unsigned int *a7)
{
  int result; // eax
  unsigned int v8; // [esp+4h] [ebp-8h] BYREF
  struct _ITEMID_CHILD *v9; // [esp+8h] [ebp-4h] BYREF

  result = -2147024809;
  if ( a6 )
  {
    *a6 = 0;
    if ( a4 )
    {
      result = GetPidlFromCanonicalName(a4, (const unsigned __int16 *)a6);
      if ( result >= 0
        || (result = CControlPanelFolder::_GetPidlFromAppletId((CControlPanelFolder *)((char *)this - 16), a4, a6),
            result >= 0) )
      {
        if ( *a6 )
        {
          v9 = *a6;
          v8 = 0x1000000;
          result = CControlPanelFolder::GetAttributesOf(this, 1u, &v9, &v8);
          if ( result >= 0 )
          {
            if ( a7 )
            {
              if ( *a7 )
                return CControlPanelFolder::GetAttributesOf(this, 1u, &v9, a7);
            }
          }
        }
      }
    }
  }
  return result;
}
