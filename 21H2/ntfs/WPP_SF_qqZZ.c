/*
 * XREFs of WPP_SF_qqZZ @ 0x1C004B72C
 * Callers:
 *     NtfsFindPrefixHashEntry @ 0x1C0109320 (NtfsFindPrefixHashEntry.c)
 *     NtfsDismountVolume @ 0x1C0168F34 (NtfsDismountVolume.c)
 *     NtfsPerformDismountOnVcb @ 0x1C0169FD8 (NtfsPerformDismountOnVcb.c)
 *     NtfsMountVolume @ 0x1C01A19F0 (NtfsMountVolume.c)
 * Callees:
 *     _guard_dispatch_icall_nop @ 0x1C00369A0 (_guard_dispatch_icall_nop.c)
 */

__int64 WPP_SF_qqZZ(__int64 a1, unsigned __int16 a2, __int64 a3, ...)
{
  const wchar_t *v3; // r9
  unsigned int v4; // edi
  __int64 v7; // r10
  const wchar_t *v8; // rdx
  const wchar_t *v9; // r8
  const wchar_t *v10; // rcx
  __int64 v11; // r11
  bool v12; // zf
  __int64 v14; // [rsp+C8h] [rbp+20h] BYREF
  va_list va; // [rsp+C8h] [rbp+20h]
  __int64 v16; // [rsp+D0h] [rbp+28h] BYREF
  va_list va1; // [rsp+D0h] [rbp+28h]
  unsigned __int16 *v18; // [rsp+D8h] [rbp+30h]
  unsigned __int16 *v19; // [rsp+E0h] [rbp+38h]
  va_list va2; // [rsp+E8h] [rbp+40h] BYREF

  va_start(va2, a3);
  va_start(va1, a3);
  va_start(va, a3);
  v14 = va_arg(va1, _QWORD);
  va_copy(va2, va1);
  v16 = va_arg(va2, _QWORD);
  v18 = va_arg(va2, unsigned __int16 *);
  v19 = va_arg(va2, unsigned __int16 *);
  v3 = v19;
  v4 = a2;
  if ( v19 )
    v7 = *v19;
  else
    v7 = 8LL;
  v8 = L"NULL";
  if ( v19 && *v19 )
    v9 = (const wchar_t *)*((_QWORD *)v19 + 1);
  else
    v9 = L"NULL";
  v10 = v18;
  if ( !v19 )
    v3 = L"\b";
  if ( v18 )
    v11 = *v18;
  else
    v11 = 8LL;
  v12 = v18 == 0LL;
  if ( v18 )
  {
    if ( *v18 )
      v8 = (const wchar_t *)*((_QWORD *)v18 + 1);
    v12 = v18 == 0LL;
  }
  if ( v12 )
    v10 = L"\b";
  return ((__int64 (__fastcall *)(__int64, __int64, __int64, _QWORD, __int64 *, __int64, __int64 *, __int64, const wchar_t *, __int64, const wchar_t *, __int64, const wchar_t *, __int64, const wchar_t *, __int64, _QWORD))pfnWppTraceMessage)(
           a1,
           43LL,
           a3,
           v4,
           (__int64 *)va,
           8LL,
           (__int64 *)va1,
           8LL,
           v10,
           2LL,
           v8,
           v11,
           v3,
           2LL,
           v9,
           v7,
           0LL);
}
