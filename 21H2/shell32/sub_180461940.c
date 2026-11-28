/*
 * XREFs of sub_180461940 @ 0x180461940
 * Callers:
 *     <none>
 * Callees:
 *     __security_check_cookie @ 0x180114150 (__security_check_cookie.c)
 *     _guard_dispatch_icall_nop @ 0x180153CB0 (_guard_dispatch_icall_nop.c)
 */

__int64 __fastcall sub_180461940(HKEY *a1)
{
  unsigned int v1; // ebx
  const WCHAR *v3; // rax
  _BYTE v5[528]; // [rsp+20h] [rbp-228h] BYREF

  v1 = 0;
  if ( a1[4] )
  {
    v3 = (const WCHAR *)(*((__int64 (__fastcall **)(HKEY *, _BYTE *, __int64))*a1 + 13))(a1, v5, 260LL);
    return SHDeleteKeyW(a1[4], v3) == 0;
  }
  return v1;
}
