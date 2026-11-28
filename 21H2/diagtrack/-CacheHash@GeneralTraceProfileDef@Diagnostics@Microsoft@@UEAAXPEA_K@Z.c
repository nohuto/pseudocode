/*
 * XREFs of ?CacheHash@GeneralTraceProfileDef@Diagnostics@Microsoft@@UEAAXPEA_K@Z @ 0x1801F9100
 * Callers:
 *     <none>
 * Callees:
 *     __security_check_cookie @ 0x180148810 (__security_check_cookie.c)
 *     ?CacheHash@ITraceProfileDef@Diagnostics@Microsoft@@UEAAXPEA_K@Z @ 0x1801E8DE0 (-CacheHash@ITraceProfileDef@Diagnostics@Microsoft@@UEAAXPEA_K@Z.c)
 *     _guard_dispatch_icall_nop @ 0x1802B4510 (_guard_dispatch_icall_nop.c)
 */

void __fastcall Microsoft::Diagnostics::GeneralTraceProfileDef::CacheHash(
        Microsoft::Diagnostics::GeneralTraceProfileDef *this,
        unsigned __int64 *a2,
        __int64 a3)
{
  __int64 v4; // rax
  unsigned __int64 v5; // [rsp+20h] [rbp-158h] BYREF
  _BYTE v6[192]; // [rsp+30h] [rbp-148h] BYREF
  unsigned __int64 v7; // [rsp+F0h] [rbp-88h]
  __int64 v8; // [rsp+F8h] [rbp-80h]
  __int64 v9; // [rsp+150h] [rbp-28h]
  char v10; // [rsp+158h] [rbp-20h]

  if ( a2 )
  {
    _o_terminate(this, a2, a3);
    __debugbreak();
    JUMPOUT(0x1801F9195LL);
  }
  v5 = 0LL;
  Microsoft::Diagnostics::ITraceProfileDef::CacheHash(this, &v5, a3);
  v9 = 0LL;
  v8 = 0LL;
  v7 = v5;
  v4 = *(_QWORD *)this;
  v10 = 0;
  (*(void (__fastcall **)(Microsoft::Diagnostics::GeneralTraceProfileDef *, _BYTE *))(v4 + 24))(this, v6);
}
