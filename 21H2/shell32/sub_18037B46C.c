/*
 * XREFs of sub_18037B46C @ 0x18037B46C
 * Callers:
 *     sub_18037A59C @ 0x18037A59C (sub_18037A59C.c)
 * Callees:
 *     sub_180092E30 @ 0x180092E30 (sub_180092E30.c)
 *     __security_check_cookie @ 0x180114150 (__security_check_cookie.c)
 *     _guard_dispatch_icall_nop @ 0x180153CB0 (_guard_dispatch_icall_nop.c)
 */

__int64 __fastcall sub_18037B46C(IPropertyBag *propBag, __int64 a2)
{
  HRESULT Str; // ebx
  __int64 v5; // rax
  void *v6; // rdi
  __int64 v7; // rax
  void *v8; // rdi
  DWORD v10[4]; // [rsp+30h] [rbp-A38h] BYREF
  WCHAR v11[256]; // [rsp+40h] [rbp-A28h] BYREF
  WCHAR value[512]; // [rsp+240h] [rbp-828h] BYREF
  _WORD v13[512]; // [rsp+640h] [rbp-428h] BYREF

  Str = PSPropertyBag_ReadStr(propBag, L"Title", value, 512);
  if ( Str >= 0 )
  {
    v5 = BrandingFormatString(value);
    v6 = (void *)v5;
    if ( v5 )
    {
      sub_180092E30(v11, 256LL, v5);
      GlobalFree(v6);
      Str = PSPropertyBag_ReadStr(propBag, L"Text", value, 512);
      if ( Str >= 0 )
      {
        v7 = BrandingFormatString(value);
        v8 = (void *)v7;
        if ( v7 )
        {
          sub_180092E30(v13, 512LL, v7);
          GlobalFree(v8);
          v10[0] = 0;
          Str = PSPropertyBag_ReadDWORD(propBag, L"TypeFlags", v10);
          if ( Str >= 0 )
            return (unsigned int)(*(__int64 (__fastcall **)(__int64, WCHAR *, _WORD *, _QWORD))(*(_QWORD *)a2 + 24LL))(
                                   a2,
                                   v11,
                                   v13,
                                   v10[0]);
        }
      }
    }
  }
  return (unsigned int)Str;
}
