/*
 * XREFs of ?ParseDisplayName@CControlPanelFolder@@UEAAJPEAUHWND__@@PEAUIBindCtx@@PEAGPEAKPEAPEAU_ITEMIDLIST_RELATIVE@@3@Z @ 0x1803D94A0
 * Callers:
 *     <none>
 * Callees:
 *     ?GetAttributesOf@CControlPanelFolder@@UEAAJIPEBQEFBU_ITEMID_CHILD@@PEAK@Z @ 0x1803D8BE0 (-GetAttributesOf@CControlPanelFolder@@UEAAJIPEBQEFBU_ITEMID_CHILD@@PEAK@Z.c)
 *     ?GetPidlFromCanonicalName@@YAJPEBGPEAPEAU_ITEMID_CHILD@@@Z @ 0x1803D8E40 (-GetPidlFromCanonicalName@@YAJPEBGPEAPEAU_ITEMID_CHILD@@@Z.c)
 *     ?_GetPidlFromAppletId@CControlPanelFolder@@AEAAJPEBGPEAPEAU_ITEMID_CHILD@@@Z @ 0x1803D9AC4 (-_GetPidlFromAppletId@CControlPanelFolder@@AEAAJPEBGPEAPEAU_ITEMID_CHILD@@@Z.c)
 */

__int64 __fastcall CControlPanelFolder::ParseDisplayName(
        CControlPanelFolder *this,
        HWND a2,
        struct IBindCtx *a3,
        char *a4,
        unsigned int *a5,
        struct _ITEMIDLIST_RELATIVE **a6,
        unsigned int *a7)
{
  struct _ITEMID_CHILD **v7; // rbx
  __int64 result; // rax
  struct _ITEMID_CHILD *v11[3]; // [rsp+20h] [rbp-18h] BYREF

  v7 = a6;
  result = 2147942487LL;
  if ( a6 )
  {
    *a6 = 0LL;
    if ( a4 )
    {
      result = GetPidlFromCanonicalName(a4, v7);
      if ( (int)result >= 0
        || (result = CControlPanelFolder::_GetPidlFromAppletId(
                       (CControlPanelFolder *)((char *)this - 32),
                       (const unsigned __int16 *)a4,
                       v7),
            (int)result >= 0) )
      {
        if ( *v7 )
        {
          v11[0] = *v7;
          LODWORD(a6) = 0x1000000;
          result = CControlPanelFolder::GetAttributesOf(this, 1, v11, (unsigned int *)&a6);
          if ( (int)result >= 0 )
          {
            if ( a7 )
            {
              if ( *a7 )
                return CControlPanelFolder::GetAttributesOf(this, 1, v11, a7);
            }
          }
        }
      }
    }
  }
  return result;
}
