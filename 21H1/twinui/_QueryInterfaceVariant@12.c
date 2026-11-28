/*
 * XREFs of _QueryInterfaceVariant@12 @ 0x10328A9E
 * Callers:
 *     ?GetParsingBindCtx@@YGJPAUIShellFolder2@@PBU_ITEMID_CHILD@@HPAPAUIBindCtx@@@Z @ 0x10324216 (-GetParsingBindCtx@@YGJPAUIShellFolder2@@PBU_ITEMID_CHILD@@HPAPAUIBindCtx@@@Z.c)
 * Callees:
 *     ?Initialize@TraceLoggingProvider@wil@@MAEXXZ @ 0x100C7FA0 (-Initialize@TraceLoggingProvider@wil@@MAEXXZ.c)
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
