/*
 * XREFs of ?CacheHash@SelfDiagProfileDef@Diagnostics@Microsoft@@UEAAXPEA_K@Z @ 0x1801E8EC0
 * Callers:
 *     <none>
 * Callees:
 *     ?Update@SpookyHash@@QEAAXPEBX_K@Z @ 0x18008D0C0 (-Update@SpookyHash@@QEAAXPEBX_K@Z.c)
 *     __security_check_cookie @ 0x180148810 (__security_check_cookie.c)
 *     ?CacheHash@ITraceProfileDef@Diagnostics@Microsoft@@UEAAXPEA_K@Z @ 0x1801E8DE0 (-CacheHash@ITraceProfileDef@Diagnostics@Microsoft@@UEAAXPEA_K@Z.c)
 *     _guard_dispatch_icall_nop @ 0x1802B4510 (_guard_dispatch_icall_nop.c)
 */

void __fastcall Microsoft::Diagnostics::SelfDiagProfileDef::CacheHash(
        __int64 ***this,
        unsigned __int64 *a2,
        __int64 a3)
{
  __int64 **v4; // rsi
  __int64 *i; // rbx
  char v6[16]; // [rsp+20h] [rbp-E0h] BYREF
  unsigned __int64 v7[2]; // [rsp+30h] [rbp-D0h] BYREF
  _BYTE v8[192]; // [rsp+40h] [rbp-C0h] BYREF
  unsigned __int64 v9; // [rsp+100h] [rbp+0h]
  __int64 v10; // [rsp+108h] [rbp+8h]
  __int64 v11; // [rsp+160h] [rbp+60h]
  char v12; // [rsp+168h] [rbp+68h]

  if ( a2 )
  {
    _o_terminate(this, a2, a3);
    __debugbreak();
    JUMPOUT(0x1801E9020LL);
  }
  v7[0] = 0LL;
  Microsoft::Diagnostics::ITraceProfileDef::CacheHash((Microsoft::Diagnostics::ITraceProfileDef *)this, v7, a3);
  v9 = v7[0];
  LODWORD(v7[0]) = *((_DWORD *)this + 16);
  v11 = 0LL;
  v12 = 0;
  v10 = 0LL;
  SpookyHash::Update((SpookyHash *)v8, (char *)v7, 4uLL);
  v4 = this[10];
  for ( i = *v4; i != (__int64 *)v4; i = (__int64 *)*i )
  {
    *(_OWORD *)v7 = *((_OWORD *)i + 1);
    SpookyHash::Update((SpookyHash *)v8, (char *)v7, 0x10uLL);
    v7[0] = i[5];
    SpookyHash::Update((SpookyHash *)v8, (char *)v7, 8uLL);
    v6[0] = *((_BYTE *)i + 34);
    SpookyHash::Update((SpookyHash *)v8, v6, 1uLL);
    v6[0] = *((_BYTE *)i + 33);
    SpookyHash::Update((SpookyHash *)v8, v6, 1uLL);
    v6[0] = *((_BYTE *)i + 32);
    SpookyHash::Update((SpookyHash *)v8, v6, 1uLL);
  }
  ((void (__fastcall *)(__int64 ***, _BYTE *))(*this)[3])(this, v8);
}
