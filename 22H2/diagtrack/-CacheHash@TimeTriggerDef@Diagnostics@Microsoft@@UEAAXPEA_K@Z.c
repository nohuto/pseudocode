/*
 * XREFs of ?CacheHash@TimeTriggerDef@Diagnostics@Microsoft@@UEAAXPEA_K@Z @ 0x180238D10
 * Callers:
 *     <none>
 * Callees:
 *     ?Update@SpookyHash@@QEAAXPEBX_K@Z @ 0x18008D2B0 (-Update@SpookyHash@@QEAAXPEBX_K@Z.c)
 *     __security_check_cookie @ 0x1801490F0 (__security_check_cookie.c)
 *     ?CacheHash@ITriggerDef@Diagnostics@Microsoft@@UEAAXPEA_K@Z @ 0x180228B60 (-CacheHash@ITriggerDef@Diagnostics@Microsoft@@UEAAXPEA_K@Z.c)
 *     _guard_dispatch_icall_nop @ 0x1802B24C0 (_guard_dispatch_icall_nop.c)
 */

void __fastcall Microsoft::Diagnostics::TimeTriggerDef::CacheHash(
        Microsoft::Diagnostics::TimeTriggerDef *this,
        unsigned __int64 *a2,
        __int64 a3)
{
  char *v4; // rdx
  bool v5; // cf
  __int64 v6; // r8
  char v7[16]; // [rsp+20h] [rbp-E0h] BYREF
  unsigned __int64 v8[2]; // [rsp+30h] [rbp-D0h] BYREF
  _BYTE v9[192]; // [rsp+40h] [rbp-C0h] BYREF
  unsigned __int64 v10; // [rsp+100h] [rbp+0h]
  __int64 v11; // [rsp+108h] [rbp+8h]
  __int64 v12; // [rsp+160h] [rbp+60h]
  char v13; // [rsp+168h] [rbp+68h]

  if ( a2 )
  {
    _o_terminate(this, a2, a3);
    __debugbreak();
    JUMPOUT(0x180238E54LL);
  }
  v8[0] = 0LL;
  Microsoft::Diagnostics::ITriggerDef::CacheHash(this, v8, a3);
  v12 = 0LL;
  v4 = (char *)this + 16;
  v11 = 0LL;
  v5 = *((_QWORD *)this + 5) < 8uLL;
  v6 = *((_QWORD *)this + 4);
  v13 = 0;
  v10 = v8[0];
  if ( !v5 )
    v4 = *(char **)v4;
  SpookyHash::Update((SpookyHash *)v9, v4, 2 * v6);
  v8[0] = *((_QWORD *)this + 9);
  SpookyHash::Update((SpookyHash *)v9, (char *)v8, 8uLL);
  v7[0] = *((_BYTE *)this + 56);
  SpookyHash::Update((SpookyHash *)v9, v7, 1uLL);
  *(_OWORD *)v8 = *((_OWORD *)this + 5);
  SpookyHash::Update((SpookyHash *)v9, (char *)v8, 0x10uLL);
  v7[0] = *((_BYTE *)this + 57);
  SpookyHash::Update((SpookyHash *)v9, v7, 1uLL);
  v8[0] = *((_QWORD *)this + 8);
  SpookyHash::Update((SpookyHash *)v9, (char *)v8, 8uLL);
  (*(void (__fastcall **)(Microsoft::Diagnostics::TimeTriggerDef *, _BYTE *))(*(_QWORD *)this + 24LL))(this, v9);
}
