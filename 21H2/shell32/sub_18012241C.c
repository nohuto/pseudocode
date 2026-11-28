/*
 * XREFs of sub_18012241C @ 0x18012241C
 * Callers:
 *     sub_180122340 @ 0x180122340 (sub_180122340.c)
 * Callees:
 *     sub_180058800 @ 0x180058800 (sub_180058800.c)
 *     sub_1800AE01C @ 0x1800AE01C (sub_1800AE01C.c)
 *     sub_1800AEBD0 @ 0x1800AEBD0 (sub_1800AEBD0.c)
 *     sub_1800D1940 @ 0x1800D1940 (sub_1800D1940.c)
 *     __security_check_cookie @ 0x180114150 (__security_check_cookie.c)
 *     sub_1801DF678 @ 0x1801DF678 (sub_1801DF678.c)
 *     sub_18023B22C @ 0x18023B22C (sub_18023B22C.c)
 */

// Hidden C++ exception states: #wind=1
__int64 __fastcall sub_18012241C(__int64 a1)
{
  int v1; // eax
  unsigned int v2; // ebx
  HANDLE FileW; // rax
  HANDLE v4; // rbx
  BYTE SigningLevel[8]; // [rsp+40h] [rbp-30h] BYREF
  HANDLE SourceFiles; // [rsp+48h] [rbp-28h] BYREF
  LPCWSTR lpFileName; // [rsp+50h] [rbp-20h] BYREF
  ULONG Flags; // [rsp+58h] [rbp-18h] BYREF
  void *retaddr; // [rsp+78h] [rbp+8h]

  lpFileName = 0LL;
  v1 = sub_1800AE01C(a1, 0LL, (char *)&lpFileName);
  v2 = v1;
  if ( v1 >= 0 )
  {
    FileW = CreateFileW(lpFileName, 0x80000000, 1u, 0LL, 3u, 0, 0LL);
    SourceFiles = FileW;
    if ( (((unsigned __int64)FileW + 1) & 0xFFFFFFFFFFFFFFFEuLL) != 0 )
    {
      if ( NtGetCachedSigningLevel(FileW, &Flags, SigningLevel, 0LL, 0LL, 0LL) >= 0
        && NtCompareSigningLevels(SigningLevel[0], 0xCu) >= 0
        || (v4 = SourceFiles,
            sub_18023B22C(&SourceFiles, -1LL),
            NtSetCachedSigningLevel(4u, 0xCu, &SourceFiles, 1u, v4) >= 0) )
      {
        byte_180701B74 = 1;
      }
      v2 = 0;
    }
    else
    {
      v2 = sub_1801DF678(retaddr, 5847LL, "onecoreuap\\internal\\shell\\inc\\private\\SharedStorageSources\\util.cpp");
    }
    sub_180058800(&SourceFiles);
  }
  else
  {
    sub_1800D1940(
      (int)retaddr,
      5845,
      (int)"onecoreuap\\internal\\shell\\inc\\private\\SharedStorageSources\\util.cpp",
      v1);
  }
  sub_1800AEBD0((void **)&lpFileName);
  return v2;
}
