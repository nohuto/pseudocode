/*
 * XREFs of ?GetDisplayNameOf@CHomeGroupUserFolder@@UEAAJPEFBU_ITEMID_CHILD@@KPEAU_STRRET@@@Z @ 0x1804CBE10
 * Callers:
 *     <none>
 * Callees:
 *     _guard_dispatch_icall_nop @ 0x180151490 (_guard_dispatch_icall_nop.c)
 *     ?_IsValid@?$CItemIDFactory@UITEM_ID@@$0BJIHADBE@@@CAPEFBUCHILDITEMID@1@PEFBU_ITEMIDLIST_RELATIVE@@@Z @ 0x1804CD86C (-_IsValid@-$CItemIDFactory@UITEM_ID@@$0BJIHADBE@@@CAPEFBUCHILDITEMID@1@PEFBU_ITEMIDLIST_RELATIVE.c)
 */

__int64 __fastcall CHomeGroupUserFolder::GetDisplayNameOf(
        CHomeGroupUserFolder *this,
        const struct _ITEMID_CHILD *a2,
        __int64 a3,
        struct _STRRET *a4)
{
  __int64 IsValid; // rax
  __int16 v6; // r8
  __int64 v7; // r9
  __int64 v8; // r11
  __int64 result; // rax
  int v10; // edx
  unsigned int v11; // ecx
  __int64 v12; // rax

  IsValid = CItemIDFactory<ITEM_ID,428278548>::_IsValid(a2, a2, a3, a2);
  if ( (-(__int64)(IsValid != 0) & (IsValid + 14)) == 0 )
    return 2147942487LL;
  v10 = v6 & 1 | 4;
  if ( (v6 & 0x8000) == 0 )
    v10 = v6 & 1;
  v11 = v10 | 2;
  if ( (v6 & 0x4000) == 0 )
    v11 = v10;
  v12 = v11 | 8;
  if ( (v6 & 0x1000) == 0 )
    v12 = v11;
  result = ((__int64 (__fastcall *)(__int64, __int64, LPWSTR *))off_1805EF4D8[byte_18065F528[v12]])(
             v8 - 24,
             v7,
             &a4->pOleStr);
  if ( (int)result >= 0 )
    a4->uType = 0;
  return result;
}
