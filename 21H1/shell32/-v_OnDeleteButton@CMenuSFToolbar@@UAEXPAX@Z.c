/*
 * XREFs of ?v_OnDeleteButton@CMenuSFToolbar@@UAEXPAX@Z @ 0x69CE6DB0
 * Callers:
 *     <none>
 * Callees:
 *     ?IUnknown_OnSelect@@YGJPAUIUnknown@@KABU_GUID@@@Z @ 0x69CD507D (-IUnknown_OnSelect@@YGJPAUIUnknown@@KABU_GUID@@@Z.c)
 *     ?Release@IBDATA@@QAEKXZ @ 0x69CD82DD (-Release@IBDATA@@QAEKXZ.c)
 */

void __thiscall CMenuSFToolbar::v_OnDeleteButton(CMenuSFToolbar *this, IBDATA *a2)
{
  int v2; // ecx
  unsigned int v3; // [esp+0h] [ebp-4h]
  const struct _GUID *savedregs; // [esp+4h] [ebp+0h]

  if ( a2 )
  {
    if ( (*((_BYTE *)a2 + 8) & 8) != 0 )
    {
      v2 = *((_DWORD *)this + 5);
      if ( v2 )
      {
        if ( (*(_BYTE *)(v2 + 188) & 0x10) != 0 )
          IUnknown_OnSelect(2, *(IUnknown **)(v2 + 4), (struct IUnknown *)v2, v3, savedregs);
      }
    }
    IBDATA::Release(a2);
  }
}
