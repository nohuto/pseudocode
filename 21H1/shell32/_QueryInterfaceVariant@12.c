/*
 * XREFs of _QueryInterfaceVariant@12 @ 0x699835A7
 * Callers:
 *     ?GetDetailsEx@CMergedFolder@@UAGJPBU_ITEMID_CHILD@@PBU_tagpropertykey@@PAUtagVARIANT@@@Z @ 0x69B63580 (-GetDetailsEx@CMergedFolder@@UAGJPBU_ITEMID_CHILD@@PBU_tagpropertykey@@PAUtagVARIANT@@@Z.c)
 * Callees:
 *     ?__empty_global_delete@@YAXPAXI@Z @ 0x698A8FD0 (-__empty_global_delete@@YAXPAXI@Z.c)
 */

int __thiscall QueryInterfaceVariant(_DWORD *this, _DWORD *a2)
{
  int result; // eax
  _DWORD **v3; // ecx

  result = -2147467262;
  *a2 = 0;
  if ( *(_WORD *)this == 13 || *(_WORD *)this == 9 )
  {
    v3 = (_DWORD **)this[2];
    if ( v3 )
      return ((int (__thiscall *)(_DWORD, _DWORD **, GUID *, _DWORD *))**v3)(
               **v3,
               v3,
               &_GUID_0000000e_0000_0000_c000_000000000046,
               a2);
  }
  return result;
}
