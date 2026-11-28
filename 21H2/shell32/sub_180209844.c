/*
 * XREFs of sub_180209844 @ 0x180209844
 * Callers:
 *     sub_180222F38 @ 0x180222F38 (sub_180222F38.c)
 * Callees:
 *     __security_check_cookie @ 0x180114150 (__security_check_cookie.c)
 *     _guard_dispatch_icall_nop @ 0x180153CB0 (_guard_dispatch_icall_nop.c)
 *     sub_1802096AC @ 0x1802096AC (sub_1802096AC.c)
 *     sub_18020D790 @ 0x18020D790 (sub_18020D790.c)
 *     sub_180235C0C @ 0x180235C0C (sub_180235C0C.c)
 *     sub_18025D8D0 @ 0x18025D8D0 (sub_18025D8D0.c)
 *     sub_1802717BC @ 0x1802717BC (sub_1802717BC.c)
 *     sub_180271D80 @ 0x180271D80 (sub_180271D80.c)
 */

__int64 __fastcall sub_180209844(__int64 a1, __int64 a2, const WCHAR *a3)
{
  void *v5; // rsi
  const WCHAR *v6; // rdi
  int v7; // eax
  HRESULT v8; // ebx
  unsigned int v9; // ebx
  __int64 v11; // [rsp+30h] [rbp-D0h] BYREF
  void *v12; // [rsp+38h] [rbp-C8h] BYREF
  void *ppv; // [rsp+40h] [rbp-C0h] BYREF
  _BYTE v14[512]; // [rsp+50h] [rbp-B0h] BYREF
  _BYTE v15[528]; // [rsp+250h] [rbp+150h] BYREF

  v5 = 0LL;
  v12 = 0LL;
  v6 = a3;
  if ( (unsigned int)sub_18025D8D0(a3, &v11) == 1 )
  {
    if ( (unsigned int)sub_18020D790(a1) )
    {
      if ( (int)sub_180271D80(v6, (__int64)&v11) >= 0 )
      {
        sub_180235C0C(2LL, v15, 260LL);
        v7 = sub_1802717BC(v14, v11, v15, 1LL, 255, &v12);
        v5 = v12;
        if ( v7 >= 0 )
          v6 = (const WCHAR *)v12;
      }
    }
  }
  v8 = SHCoCreateInstance_0(0LL, &stru_180625C20, 0LL, &stru_180628188, &ppv);
  if ( v8 >= 0 )
  {
    v9 = 2097224;
    if ( a2 && (unsigned int)sub_1802096AC(a2) )
      v9 = 270532680;
    (*(void (__fastcall **)(void *, _QWORD))(*(_QWORD *)ppv + 40LL))(ppv, v9);
    v8 = (*(__int64 (__fastcall **)(void *, __int64, const WCHAR *))(*(_QWORD *)ppv + 104LL))(ppv, a1, v6);
    if ( v8 >= 0 )
      v8 = (*(__int64 (__fastcall **)(void *))(*(_QWORD *)ppv + 168LL))(ppv);
    (*(void (__fastcall **)(void *))(*(_QWORD *)ppv + 16LL))(ppv);
  }
  CoTaskMemFree(v5);
  return (unsigned int)v8;
}
