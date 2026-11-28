/*
 * XREFs of sub_180022058 @ 0x180022058
 * Callers:
 *     sub_180020300 @ 0x180020300 (sub_180020300.c)
 *     sub_180023024 @ 0x180023024 (sub_180023024.c)
 *     ?ungetwc_text_mode_nolock@@YAGGV__crt_stdio_stream@@@Z_0 @ 0x18042F3D4 (-ungetwc_text_mode_nolock@@YAGGV__crt_stdio_stream@@@Z_0.c)
 * Callees:
 *     __security_check_cookie @ 0x180114150 (__security_check_cookie.c)
 *     _guard_dispatch_icall_nop @ 0x180153CB0 (_guard_dispatch_icall_nop.c)
 */

__int64 __fastcall sub_180022058(__int64 a1, int *a2)
{
  IUnknown *v2; // rcx
  int v4; // ebx
  int v5; // eax
  void *ppvOut; // [rsp+20h] [rbp-28h] BYREF
  int v8; // [rsp+28h] [rbp-20h] BYREF

  v2 = *(IUnknown **)(a1 + 216);
  ppvOut = 0LL;
  v4 = IUnknown_QueryService(v2, &CLSID_IFolderView, &stru_1806222B0, &ppvOut);
  if ( v4 >= 0 )
  {
    v4 = (*(__int64 (__fastcall **)(void *, __int64, int *))(*(_QWORD *)ppvOut + 56LL))(ppvOut, 2147483649LL, &v8);
    if ( v4 >= 0 )
    {
      v5 = -1;
      if ( v8 >= 0 )
        v5 = v8;
      v4 = (v8 >> 31) & 0x80070216;
      *a2 = v5;
    }
    (*(void (__fastcall **)(void *))(*(_QWORD *)ppvOut + 16LL))(ppvOut);
  }
  return (unsigned int)v4;
}
