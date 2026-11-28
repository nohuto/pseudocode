/*
 * XREFs of _PifPropPageRelease@12 @ 0x69A172C0
 * Callers:
 *     _PifPropGetPages@12 @ 0x69A1716A (_PifPropGetPages@12.c)
 * Callees:
 *     _FreePropertySheets@8 @ 0x69A17030 (_FreePropertySheets@8.c)
 *     _PifMgr_CloseProperties@8 @ 0x69A18440 (_PifMgr_CloseProperties@8.c)
 */

int __thiscall PifPropPageRelease(void *this, int a2, int a3, int a4)
{
  _DWORD *v4; // esi

  if ( a3 == 1 )
  {
    v4 = *(_DWORD **)(a4 + 28);
    if ( v4[9]-- == 1 )
    {
      FreePropertySheets(this);
      PifMgr_CloseProperties(v4, 0);
    }
  }
  return 1;
}
