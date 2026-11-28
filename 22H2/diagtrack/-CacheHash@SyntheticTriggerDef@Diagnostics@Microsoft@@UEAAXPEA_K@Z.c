/*
 * XREFs of ?CacheHash@SyntheticTriggerDef@Diagnostics@Microsoft@@UEAAXPEA_K@Z @ 0x1802396C0
 * Callers:
 *     <none>
 * Callees:
 *     ?Update@SpookyHash@@QEAAXPEBX_K@Z @ 0x18008D2B0 (-Update@SpookyHash@@QEAAXPEBX_K@Z.c)
 *     __security_check_cookie @ 0x1801490F0 (__security_check_cookie.c)
 *     ?CacheHash@ITriggerDef@Diagnostics@Microsoft@@UEAAXPEA_K@Z @ 0x180228B60 (-CacheHash@ITriggerDef@Diagnostics@Microsoft@@UEAAXPEA_K@Z.c)
 *     _guard_dispatch_icall_nop @ 0x1802B24C0 (_guard_dispatch_icall_nop.c)
 */

void __fastcall Microsoft::Diagnostics::SyntheticTriggerDef::CacheHash(
        Microsoft::Diagnostics::SyntheticTriggerDef *this,
        unsigned __int64 *a2,
        __int64 a3)
{
  char *v4; // rdx
  bool v5; // cf
  __int64 v6; // r8
  char v7[8]; // [rsp+20h] [rbp-E0h] BYREF
  unsigned __int64 v8; // [rsp+28h] [rbp-D8h] BYREF
  _BYTE v9[192]; // [rsp+30h] [rbp-D0h] BYREF
  unsigned __int64 v10; // [rsp+F0h] [rbp-10h]
  __int64 v11; // [rsp+F8h] [rbp-8h]
  __int64 v12; // [rsp+150h] [rbp+50h]
  char v13; // [rsp+158h] [rbp+58h]

  if ( a2 )
  {
    _o_terminate(this, a2, a3);
    __debugbreak();
    JUMPOUT(0x180239793LL);
  }
  v8 = 0LL;
  Microsoft::Diagnostics::ITriggerDef::CacheHash(this, &v8, a3);
  v12 = 0LL;
  v4 = (char *)this + 16;
  v11 = 0LL;
  v5 = *((_QWORD *)this + 5) < 8uLL;
  v6 = *((_QWORD *)this + 4);
  v13 = 0;
  v10 = v8;
  if ( !v5 )
    v4 = *(char **)v4;
  SpookyHash::Update((SpookyHash *)v9, v4, 2 * v6);
  if ( *((_BYTE *)this + 56) )
  {
    v7[0] = *((_BYTE *)this + 57);
    SpookyHash::Update((SpookyHash *)v9, v7, 1uLL);
  }
  (*(void (__fastcall **)(Microsoft::Diagnostics::SyntheticTriggerDef *, _BYTE *))(*(_QWORD *)this + 24LL))(this, v9);
}
