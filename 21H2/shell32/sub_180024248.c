/*
 * XREFs of sub_180024248 @ 0x180024248
 * Callers:
 *     sub_180024200 @ 0x180024200 (sub_180024200.c)
 *     ?ungetwc_text_mode_nolock@@YAGGV__crt_stdio_stream@@@Z_1 @ 0x18043279C (-ungetwc_text_mode_nolock@@YAGGV__crt_stdio_stream@@@Z_1.c)
 * Callees:
 *     __security_check_cookie @ 0x180114150 (__security_check_cookie.c)
 *     _guard_dispatch_icall_nop @ 0x180153CB0 (_guard_dispatch_icall_nop.c)
 */

__int64 __fastcall sub_180024248(__int64 a1, _DWORD *a2)
{
  HRESULT v3; // ebx
  void *ppvOut; // [rsp+20h] [rbp-28h] BYREF
  int v6; // [rsp+28h] [rbp-20h] BYREF

  v3 = IUnknown_QueryService(*(IUnknown **)(a1 + 216), &CLSID_IFolderView, &stru_1806222B0, &ppvOut);
  if ( v3 >= 0 )
  {
    v3 = (*(__int64 (__fastcall **)(void *, __int64, int *))(*(_QWORD *)ppvOut + 56LL))(ppvOut, 2147483649LL, &v6);
    if ( v3 >= 0 )
      *a2 = v6;
    (*(void (__fastcall **)(void *))(*(_QWORD *)ppvOut + 16LL))(ppvOut);
  }
  return (unsigned int)v3;
}
