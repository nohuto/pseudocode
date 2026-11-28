/*
 * XREFs of sub_180366380 @ 0x180366380
 * Callers:
 *     sub_180363590 @ 0x180363590 (sub_180363590.c)
 *     sub_180367240 @ 0x180367240 (sub_180367240.c)
 * Callees:
 *     __security_check_cookie @ 0x180114150 (__security_check_cookie.c)
 *     _guard_dispatch_icall_nop @ 0x180153CB0 (_guard_dispatch_icall_nop.c)
 *     sub_18036627C @ 0x18036627C (sub_18036627C.c)
 *     sub_1803B339C @ 0x1803B339C (sub_1803B339C.c)
 */

HRESULT __fastcall sub_180366380(__int64 a1, _DWORD *a2)
{
  HRESULT result; // eax
  LPVOID pv; // [rsp+20h] [rbp-28h] BYREF
  __int64 v5; // [rsp+28h] [rbp-20h] BYREF

  *a2 = 1;
  result = sub_18036627C(a1, (__int64)&riid, (__int64)&v5);
  if ( result >= 0 )
  {
    if ( (*(int (__fastcall **)(__int64, __int64, LPVOID *))(*(_QWORD *)v5 + 40LL))(v5, 2147581953LL, &pv) >= 0 )
    {
      sub_1803B339C(pv, a2);
      CoTaskMemFree(pv);
    }
    return (*(__int64 (__fastcall **)(__int64))(*(_QWORD *)v5 + 16LL))(v5);
  }
  return result;
}
