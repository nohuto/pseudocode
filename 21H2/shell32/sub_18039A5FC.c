/*
 * XREFs of sub_18039A5FC @ 0x18039A5FC
 * Callers:
 *     sub_1803A8DD0 @ 0x1803A8DD0 (sub_1803A8DD0.c)
 * Callees:
 *     sub_18004B508 @ 0x18004B508 (sub_18004B508.c)
 *     __security_check_cookie @ 0x180114150 (__security_check_cookie.c)
 *     _guard_dispatch_icall_nop @ 0x180153CB0 (_guard_dispatch_icall_nop.c)
 *     sub_1803995F4 @ 0x1803995F4 (sub_1803995F4.c)
 */

__int64 __fastcall sub_18039A5FC(__int64 a1)
{
  int v2; // ebx
  const ITEMIDLIST *v3; // rcx
  LPDATAOBJECT pDataObj; // [rsp+20h] [rbp-18h] BYREF

  v2 = -2147467259;
  v3 = *(const ITEMIDLIST **)(a1 + 32);
  if ( v3 )
  {
    v2 = sub_18004B508(v3, 0LL, (__int64)&stru_180620D60, &pDataObj);
    if ( v2 >= 0 )
    {
      v2 = OleSetClipboard(pDataObj);
      if ( v2 >= 0 )
        v2 = sub_1803995F4(a1, *(ITEMIDLIST **)(a1 + 32));
      ((void (__fastcall *)(LPDATAOBJECT))pDataObj->lpVtbl->Release)(pDataObj);
    }
  }
  return (unsigned int)v2;
}
