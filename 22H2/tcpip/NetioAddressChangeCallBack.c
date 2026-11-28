/*
 * XREFs of NetioAddressChangeCallBack @ 0x1C00924C0
 * Callers:
 *     <none>
 * Callees:
 *     FillAddressEntry @ 0x1C009256C (FillAddressEntry.c)
 *     __security_check_cookie @ 0x1C00A5030 (__security_check_cookie.c)
 *     _guard_dispatch_icall_nop @ 0x1C00A6EB0 (_guard_dispatch_icall_nop.c)
 *     memset @ 0x1C00A7180 (memset.c)
 */

__int64 __fastcall NetioAddressChangeCallBack(unsigned __int16 *a1, __int64 a2, __int64 a3, unsigned int a4)
{
  _BYTE *v4; // rdi
  _BYTE v9[80]; // [rsp+40h] [rbp-78h] BYREF

  v4 = 0LL;
  if ( *(_DWORD *)(a2 + 8) )
  {
    memset(v9, 0, sizeof(v9));
    v4 = v9;
    FillAddressEntry(*a1, *((unsigned int *)a1 + 1), v9, *(_QWORD *)a2, 0LL, 0LL, 0LL);
  }
  return (*((__int64 (__fastcall **)(_QWORD, _BYTE *, _QWORD))a1 + 1))(*((_QWORD *)a1 + 2), v4, a4);
}
