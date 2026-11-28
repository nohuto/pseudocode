/*
 * XREFs of sub_180261904 @ 0x180261904
 * Callers:
 *     sub_180263AE0 @ 0x180263AE0 (sub_180263AE0.c)
 *     sub_180263F30 @ 0x180263F30 (sub_180263F30.c)
 *     sub_1802640D0 @ 0x1802640D0 (sub_1802640D0.c)
 *     sub_180264200 @ 0x180264200 (sub_180264200.c)
 *     sub_1802657E4 @ 0x1802657E4 (sub_1802657E4.c)
 *     sub_180545984 @ 0x180545984 (sub_180545984.c)
 * Callees:
 *     __security_check_cookie @ 0x180114150 (__security_check_cookie.c)
 *     _guard_dispatch_icall_nop @ 0x180153CB0 (_guard_dispatch_icall_nop.c)
 *     SHELL32_818_0 @ 0x1801E6554 (SHELL32_818_0.c)
 */

__int64 __fastcall sub_180261904(
        const OLECHAR *a1,
        __int64 a2,
        __int64 a3,
        unsigned int a4,
        __int64 a5,
        int a6,
        void **a7)
{
  int v10; // ebx
  __int64 v12; // [rsp+70h] [rbp-48h] BYREF
  LPVOID ppv; // [rsp+78h] [rbp-40h] BYREF

  *a7 = 0LL;
  v10 = CoCreateInstance(&stru_180627B10, 0LL, 1u, &stru_18064D578, &ppv);
  if ( v10 >= 0 )
  {
    v12 = 0LL;
    v10 = (*(__int64 (__fastcall **)(LPVOID, __int64, _QWORD, __int64, _QWORD, const WCHAR *, _QWORD, _QWORD, _QWORD, int, const IID *, __int64 *))(*(_QWORD *)ppv + 112LL))(
            ppv,
            a3,
            a4,
            a5,
            0LL,
            &pszStart,
            0LL,
            0LL,
            0LL,
            8,
            &stru_180619E58,
            &v12);
    if ( v10 >= 0 )
    {
      v10 = SHELL32_818_0(
              a1,
              0LL,
              a3,
              0,
              (__int64 (__fastcall ***)(_QWORD, const IID *, __int64))v12,
              (IID *)&stru_180634838,
              a7);
      (*(void (__fastcall **)(__int64))(*(_QWORD *)v12 + 16LL))(v12);
    }
    (*(void (__fastcall **)(LPVOID))(*(_QWORD *)ppv + 16LL))(ppv);
  }
  return (unsigned int)v10;
}
