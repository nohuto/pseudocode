/*
 * XREFs of sub_1804EB2E8 @ 0x1804EB2E8
 * Callers:
 *     sub_1804EB140 @ 0x1804EB140 (sub_1804EB140.c)
 * Callees:
 *     sub_1800056F0 @ 0x1800056F0 (sub_1800056F0.c)
 *     sub_1800B4744 @ 0x1800B4744 (sub_1800B4744.c)
 *     __security_check_cookie @ 0x180114150 (__security_check_cookie.c)
 *     memset @ 0x18011552C (memset.c)
 *     _guard_dispatch_icall_nop @ 0x180153CB0 (_guard_dispatch_icall_nop.c)
 *     sub_1804EDAB4 @ 0x1804EDAB4 (sub_1804EDAB4.c)
 */

// Hidden C++ exception states: #wind=1
__int64 __fastcall sub_1804EB2E8(__int64 a1, __int64 a2, __int64 a3, HMENU a4)
{
  int MenuItemCount; // esi
  signed int v8; // ebx
  UINT v9; // edi
  int v10; // r9d
  tagMENUITEMINFOW mii; // [rsp+40h] [rbp-C0h] BYREF
  void *ppv[2]; // [rsp+90h] [rbp-70h] BYREF
  int v14[16]; // [rsp+A0h] [rbp-60h] BYREF
  int v15[132]; // [rsp+E0h] [rbp-20h] BYREF

  MenuItemCount = GetMenuItemCount(a4);
  if ( MenuItemCount == -1 )
    v8 = sub_1800B4744();
  else
    v8 = 0;
  memset(v15, 0, 0x208uLL);
  v9 = 0;
  if ( MenuItemCount > 0 )
  {
    while ( 1 )
    {
      if ( v8 < 0 )
        return (unsigned int)v8;
      mii.cbSize = 80;
      mii.fMask = 450;
      memset(&mii.fType, 0, 0x48uLL);
      mii.dwTypeData = (LPWSTR)v15;
      mii.cch = 260;
      if ( GetMenuItemInfoW(a4, v9, 1024, &mii) )
        break;
      v8 = sub_1800B4744();
      if ( v8 >= 0 )
        goto LABEL_9;
LABEL_14:
      if ( (int)++v9 >= MenuItemCount )
        return (unsigned int)v8;
    }
    v8 = 0;
LABEL_9:
    if ( (mii.fType & 0x800) == 0 )
    {
      v8 = (*(__int64 (__fastcall **)(__int64, _QWORD, _QWORD, _QWORD, int *, int))(*(_QWORD *)a3 + 40LL))(
             a3,
             mii.wID - 1,
             0LL,
             0LL,
             v14,
             64);
      if ( v8 >= 0 )
      {
        ppv[0] = 0LL;
        v8 = sub_1804EDAB4((int)v14, (int)v15, (int)mii.hbmpItem, v10, ppv);
        if ( v8 >= 0 )
          v8 = (*(__int64 (__fastcall **)(__int64, void *))(*(_QWORD *)a2 + 40LL))(a2, ppv[0]);
        sub_1800056F0((__int64 *)ppv);
      }
    }
    goto LABEL_14;
  }
  return (unsigned int)v8;
}
