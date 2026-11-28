/*
 * XREFs of sub_18025EEAC @ 0x18025EEAC
 * Callers:
 *     sub_1802EFC50 @ 0x1802EFC50 (sub_1802EFC50.c)
 *     sub_1804BDC20 @ 0x1804BDC20 (sub_1804BDC20.c)
 * Callees:
 *     DuplicateIcon @ 0x18004CEE0 (DuplicateIcon.c)
 *     sub_1800F9664 @ 0x1800F9664 (sub_1800F9664.c)
 *     __security_check_cookie @ 0x180114150 (__security_check_cookie.c)
 *     _guard_dispatch_icall_nop @ 0x180153CB0 (_guard_dispatch_icall_nop.c)
 *     sub_18025F7E0 @ 0x18025F7E0 (sub_18025F7E0.c)
 *     sub_18045DAA0 @ 0x18045DAA0 (sub_18045DAA0.c)
 */

__int64 __fastcall sub_18025EEAC(__int64 a1, __int64 a2, HICON *a3, __int64 a4)
{
  HRESULT v7; // ebx
  HICON hIcon; // [rsp+40h] [rbp-C0h] BYREF
  LPVOID ppv; // [rsp+48h] [rbp-B8h] BYREF
  _BYTE v11[4]; // [rsp+50h] [rbp-B0h] BYREF
  _BYTE v12[520]; // [rsp+54h] [rbp-ACh] BYREF
  _BYTE v13[524]; // [rsp+25Ch] [rbp+15Ch] BYREF

  v7 = -2147467259;
  if ( (_BYTE)a2 )
  {
    v7 = CoCreateInstance(&stru_180625C80, 0LL, 0x40004u, &stru_180622B28, &ppv);
    if ( v7 >= 0 )
    {
      v7 = (*(__int64 (__fastcall **)(LPVOID, __int64, HICON *, __int64))(*(_QWORD *)ppv + 32LL))(ppv, a1, &hIcon, a4);
      if ( v7 >= 0 )
        *a3 = DuplicateIcon(0LL, hIcon);
      (*(void (__fastcall **)(LPVOID))(*(_QWORD *)ppv + 16LL))(ppv);
    }
  }
  else
  {
    sub_18045DAA0(v12, a2, v11, v13);
    if ( (unsigned int)sub_18025F7E0((unsigned int)&hIcon, (_DWORD)a3, a4, (unsigned int)v11, 0) )
    {
      sub_1800F9664(hIcon);
      return 0;
    }
  }
  return (unsigned int)v7;
}
