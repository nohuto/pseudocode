/*
 * XREFs of sub_1802D5EC8 @ 0x1802D5EC8
 * Callers:
 *     sub_1802D5500 @ 0x1802D5500 (sub_1802D5500.c)
 * Callees:
 *     sub_180093F10 @ 0x180093F10 (sub_180093F10.c)
 *     __security_check_cookie @ 0x180114150 (__security_check_cookie.c)
 *     memset @ 0x18011552C (memset.c)
 */

__int64 __fastcall sub_1802D5EC8(__int64 a1)
{
  WCHAR *v1; // rbx
  __int64 result; // rax
  int v4[4]; // [rsp+30h] [rbp-488h] BYREF
  WCHAR Src[280]; // [rsp+40h] [rbp-478h] BYREF
  WCHAR Dst[280]; // [rsp+270h] [rbp-248h] BYREF

  v1 = (WCHAR *)(a1 + 80);
  *(_WORD *)(a1 + 80) = 0;
  memset(Src, 0, sizeof(Src));
  memset(Dst, 0, sizeof(Dst));
  v4[0] = 560;
  if ( (int)((__int64 (__fastcall *)(__int64, const wchar_t *, _QWORD, _QWORD, WCHAR *, int *))SKGetValueW)(
              2LL,
              L"MyComputer\\defragpath",
              0LL,
              0LL,
              Src,
              v4) < 0
    || !ExpandEnvironmentStringsW(Src, Dst, 0x118u)
    || (result = sub_180093F10((char *)v1, 260LL, (const char *)Dst, (unsigned int)(*(_DWORD *)(a1 + 600) + 65)),
        (int)result < 0) )
  {
    if ( GetSystemDirectoryW(v1, 0x104u) && PathCchCombine(v1, 0x104uLL, v1, L"dfrgui.exe") >= 0 )
    {
      return 0LL;
    }
    else
    {
      result = 2147500037LL;
      *v1 = 0;
    }
  }
  return result;
}
