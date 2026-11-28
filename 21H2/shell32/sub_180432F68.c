/*
 * XREFs of sub_180432F68 @ 0x180432F68
 * Callers:
 *     sub_180024178 @ 0x180024178 (sub_180024178.c)
 * Callees:
 *     sub_180035558 @ 0x180035558 (sub_180035558.c)
 *     sub_18006937C @ 0x18006937C (sub_18006937C.c)
 *     sub_18006E0C0 @ 0x18006E0C0 (sub_18006E0C0.c)
 *     __security_check_cookie @ 0x180114150 (__security_check_cookie.c)
 *     sub_180114470 @ 0x180114470 (sub_180114470.c)
 *     memset @ 0x18011552C (memset.c)
 *     _guard_dispatch_icall_nop @ 0x180153CB0 (_guard_dispatch_icall_nop.c)
 *     sub_180431C54 @ 0x180431C54 (sub_180431C54.c)
 *     ?ungetwc_text_mode_nolock@@YAGGV__crt_stdio_stream@@@Z_1 @ 0x18043279C (-ungetwc_text_mode_nolock@@YAGGV__crt_stdio_stream@@@Z_1.c)
 *     sub_180432D20 @ 0x180432D20 (sub_180432D20.c)
 */

// Hidden C++ exception states: #wind=1
__int64 __fastcall sub_180432F68(__int64 a1, IUnknown *a2, int a3, int a4)
{
  int v8; // edi
  IUnknown *v9; // rax
  IUnknown *v10; // rbx
  LPVOID pv; // [rsp+40h] [rbp-48h] BYREF
  __int64 v13; // [rsp+48h] [rbp-40h] BYREF

  v8 = sub_18006937C(
         *(IUnknown **)(a1 + 216),
         &CLSID_IFrameManager,
         (__int64)&qword_18061CFD0,
         (__int64)&stru_18061CFE0,
         &v13);
  if ( v8 >= 0 )
  {
    if ( ungetwc_text_mode_nolock(a1) )
    {
      v9 = (IUnknown *)sub_180114470(0xB0uLL);
      v10 = v9;
      pv = v9;
      if ( v9 )
      {
        memset(v9, 0, 0xB0uLL);
        sub_18006E0C0((__int64)v10);
        v10->lpVtbl = (struct IUnknownVtbl *)&off_1805E9660;
        v10[8].lpVtbl = 0LL;
        v10[9].lpVtbl = 0LL;
      }
      else
      {
        v10 = 0LL;
      }
      if ( v10 )
      {
        v8 = sub_180432D20((DirectUI::Element *)a1, (char **)&pv);
        if ( v8 >= 0 )
        {
          v8 = sub_180431C54(
                 (__int64)v10,
                 a1,
                 (const WCHAR *)pv,
                 *(void **)(a1 + 304),
                 a2,
                 a3,
                 a4,
                 *(IUnknown **)(a1 + 216));
          if ( v8 >= 0 )
          {
            v8 = (*(__int64 (__fastcall **)(__int64, IUnknown *, void *, __int64))(*(_QWORD *)v13 + 24LL))(
                   v13,
                   v10,
                   &unk_180650670,
                   1LL);
            if ( v8 >= 0 )
              IUnknown_Set((IUnknown **)(a1 + 312), v10);
          }
          CoTaskMemFree(pv);
        }
        ((void (__fastcall *)(IUnknown *))v10->lpVtbl->Release)(v10);
        if ( v8 >= 0 )
          goto LABEL_15;
      }
      else
      {
        v8 = -2147024882;
      }
      *(_DWORD *)(a1 + 296) = -1;
      sub_180035558((__int64 *)(a1 + 304));
    }
LABEL_15:
    (*(void (__fastcall **)(__int64))(*(_QWORD *)v13 + 16LL))(v13);
  }
  return (unsigned int)v8;
}
