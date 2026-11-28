/*
 * XREFs of sub_180313B08 @ 0x180313B08
 * Callers:
 *     sub_180313F90 @ 0x180313F90 (sub_180313F90.c)
 * Callees:
 *     sub_180012020 @ 0x180012020 (sub_180012020.c)
 *     sub_180069978 @ 0x180069978 (sub_180069978.c)
 *     sub_180074B58 @ 0x180074B58 (sub_180074B58.c)
 *     __security_check_cookie @ 0x180114150 (__security_check_cookie.c)
 *     _guard_dispatch_icall_nop @ 0x180153CB0 (_guard_dispatch_icall_nop.c)
 *     sub_1804288D4 @ 0x1804288D4 (sub_1804288D4.c)
 *     sub_180428D60 @ 0x180428D60 (sub_180428D60.c)
 */

__int64 __fastcall sub_180313B08(__int64 a1, HWND a2, unsigned int a3, __int64 a4, __int64 a5)
{
  __int64 v9; // rdx
  __int64 v11; // r8
  LONG WindowLongW; // eax
  LONG v13; // r8d
  void *v14; // [rsp+40h] [rbp-38h] BYREF

  if ( (unsigned int)sub_1804288D4() )
    return (__int64)v14;
  if ( a3 > 0x100 )
  {
    if ( a3 != 257 )
    {
      if ( a3 == 258 )
        goto LABEL_32;
      if ( a3 != 261 )
      {
        if ( a3 != 262 && a3 != 265 )
          return (__int64)sub_180069978((__int64)a2, a3, a4, a5);
LABEL_32:
        if ( !*(_DWORD *)(a1 + 368) )
          return (__int64)sub_180069978((__int64)a2, a3, a4, a5);
        return 0LL;
      }
    }
    if ( !*(_DWORD *)(a1 + 368) )
      return (__int64)sub_180069978((__int64)a2, a3, a4, a5);
    *(_DWORD *)(a1 + 368) = 0;
    return 0LL;
  }
  if ( a3 != 256 )
  {
    switch ( a3 )
    {
      case 2u:
        sub_180074B58((__int64)a2, (__int64)sub_180313F90, 256LL);
        *(_QWORD *)(a1 + 120) = 0LL;
        return (__int64)sub_180069978((__int64)a2, a3, a4, a5);
      case 5u:
        WindowLongW = GetWindowLongW(a2, -16);
        v13 = WindowLongW & 0xFFDFEF7B | (*(_DWORD *)(a1 + 360) != 0 ? 270536708 : 268435584);
        if ( v13 != WindowLongW )
        {
          SetWindowLongW(a2, -16, v13);
          SetWindowPos(a2, 0LL, 0, 0, 0, 0, 0x37u);
          SendMessageW(a2, 0xB7u, 0LL, 0LL);
        }
        return (__int64)sub_180069978((__int64)a2, a3, a4, a5);
      case 7u:
        if ( *(_DWORD *)(a1 + 352) )
          return (__int64)sub_180069978((__int64)a2, a3, a4, a5);
        sub_180012020(a1, &iid, &v14);
        v11 = 1LL;
        break;
      case 8u:
        if ( *(_DWORD *)(a1 + 352) || a4 == *(_QWORD *)(a1 + 112) )
          return (__int64)sub_180069978((__int64)a2, a3, a4, a5);
        sub_180012020(a1, &iid, &v14);
        v11 = 0LL;
        break;
      case 0x87u:
        return 4LL;
      default:
        return (__int64)sub_180069978((__int64)a2, a3, a4, a5);
    }
    IUnknown_OnFocusChangeIS(*(_QWORD *)(a1 + 8), v14, v11);
    (*(void (__fastcall **)(void *))(*(_QWORD *)v14 + 16LL))(v14);
    return (__int64)sub_180069978((__int64)a2, a3, a4, a5);
  }
  if ( *(_DWORD *)(a1 + 356) && a4 == 13 && GetKeyState(16) < 0
    || !(unsigned int)sub_180428D60(a1, v9, (unsigned int)a4) )
  {
    return (__int64)sub_180069978((__int64)a2, a3, a4, a5);
  }
  *(_DWORD *)(a1 + 368) = 1;
  return 0LL;
}
