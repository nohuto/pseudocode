/*
 * XREFs of sub_180340344 @ 0x180340344
 * Callers:
 *     sub_1803401EC @ 0x1803401EC (sub_1803401EC.c)
 * Callees:
 *     sub_1800056F0 @ 0x1800056F0 (sub_1800056F0.c)
 *     sub_1800B4744 @ 0x1800B4744 (sub_1800B4744.c)
 *     __security_check_cookie @ 0x180114150 (__security_check_cookie.c)
 *     memset @ 0x18011552C (memset.c)
 *     _guard_dispatch_icall_nop @ 0x180153CB0 (_guard_dispatch_icall_nop.c)
 *     sub_18033F5CC @ 0x18033F5CC (sub_18033F5CC.c)
 */

// Hidden C++ exception states: #wind=1
__int64 __fastcall sub_180340344(__int64 a1, __int64 a2, __int64 a3, HMENU a4)
{
  int MenuItemCount; // esi
  int v8; // ebx
  UINT v9; // edi
  __int64 v10; // r9
  tagMENUITEMINFOW mii; // [rsp+30h] [rbp-D0h] BYREF
  __int64 v13[2]; // [rsp+80h] [rbp-80h] BYREF
  _BYTE v14[528]; // [rsp+90h] [rbp-70h] BYREF

  MenuItemCount = GetMenuItemCount(a4);
  if ( MenuItemCount == -1 )
    v8 = sub_1800B4744();
  else
    v8 = 0;
  memset(v14, 0, 0x208uLL);
  v9 = 0;
  if ( MenuItemCount > 0 )
  {
    while ( 1 )
    {
      if ( v8 < 0 )
        return (unsigned int)v8;
      mii.cbSize = 80;
      mii.fMask = 322;
      memset(&mii.fType, 0, 0x48uLL);
      mii.dwTypeData = (LPWSTR)v14;
      mii.cch = 260;
      if ( GetMenuItemInfoW(a4, v9, 1024, &mii) )
        break;
      v8 = sub_1800B4744();
      if ( v8 >= 0 )
        goto LABEL_9;
LABEL_13:
      if ( (int)++v9 >= MenuItemCount )
        return (unsigned int)v8;
    }
    v8 = 0;
LABEL_9:
    if ( (mii.fType & 0x800) == 0 )
    {
      v13[0] = 0LL;
      v8 = sub_18033F5CC(a3, mii.wID - 1, (__int64)v14, v10, v13);
      if ( v8 >= 0 )
        v8 = (*(__int64 (__fastcall **)(__int64, __int64))(*(_QWORD *)a2 + 40LL))(a2, v13[0]);
      sub_1800056F0(v13);
    }
    goto LABEL_13;
  }
  return (unsigned int)v8;
}
