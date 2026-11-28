/*
 * XREFs of sub_180261828 @ 0x180261828
 * Callers:
 *     sub_180263F30 @ 0x180263F30 (sub_180263F30.c)
 * Callees:
 *     __security_check_cookie @ 0x180114150 (__security_check_cookie.c)
 *     _guard_dispatch_icall_nop @ 0x180153CB0 (_guard_dispatch_icall_nop.c)
 *     SHELL32_845 @ 0x1801E2C50 (SHELL32_845.c)
 *     SHELL32_818_0 @ 0x1801E6554 (SHELL32_818_0.c)
 */

__int64 __fastcall sub_180261828(
        const OLECHAR *a1,
        __int64 a2,
        __int64 a3,
        int a4,
        PROPVARIANT *a5,
        int a6,
        PROPVARIANT *a7,
        int a8,
        int a9,
        void **ppv)
{
  int v12; // ebx
  __int64 v14; // [rsp+40h] [rbp-28h] BYREF

  *ppv = 0LL;
  v12 = SHELL32_845(a3, a4, a5, 3, a7, L"System.StructuredQueryType.Integer", (__int64)&pszStart, &v14);
  if ( v12 >= 0 )
  {
    v12 = SHELL32_818_0(
            a1,
            0LL,
            a3,
            0,
            (__int64 (__fastcall ***)(_QWORD, const IID *, __int64))v14,
            (IID *)&stru_180634838,
            ppv);
    (*(void (__fastcall **)(__int64))(*(_QWORD *)v14 + 16LL))(v14);
  }
  return (unsigned int)v12;
}
