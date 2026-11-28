/*
 * XREFs of sub_1804307B0 @ 0x1804307B0
 * Callers:
 *     sub_18042DE90 @ 0x18042DE90 (sub_18042DE90.c)
 *     sub_18042FB8C @ 0x18042FB8C (sub_18042FB8C.c)
 * Callees:
 *     sub_180034C40 @ 0x180034C40 (sub_180034C40.c)
 *     sub_180035558 @ 0x180035558 (sub_180035558.c)
 *     sub_18006937C @ 0x18006937C (sub_18006937C.c)
 *     sub_18006E0C0 @ 0x18006E0C0 (sub_18006E0C0.c)
 *     sub_1800B8AC0 @ 0x1800B8AC0 (sub_1800B8AC0.c)
 *     __security_check_cookie @ 0x180114150 (__security_check_cookie.c)
 *     memset @ 0x18011552C (memset.c)
 *     _guard_dispatch_icall_nop @ 0x180153CB0 (_guard_dispatch_icall_nop.c)
 *     sub_18042E198 @ 0x18042E198 (sub_18042E198.c)
 *     ?ungetwc_text_mode_nolock@@YAGGV__crt_stdio_stream@@@Z_0 @ 0x18042F3D4 (-ungetwc_text_mode_nolock@@YAGGV__crt_stdio_stream@@@Z_0.c)
 *     sub_18042FD94 @ 0x18042FD94 (sub_18042FD94.c)
 */

// Hidden C++ exception states: #wind=1
__int64 __fastcall sub_1804307B0(__int64 a1, IUnknown *a2, int a3, int a4)
{
  int v8; // esi
  _QWORD *v9; // rax
  _QWORD *v10; // rdi
  int v11; // ecx
  BOOL v12; // eax
  LPVOID v14; // [rsp+60h] [rbp-48h] BYREF
  LPVOID pv; // [rsp+68h] [rbp-40h] BYREF
  __int64 v16; // [rsp+70h] [rbp-38h] BYREF

  v8 = sub_18006937C(
         *(IUnknown **)(a1 + 216),
         &CLSID_IFrameManager,
         (__int64)&qword_18061CFD0,
         (__int64)&stru_18061CFE0,
         &v16);
  if ( v8 >= 0 )
  {
    if ( (unsigned int)ungetwc_text_mode_nolock(a1) )
    {
      v9 = sub_1800B8AC0(0xC0uLL);
      v10 = v9;
      v14 = v9;
      if ( v9 )
      {
        memset(v9, 0, 0xC0uLL);
        sub_18006E0C0((__int64)v10);
        *v10 = &off_1805E9620;
        v10[8] = 0LL;
        v10[9] = 0LL;
      }
      else
      {
        v10 = 0LL;
      }
      if ( v10 )
      {
        v8 = sub_18042FD94((DirectUI::Element *)a1, (char **)&pv, (char **)&v14);
        if ( v8 >= 0 )
        {
          v11 = *(_DWORD *)(a1 + 368);
          v12 = v11 && !a4;
          v8 = sub_18042E198(
                 (__int64)v10,
                 a1,
                 *(_DWORD *)(a1 + 308),
                 (const WCHAR *)v14,
                 (const WCHAR *)pv,
                 *(void **)(a1 + 352),
                 a2,
                 a3,
                 a4,
                 *(IUnknown **)(a1 + 216),
                 v12,
                 v11);
          if ( v8 >= 0 )
          {
            v8 = (*(__int64 (__fastcall **)(__int64, _QWORD *, void *, __int64))(*(_QWORD *)v16 + 24LL))(
                   v16,
                   v10,
                   &unk_180650660,
                   1LL);
            if ( v8 >= 0 )
            {
              sub_180034C40((__int64 *)(a1 + 360));
              *(_QWORD *)(a1 + 360) = v10;
              (*(void (__fastcall **)(_QWORD *))(*v10 + 8LL))(v10);
            }
          }
          CoTaskMemFree(pv);
          CoTaskMemFree(v14);
        }
        (*(void (__fastcall **)(_QWORD *))(*v10 + 16LL))(v10);
        if ( v8 >= 0 )
          goto LABEL_19;
      }
      else
      {
        v8 = -2147024882;
      }
      *(_DWORD *)(a1 + 348) = -1;
      sub_180035558((__int64 *)(a1 + 352));
    }
LABEL_19:
    (*(void (__fastcall **)(__int64))(*(_QWORD *)v16 + 16LL))(v16);
  }
  return (unsigned int)v8;
}
