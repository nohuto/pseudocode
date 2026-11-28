/*
 * XREFs of sub_180230AD0 @ 0x180230AD0
 * Callers:
 *     sub_18022EB60 @ 0x18022EB60 (sub_18022EB60.c)
 *     sub_18022F920 @ 0x18022F920 (sub_18022F920.c)
 * Callees:
 *     __security_check_cookie @ 0x180114150 (__security_check_cookie.c)
 *     _guard_dispatch_icall_nop @ 0x180153CB0 (_guard_dispatch_icall_nop.c)
 */

__int64 __fastcall sub_180230AD0(__int64 a1, const WCHAR *a2, volatile signed __int64 *a3, __int64 a4, __int64 a5)
{
  HRESULT v7; // ebx
  void *ppv; // [rsp+20h] [rbp-38h] BYREF
  __int64 v10; // [rsp+28h] [rbp-30h] BYREF

  if ( !*a3 )
  {
    v7 = PSGetPropertyDescriptionListFromString(a2, &stru_180634818, &ppv);
    if ( v7 < 0 )
      return (unsigned int)v7;
    if ( _InterlockedCompareExchange64(a3, (signed __int64)ppv, 0LL) )
      (*(void (__fastcall **)(void *))(*(_QWORD *)ppv + 16LL))(ppv);
  }
  v7 = (*(__int64 (__fastcall **)(volatile signed __int64, __int64 *))(**(_QWORD **)a3 + 48LL))(*a3, &v10);
  if ( v7 >= 0 )
  {
    v7 = (**(__int64 (__fastcall ***)(__int64, __int64, __int64))v10)(v10, a4, a5);
    (*(void (__fastcall **)(__int64))(*(_QWORD *)v10 + 16LL))(v10);
  }
  return (unsigned int)v7;
}
