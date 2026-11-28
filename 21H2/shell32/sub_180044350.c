/*
 * XREFs of sub_180044350 @ 0x180044350
 * Callers:
 *     sub_18004418C @ 0x18004418C (sub_18004418C.c)
 *     sub_1802A27C8 @ 0x1802A27C8 (sub_1802A27C8.c)
 * Callees:
 *     __security_check_cookie @ 0x180114150 (__security_check_cookie.c)
 */

void __fastcall sub_180044350(__int64 a1)
{
  char *v2; // rcx
  void *v3; // rcx
  char *v4; // rsi
  DWORD LastError; // ebx
  DWORD NumberOfBytesTransferred; // [rsp+20h] [rbp-18h] BYREF

  v2 = *(char **)(a1 + 192);
  if ( (unsigned __int64)(v2 - 1) <= 0xFFFFFFFFFFFFFFFDuLL && *(_QWORD *)(a1 + 2288) != -1LL )
  {
    CancelIoEx(v2, (LPOVERLAPPED)(a1 + 2264));
    if ( *(_BYTE *)(a1 + 2320) )
    {
      GetOverlappedResult(*(HANDLE *)(a1 + 192), (LPOVERLAPPED)(a1 + 2264), &NumberOfBytesTransferred, 1);
      *(_BYTE *)(a1 + 2320) = 0;
    }
    *(_QWORD *)(a1 + 2288) = -1LL;
  }
  v3 = *(void **)(a1 + 112);
  if ( v3 != (void *)-1LL )
  {
    CloseHandle(v3);
    *(_QWORD *)(a1 + 112) = -1LL;
  }
  v4 = *(char **)(a1 + 192);
  if ( (unsigned __int64)(v4 - 1) <= 0xFFFFFFFFFFFFFFFDuLL )
  {
    LastError = GetLastError();
    CloseHandle(v4);
    SetLastError(LastError);
    *(_QWORD *)(a1 + 192) = 0LL;
  }
}
