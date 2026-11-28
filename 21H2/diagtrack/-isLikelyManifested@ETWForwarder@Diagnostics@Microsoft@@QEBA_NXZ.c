/*
 * XREFs of ?isLikelyManifested@ETWForwarder@Diagnostics@Microsoft@@QEBA_NXZ @ 0x18013AFDC
 * Callers:
 *     ?StartConsumingForwarder@EtwSession@Diagnostics@Microsoft@@QEBAXAEBVETWForwarder@23@@Z @ 0x180077CA4 (-StartConsumingForwarder@EtwSession@Diagnostics@Microsoft@@QEBAXAEBVETWForwarder@23@@Z.c)
 * Callees:
 *     ?GUIDFromString@String@Utils@Diagnostics@Microsoft@@SAJV?$basic_string_view@_WU?$char_traits@_W@std@@@std@@AEAU_GUID@@_N@Z @ 0x18005F768 (-GUIDFromString@String@Utils@Diagnostics@Microsoft@@SAJV-$basic_string_view@_WU-$char_traits@_W@.c)
 *     __security_check_cookie @ 0x180148810 (__security_check_cookie.c)
 */

bool __fastcall Microsoft::Diagnostics::ETWForwarder::isLikelyManifested(Microsoft::Diagnostics::ETWForwarder *this)
{
  __int64 v1; // rax
  _QWORD *v2; // rcx
  __int128 v4; // [rsp+20h] [rbp-38h] BYREF
  CLSID v5; // [rsp+30h] [rbp-28h] BYREF

  v1 = *((_QWORD *)this + 13);
  v2 = (_QWORD *)((char *)this + 88);
  if ( v2[3] >= 8uLL )
    v2 = (_QWORD *)*v2;
  *(_QWORD *)&v4 = v2;
  *((_QWORD *)&v4 + 1) = v1;
  return (int)Microsoft::Diagnostics::Utils::String::GUIDFromString(&v4, &v5, 1) >= 0;
}
