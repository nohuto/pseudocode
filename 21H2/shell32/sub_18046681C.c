/*
 * XREFs of sub_18046681C @ 0x18046681C
 * Callers:
 *     sub_180463BCC @ 0x180463BCC (sub_180463BCC.c)
 * Callees:
 *     sub_1800D1940 @ 0x1800D1940 (sub_1800D1940.c)
 *     sub_180121B74 @ 0x180121B74 (sub_180121B74.c)
 *     sub_18023B22C @ 0x18023B22C (sub_18023B22C.c)
 *     sub_1804642C4 @ 0x1804642C4 (sub_1804642C4.c)
 *     sub_1804676D8 @ 0x1804676D8 (sub_1804676D8.c)
 */

__int64 __fastcall sub_18046681C(
        LPCWSTR lpFileName,
        int a2,
        DWORD a3,
        __int64 a4,
        DWORD dwFlagsAndAttributes,
        __int64 a6,
        void **a7)
{
  int v10; // eax
  int v11; // edx
  HANDLE FileW; // rax
  _UNKNOWN *retaddr; // [rsp+48h] [rbp+0h]

  if ( a6 )
  {
    sub_1804676D8(a7);
    v10 = ProtectFileToIdentity(lpFileName, a6, 1LL);
    if ( v10 < 0 )
    {
      sub_180121B74(
        (int)retaddr,
        2166,
        (int)"onecoreuap\\internal\\shell\\inc\\private\\SharedStorageSources\\filecopy.cpp",
        v10);
      sub_1804642C4((__int64)a7, lpFileName, dwFlagsAndAttributes);
      v11 = 2183;
LABEL_6:
      sub_1800D1940(
        (int)retaddr,
        v11,
        (int)"onecoreuap\\internal\\shell\\inc\\private\\SharedStorageSources\\filecopy.cpp",
        -2147024540);
      return 2147942756LL;
    }
    FileW = CreateFileW(lpFileName, a2 | 0x100080u, a3, 0LL, 3u, dwFlagsAndAttributes, 0LL);
    sub_18023B22C(a7, FileW);
    if ( *a7 == (void *)-1LL )
    {
      sub_1804642C4((__int64)a7, lpFileName, dwFlagsAndAttributes);
      v11 = 2176;
      goto LABEL_6;
    }
  }
  return 0LL;
}
