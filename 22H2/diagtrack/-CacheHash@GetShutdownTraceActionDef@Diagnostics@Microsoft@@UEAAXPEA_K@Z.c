/*
 * XREFs of ?CacheHash@GetShutdownTraceActionDef@Diagnostics@Microsoft@@UEAAXPEA_K@Z @ 0x1802A1F50
 * Callers:
 *     <none>
 * Callees:
 *     ?Update@SpookyHash@@QEAAXPEBX_K@Z @ 0x18008D2B0 (-Update@SpookyHash@@QEAAXPEBX_K@Z.c)
 *     __security_check_cookie @ 0x1801490F0 (__security_check_cookie.c)
 *     ?CacheHash@IActionDef@Diagnostics@Microsoft@@UEAAXPEA_K@Z @ 0x180205E40 (-CacheHash@IActionDef@Diagnostics@Microsoft@@UEAAXPEA_K@Z.c)
 *     _guard_dispatch_icall_nop @ 0x1802B24C0 (_guard_dispatch_icall_nop.c)
 */

void __fastcall Microsoft::Diagnostics::GetShutdownTraceActionDef::CacheHash(
        Microsoft::Diagnostics::GetShutdownTraceActionDef *this,
        unsigned __int64 *a2,
        __int64 a3)
{
  unsigned __int64 v4[2]; // [rsp+20h] [rbp-158h] BYREF
  _BYTE v5[192]; // [rsp+30h] [rbp-148h] BYREF
  unsigned __int64 v6; // [rsp+F0h] [rbp-88h]
  __int64 v7; // [rsp+F8h] [rbp-80h]
  __int64 v8; // [rsp+150h] [rbp-28h]
  char v9; // [rsp+158h] [rbp-20h]

  if ( a2 )
  {
    _o_terminate(this, a2, a3);
    __debugbreak();
    JUMPOUT(0x1802A2007LL);
  }
  v4[0] = 0LL;
  Microsoft::Diagnostics::IActionDef::CacheHash(this, v4, a3);
  v8 = 0LL;
  v7 = 0LL;
  v6 = v4[0];
  v4[0] = *((_QWORD *)this + 13);
  v9 = 0;
  SpookyHash::Update((SpookyHash *)v5, (char *)v4, 8uLL);
  (*(void (__fastcall **)(Microsoft::Diagnostics::GetShutdownTraceActionDef *, _BYTE *))(*(_QWORD *)this + 24LL))(
    this,
    v5);
}
