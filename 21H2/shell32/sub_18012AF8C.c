/*
 * XREFs of sub_18012AF8C @ 0x18012AF8C
 * Callers:
 *     sub_1802B0B78 @ 0x1802B0B78 (sub_1802B0B78.c)
 * Callees:
 *     sub_1800D1940 @ 0x1800D1940 (sub_1800D1940.c)
 *     __security_check_cookie @ 0x180114150 (__security_check_cookie.c)
 *     _guard_dispatch_icall_nop @ 0x180153CB0 (_guard_dispatch_icall_nop.c)
 *     sub_1801DF678 @ 0x1801DF678 (sub_1801DF678.c)
 *     sub_180232408 @ 0x180232408 (sub_180232408.c)
 */

// Hidden C++ exception states: #wind=1
__int64 __fastcall sub_18012AF8C(__int64 a1, __int64 a2, unsigned int a3, __int64 a4)
{
  HMODULE Library; // rax
  __int64 v8; // rdx
  FARPROC WTGetSignatureInfo; // rax
  unsigned int v10; // ebx
  int v11; // eax
  HMODULE v13; // [rsp+40h] [rbp-28h] BYREF
  void *retaddr; // [rsp+68h] [rbp+0h]

  Library = LoadLibraryExW(L"wintrust.dll", 0LL, 0x800u);
  v13 = Library;
  if ( !Library )
  {
    v8 = 1740LL;
LABEL_5:
    v10 = sub_1801DF678(retaddr, v8, "onecoreuap\\internal\\shell\\inc\\private\\SharedStorageSources\\fileassoc.cpp");
    goto LABEL_9;
  }
  WTGetSignatureInfo = GetProcAddress(Library, "WTGetSignatureInfo");
  if ( !WTGetSignatureInfo )
  {
    v8 = 1743LL;
    goto LABEL_5;
  }
  v11 = ((__int64 (__fastcall *)(__int64, __int64, _QWORD, __int64, _QWORD, _QWORD))WTGetSignatureInfo)(
          a1,
          -1LL,
          a3,
          a4,
          0LL,
          0LL);
  v10 = v11;
  if ( v11 >= 0 )
    v10 = 0;
  else
    sub_1800D1940(
      (int)retaddr,
      1744,
      (int)"onecoreuap\\internal\\shell\\inc\\private\\SharedStorageSources\\fileassoc.cpp",
      v11);
LABEL_9:
  sub_180232408(&v13);
  return v10;
}
