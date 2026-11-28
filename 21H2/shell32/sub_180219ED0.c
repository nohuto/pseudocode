/*
 * XREFs of sub_180219ED0 @ 0x180219ED0
 * Callers:
 *     sub_18021774C @ 0x18021774C (sub_18021774C.c)
 * Callees:
 *     __security_check_cookie @ 0x180114150 (__security_check_cookie.c)
 *     _guard_dispatch_icall_nop @ 0x180153CB0 (_guard_dispatch_icall_nop.c)
 *     SHELL32_814 @ 0x1801E4650 (SHELL32_814.c)
 *     SHELL32_830 @ 0x180225030 (SHELL32_830.c)
 */

__int64 __fastcall sub_180219ED0(__int64 a1, __int64 a2, int a3, int a4, int a5, _QWORD *a6)
{
  int v8; // ebx
  int v9; // eax
  __int64 v11; // [rsp+60h] [rbp-48h] BYREF
  __int16 v12; // [rsp+68h] [rbp-40h] BYREF
  int v13; // [rsp+70h] [rbp-38h]

  v12 = 19;
  v13 = a3;
  *a6 = 0LL;
  v8 = SHELL32_814(
         (__int64)&xmmword_18062ECC8,
         0xEu,
         (__int64)&v12,
         (__int64)L"System.StructuredQueryType.AllBitsSet",
         (__int64)&pszStart,
         0LL,
         0LL,
         0LL,
         a2,
         (__int64)&stru_180619E58,
         (__int64)&v11);
  if ( v8 >= 0 )
  {
    if ( a4 == 1 )
      v9 = SHELL32_830(v11, a2, &stru_180619E58, a6);
    else
      v9 = (**(__int64 (__fastcall ***)(__int64, const IID *, _QWORD *))v11)(v11, &stru_180619E58, a6);
    v8 = v9;
    (*(void (__fastcall **)(__int64))(*(_QWORD *)v11 + 16LL))(v11);
  }
  return (unsigned int)v8;
}
