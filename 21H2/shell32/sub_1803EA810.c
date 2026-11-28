/*
 * XREFs of sub_1803EA810 @ 0x1803EA810
 * Callers:
 *     <none>
 * Callees:
 *     __security_check_cookie @ 0x180114150 (__security_check_cookie.c)
 *     _guard_dispatch_icall_nop @ 0x180153CB0 (_guard_dispatch_icall_nop.c)
 */

__int64 __fastcall sub_1803EA810(__int64 a1, GUID *a2, DWORD a3, _DWORD *a4)
{
  HRESULT v5; // ebx
  void *v7; // [rsp+20h] [rbp-38h] BYREF
  PROPERTYKEY v8; // [rsp+28h] [rbp-30h] BYREF

  *a4 = 0;
  v8.fmtid = *a2;
  v8.pid = a3;
  v5 = PSGetPropertyDescription(&v8, &stru_180620708, &v7);
  if ( v5 >= 0 )
  {
    v5 = (*(__int64 (__fastcall **)(void *, _DWORD *))(*(_QWORD *)v7 + 80LL))(v7, a4);
    (*(void (__fastcall **)(void *))(*(_QWORD *)v7 + 16LL))(v7);
  }
  return (unsigned int)v5;
}
