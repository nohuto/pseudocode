/*
 * XREFs of sub_180003D64 @ 0x180003D64
 * Callers:
 *     sub_180003A04 @ 0x180003A04 (sub_180003A04.c)
 *     sub_180456C00 @ 0x180456C00 (sub_180456C00.c)
 * Callees:
 *     sub_180007270 @ 0x180007270 (sub_180007270.c)
 *     sub_1800072E8 @ 0x1800072E8 (sub_1800072E8.c)
 *     __security_check_cookie @ 0x180114150 (__security_check_cookie.c)
 *     _guard_dispatch_icall_nop @ 0x180153CB0 (_guard_dispatch_icall_nop.c)
 */

__int64 __fastcall sub_180003D64(__int64 a1)
{
  void *ppv; // [rsp+40h] [rbp-38h] BYREF
  PROPVARIANT pvar; // [rsp+48h] [rbp-30h] BYREF

  if ( *(_DWORD *)(a1 + 88) == -1 )
  {
    *(_DWORD *)(a1 + 88) = 0;
    if ( !(unsigned int)sub_1800072E8() && (int)sub_180007270(*(IUnknown **)(a1 + 40), 0LL, 0LL, &ppv) >= 0 )
    {
      memset(&pvar, 0, sizeof(pvar));
      if ( (*(int (__fastcall **)(void *, const wchar_t *, const wchar_t *, _QWORD, __int16, PROPVARIANT *))(*(_QWORD *)ppv + 40LL))(
             ppv,
             L".ShellClassInfo",
             L"DefaultDropEffect",
             0LL,
             19,
             &pvar) >= 0 )
      {
        *(_DWORD *)(a1 + 88) = pvar.lVal;
        PropVariantClear(&pvar);
      }
      (*(void (__fastcall **)(void *))(*(_QWORD *)ppv + 16LL))(ppv);
    }
  }
  return *(unsigned int *)(a1 + 88);
}
