/*
 * XREFs of ?s_AddSwitcherFlag@CSwitcherNotificationService@@CAXPEAUIImmersiveApplication@@W4APP_SWITCHER_FLAGS@@@Z @ 0x180035F9C
 * Callers:
 *     ?OnAppAddedToSwitcher@CSwitcherNotificationService@@UEAAJPEAUIImmersiveApplication@@W4APP_SWITCHER_FLAGS@@@Z @ 0x180035E90 (-OnAppAddedToSwitcher@CSwitcherNotificationService@@UEAAJPEAUIImmersiveApplication@@W4APP_SWITCH.c)
 * Callees:
 *     _guard_dispatch_icall_nop @ 0x1800E7C20 (_guard_dispatch_icall_nop.c)
 */

__int64 __fastcall CSwitcherNotificationService::s_AddSwitcherFlag(__int64 *a1, int a2)
{
  __int64 v2; // rax
  __int64 result; // rax
  __int64 *v5; // rbx
  __int64 v6; // rax
  HRESULT v7; // edi
  ULONG v8; // ecx
  __int64 v9; // rax
  __int64 *v10; // rcx
  __int128 v11; // [rsp+30h] [rbp-40h] BYREF
  int v12; // [rsp+40h] [rbp-30h]
  PROPVARIANT propvarIn; // [rsp+50h] [rbp-20h] BYREF
  ULONG pulRet; // [rsp+A0h] [rbp+30h] BYREF
  __int64 *v15; // [rsp+B0h] [rbp+40h] BYREF

  v2 = *a1;
  v15 = 0LL;
  result = (*(__int64 (__fastcall **)(__int64 *, _QWORD, GUID *, __int64 **))(v2 + 48))(
             a1,
             0LL,
             &GUID_886d8eeb_8cf2_4446_8d02_cdba1dbdcf99,
             &v15);
  if ( (int)result >= 0 )
  {
    v5 = v15;
    if ( v15 )
      (*(void (__fastcall **)(__int64 *))(*v15 + 8))(v15);
    v12 = 10;
    pulRet = 0;
    v6 = *v5;
    propvarIn.vt = 0;
    v11 = PKEY_ImmersiveApplication_KnownToSwitchers;
    v7 = (*(__int64 (__fastcall **)(__int64 *, __int128 *, PROPVARIANT *))(v6 + 40))(v5, &v11, &propvarIn);
    if ( v7 >= 0 )
    {
      if ( !propvarIn.vt )
        v7 = -2147023728;
      if ( v7 >= 0 )
      {
        if ( propvarIn.vt )
          v7 = PropVariantToUInt32(&propvarIn, &pulRet);
        else
          v7 = -2147023728;
      }
    }
    PropVariantClear(&propvarIn);
    v8 = pulRet;
    propvarIn.vt = 19;
    if ( v7 == -2147023728 )
      v8 = 0;
    pulRet = a2 | v8;
    v9 = *v5;
    propvarIn.lVal = a2 | v8;
    (*(void (__fastcall **)(__int64 *, __int128 *, PROPVARIANT *))(v9 + 48))(
      v5,
      &PKEY_ImmersiveApplication_KnownToSwitchers,
      &propvarIn);
    result = (*(__int64 (__fastcall **)(__int64 *))(*v5 + 16))(v5);
  }
  v10 = v15;
  if ( v15 )
  {
    v15 = 0LL;
    return (*(__int64 (__fastcall **)(__int64 *))(*v10 + 16))(v10);
  }
  return result;
}
