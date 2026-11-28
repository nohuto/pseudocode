/*
 * XREFs of _IsLeafItem @ 0x69C0530F
 * Callers:
 *     ?OnItemChanging@CListViewHost@@UAGJW4ITEM_CHANGED_TYPE@@PAUIItem@@@Z @ 0x69C02E40 (-OnItemChanging@CListViewHost@@UAGJW4ITEM_CHANGED_TYPE@@PAUIItem@@@Z.c)
 * Callees:
 *     ?__empty_global_delete@@YAXPAXI@Z @ 0x698A8FD0 (-__empty_global_delete@@YAXPAXI@Z.c)
 *     @__security_check_cookie@4 @ 0x6997BDB0 (@__security_check_cookie@4.c)
 *     __EH_epilog3_GS @ 0x699A816A (__EH_epilog3_GS.c)
 *     __EH_prolog3_GS @ 0x699A81C0 (__EH_prolog3_GS.c)
 */

BOOL __thiscall IsLeafItem(void *this)
{
  BOOL v1; // ebx
  PROPVARIANT propvarIn; // [esp+10h] [ebp-28h] BYREF
  _BYTE v4[4]; // [esp+20h] [ebp-18h] BYREF
  BOOL pfRet[5]; // [esp+24h] [ebp-14h] BYREF

  memset(&propvarIn, 0, sizeof(propvarIn));
  pfRet[4] = 0;
  (*(void (__thiscall **)(_DWORD, void *, int, int *, PROPVARIANT *, _BYTE *))(*(_DWORD *)this + 12))(
    *(_DWORD *)(*(_DWORD *)this + 12),
    this,
    1,
    PKEY_IsGroup,
    &propvarIn,
    v4);
  PropVariantToBoolean(&propvarIn, pfRet);
  v1 = !pfRet[0];
  PropVariantClear(&propvarIn);
  return v1;
}
