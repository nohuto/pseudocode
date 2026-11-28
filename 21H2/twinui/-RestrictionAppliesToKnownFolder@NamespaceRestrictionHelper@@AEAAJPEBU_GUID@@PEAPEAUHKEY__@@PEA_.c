/*
 * XREFs of ?RestrictionAppliesToKnownFolder@NamespaceRestrictionHelper@@AEAAJPEBU_GUID@@PEAPEAUHKEY__@@PEA_N@Z @ 0x18033B4FC
 * Callers:
 *     ?KeyShouldAllowAccessToKnownFolder@NamespaceRestrictionHelper@@AEAAJPEBU_GUID@@PEAPEAUHKEY__@@1PEA_N@Z @ 0x1803399B8 (-KeyShouldAllowAccessToKnownFolder@NamespaceRestrictionHelper@@AEAAJPEBU_GUID@@PEAPEAUHKEY__@@1P.c)
 *     ?RestrictionAppliesToKnownFolder@NamespaceRestrictionHelper@@AEAAJPEBU_GUID@@PEAPEAUHKEY__@@PEA_N@Z @ 0x18033B4FC (-RestrictionAppliesToKnownFolder@NamespaceRestrictionHelper@@AEAAJPEBU_GUID@@PEAPEAUHKEY__@@PEA_.c)
 * Callees:
 *     ?InternalRelease@?$ComPtr@U?$IVector@PEAUHSTRING__@@@Collections@Foundation@Windows@@@WRL@Microsoft@@IEAAKXZ @ 0x180012844 (-InternalRelease@-$ComPtr@U-$IVector@PEAUHSTRING__@@@Collections@Foundation@Windows@@@WRL@Micros.c)
 *     ?Return_Hr@in1diag3@details@wil@@YAXPEAXIPEBDJ@Z @ 0x1800276B0 (-Return_Hr@in1diag3@details@wil@@YAXPEAXIPEBDJ@Z.c)
 *     ?SHRegGetDWORD@@YAJPEAUHKEY__@@PEBG1PEAK@Z @ 0x180031AD0 (-SHRegGetDWORD@@YAJPEAUHKEY__@@PEBG1PEAK@Z.c)
 *     __security_check_cookie @ 0x1800B8820 (__security_check_cookie.c)
 *     _guard_dispatch_icall_nop @ 0x1800E7C20 (_guard_dispatch_icall_nop.c)
 *     ?EnsureManager@NamespaceRestrictionHelper@@AEAAJXZ @ 0x18032F5F8 (-EnsureManager@NamespaceRestrictionHelper@@AEAAJXZ.c)
 *     ?RestrictionAppliesToKnownFolder@NamespaceRestrictionHelper@@AEAAJPEBU_GUID@@PEAPEAUHKEY__@@PEA_N@Z @ 0x18033B4FC (-RestrictionAppliesToKnownFolder@NamespaceRestrictionHelper@@AEAAJPEBU_GUID@@PEAPEAUHKEY__@@PEA_.c)
 */

// Hidden C++ exception states: #wind=1
__int64 __fastcall NamespaceRestrictionHelper::RestrictionAppliesToKnownFolder(
        NamespaceRestrictionHelper *this,
        const struct _GUID *a2,
        HKEY *a3,
        bool *a4)
{
  LSTATUS DWORD; // ebx
  __int64 v9; // rdx
  __int64 v10; // rbx
  int v11; // eax
  __int64 v12; // rdx
  __int64 v13; // rax
  unsigned int v15; // [rsp+20h] [rbp-E0h] BYREF
  __int64 v16[3]; // [rsp+28h] [rbp-D8h] BYREF
  _BYTE v17[24]; // [rsp+40h] [rbp-C0h] BYREF
  GUID rguid; // [rsp+58h] [rbp-A8h] BYREF
  OLECHAR sz[40]; // [rsp+B0h] [rbp-50h] BYREF
  wil::details::in1diag3 *retaddr; // [rsp+148h] [rbp+48h]

  v16[1] = -2LL;
  *a4 = 0;
  StringFromGUID2(a2, sz, 39);
  v15 = 0;
  DWORD = SHRegGetDWORD(*a3, 0LL, sz, &v15);
  if ( DWORD >= 0 )
  {
    *a4 = v15 != 0;
    return 0LL;
  }
  if ( DWORD != -2147024894 )
  {
    v9 = 556LL;
    goto LABEL_19;
  }
  DWORD = NamespaceRestrictionHelper::EnsureManager(this);
  if ( DWORD < 0 )
  {
    v9 = 539LL;
LABEL_19:
    wil::details::in1diag3::Return_Hr(
      retaddr,
      (void *)v9,
      (__int64)"onecoreuap\\internal\\shell\\inc\\private\\NamespaceRestrictionHelper.h",
      (const char *)(unsigned int)DWORD);
    return (unsigned int)DWORD;
  }
  v16[0] = 0LL;
  v10 = *(_QWORD *)this;
  Microsoft::WRL::ComPtr<Windows::Foundation::Collections::IVector<HSTRING__ *>>::InternalRelease(v16);
  v11 = (*(__int64 (__fastcall **)(__int64, const struct _GUID *, __int64 *))(*(_QWORD *)v10 + 48LL))(v10, a2, v16);
  DWORD = v11;
  if ( v11 >= 0 )
  {
    v11 = (*(__int64 (__fastcall **)(__int64, _BYTE *))(*(_QWORD *)v16[0] + 88LL))(v16[0], v17);
    DWORD = v11;
    if ( v11 >= 0 )
    {
      v13 = *(_QWORD *)&rguid.Data1 - *(_QWORD *)&GUID_NULL.Data1;
      if ( *(_QWORD *)&rguid.Data1 == *(_QWORD *)&GUID_NULL.Data1 )
        v13 = *(_QWORD *)rguid.Data4 - *(_QWORD *)GUID_NULL.Data4;
      if ( !v13
        || (v11 = NamespaceRestrictionHelper::RestrictionAppliesToKnownFolder(this, &rguid, a3, a4),
            DWORD = v11,
            v11 >= 0) )
      {
        Microsoft::WRL::ComPtr<Windows::Foundation::Collections::IVector<HSTRING__ *>>::InternalRelease(v16);
        return 0LL;
      }
      v12 = 549LL;
    }
    else
    {
      v12 = 544LL;
    }
  }
  else
  {
    v12 = 541LL;
  }
  wil::details::in1diag3::Return_Hr(
    retaddr,
    (void *)v12,
    (__int64)"onecoreuap\\internal\\shell\\inc\\private\\NamespaceRestrictionHelper.h",
    (const char *)(unsigned int)v11);
  Microsoft::WRL::ComPtr<Windows::Foundation::Collections::IVector<HSTRING__ *>>::InternalRelease(v16);
  return (unsigned int)DWORD;
}
