/*
 * XREFs of sub_1802649D0 @ 0x1802649D0
 * Callers:
 *     <none>
 * Callees:
 *     __security_check_cookie @ 0x180114150 (__security_check_cookie.c)
 *     _guard_dispatch_icall_nop @ 0x180153CB0 (_guard_dispatch_icall_nop.c)
 *     SHELL32_NormalizeRating_0 @ 0x1803EEF6C (SHELL32_NormalizeRating_0.c)
 */

__int64 __fastcall sub_1802649D0(__int64 a1, __int64 a2, __int64 a3, __int64 a4)
{
  int v5; // edi
  ULONG v6; // eax
  PROPVARIANT propvarIn; // [rsp+20h] [rbp-28h] BYREF

  *(_OWORD *)a4 = 0LL;
  *(_QWORD *)(a4 + 16) = 0LL;
  v5 = (*(__int64 (__fastcall **)(__int64, const PROPERTYKEY *, PROPVARIANT *))(*(_QWORD *)a2 + 24LL))(
         a2,
         &stru_180677E10,
         &propvarIn);
  if ( v5 >= 0 )
  {
    v6 = PropVariantToUInt32WithDefault(&propvarIn, 0);
    if ( v6 )
    {
      v5 = SHELL32_NormalizeRating_0(v6, a4);
    }
    else
    {
      *(_DWORD *)(a4 + 8) = -10;
      *(_WORD *)a4 = 19;
      v5 = 0;
    }
    PropVariantClear(&propvarIn);
  }
  return (unsigned int)v5;
}
