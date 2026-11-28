/*
 * XREFs of sub_1804609AC @ 0x1804609AC
 * Callers:
 *     sub_1802C27C8 @ 0x1802C27C8 (sub_1802C27C8.c)
 * Callees:
 *     __security_check_cookie @ 0x180114150 (__security_check_cookie.c)
 *     memset @ 0x18011552C (memset.c)
 *     _guard_dispatch_icall_nop @ 0x180153CB0 (_guard_dispatch_icall_nop.c)
 *     sub_180461B28 @ 0x180461B28 (sub_180461B28.c)
 */

__int64 __fastcall sub_1804609AC(__int64 *a1)
{
  int v2; // ebx
  __int64 v3; // rax
  int v5[4]; // [rsp+30h] [rbp-178h] BYREF
  _BYTE v6[80]; // [rsp+40h] [rbp-168h] BYREF
  _BYTE v7[256]; // [rsp+90h] [rbp-118h] BYREF

  memset(v6, 0, sizeof(v6));
  v2 = api_ms_win_shlwapi_ie_l1_1_0_24(&unk_180637438, v6, 40LL);
  if ( v2 >= 0 )
  {
    if ( (unsigned int)sub_180461B28(a1, L"shell\\Autoplay\\DropTarget", L"CLSID", v6, 0) )
    {
      if ( (unsigned int)sub_180461B28(a1, L"shell\\Autoplay", L"MUIVerb", L"@shell32.dll,-8507", 0) )
      {
        v3 = *a1;
        v5[0] = 256;
        if ( (*(unsigned int (__fastcall **)(__int64 *, const WCHAR *, _QWORD, _BYTE *, int *))(v3 + 88))(
               a1,
               L"shell",
               0LL,
               v7,
               v5)
          || (unsigned int)sub_180461B28(a1, L"shell", 0LL, L"None", 0) )
        {
          return 0;
        }
      }
    }
  }
  return (unsigned int)v2;
}
