/*
 * XREFs of ?ungetwc_text_mode_nolock@@YAGGV__crt_stdio_stream@@@Z_0 @ 0x18042F3D4
 * Callers:
 *     sub_1804307B0 @ 0x1804307B0 (sub_1804307B0.c)
 * Callees:
 *     sub_180022058 @ 0x180022058 (sub_180022058.c)
 *     sub_180035558 @ 0x180035558 (sub_180035558.c)
 *     __security_check_cookie @ 0x180114150 (__security_check_cookie.c)
 *     _guard_dispatch_icall_nop @ 0x180153CB0 (_guard_dispatch_icall_nop.c)
 */

__int64 __fastcall ungetwc_text_mode_nolock(__int64 a1)
{
  unsigned int v1; // edi
  int v2; // r14d
  __int64 v4; // rcx
  __int64 v5; // rcx
  __int64 v7; // [rsp+20h] [rbp-20h] BYREF
  void *ppvOut; // [rsp+28h] [rbp-18h] BYREF
  int v9; // [rsp+30h] [rbp-10h] BYREF
  _BYTE v10[4]; // [rsp+34h] [rbp-Ch] BYREF

  v1 = 1;
  v2 = 1;
  if ( (int)sub_180022058(a1, &v9) < 0
    || v9
    || IUnknown_QueryService(*(IUnknown **)(a1 + 216), &CLSID_IFolderView, &stru_1806222C0, &ppvOut) < 0 )
  {
    goto LABEL_19;
  }
  if ( (**(int (__fastcall ***)(void *, const IID *, __int64 *))ppvOut)(ppvOut, &stru_1806221F8, &v7) >= 0 )
  {
    if ( (*(int (__fastcall **)(__int64, _BYTE *))(*(_QWORD *)v7 + 24LL))(v7, v10) >= 0
      && (v10[0] & 2) != 0
      && (*(int (__fastcall **)(__int64, int *))(*(_QWORD *)v7 + 32LL))(v7, &v9) >= 0 )
    {
      v2 = 0;
      v4 = *(_QWORD *)(a1 + 352);
      if ( !v4 )
        goto LABEL_12;
      if ( *(_DWORD *)(a1 + 348) != v9 )
      {
        sub_180035558((__int64 *)(a1 + 352));
        v4 = *(_QWORD *)(a1 + 352);
      }
      if ( v4 )
      {
        v5 = *(_QWORD *)(a1 + 360);
        if ( v5 && *(_DWORD *)(a1 + 284) == *(_DWORD *)(v5 + 176) && !*(_DWORD *)(v5 + 180) )
          v1 = 0;
      }
      else
      {
LABEL_12:
        *(_DWORD *)(a1 + 348) = v9;
        PSCreateMemoryPropertyStore(&stru_180618108, (void **)(a1 + 352));
      }
    }
    (*(void (__fastcall **)(__int64))(*(_QWORD *)v7 + 16LL))(v7);
  }
  (*(void (__fastcall **)(void *))(*(_QWORD *)ppvOut + 16LL))(ppvOut);
  if ( v2 )
LABEL_19:
    sub_180035558((__int64 *)(a1 + 352));
  return v1;
}
