/*
 * XREFs of sub_1800658B8 @ 0x1800658B8
 * Callers:
 *     sub_1800AB404 @ 0x1800AB404 (sub_1800AB404.c)
 * Callees:
 *     sub_1800536A0 @ 0x1800536A0 (sub_1800536A0.c)
 *     sub_1800AD4F0 @ 0x1800AD4F0 (sub_1800AD4F0.c)
 *     __security_check_cookie @ 0x180114150 (__security_check_cookie.c)
 */

int __fastcall sub_1800658B8(volatile signed __int32 *lpMem, char a2)
{
  int v3; // ebx
  HANDLE EventW; // rax
  __int64 v5; // rcx
  DWORD LastError; // eax
  HANDLE hObject; // [rsp+30h] [rbp-28h] BYREF
  HANDLE v9[2]; // [rsp+38h] [rbp-20h] BYREF

  _InterlockedIncrement(lpMem + 18);
  v3 = 0;
  if ( (!a2 || (EventW = CreateEventW(0LL, 0, 0, 0LL), (*((_QWORD *)lpMem + 27) = EventW) != 0LL))
    && SHCreateThreadWithHandle(sub_180069E30, (void *)lpMem, 0x974u, 0LL, &hObject) )
  {
    if ( *((_QWORD *)lpMem + 27) )
    {
      v9[0] = *((HANDLE *)lpMem + 27);
      v9[1] = hObject;
      sub_1800536A0(v5, v9, 2u, 0xFFFFFFFF, 0x1CFFu, 0);
    }
    return CloseHandle(hObject);
  }
  else
  {
    LastError = GetLastError();
    *((_DWORD *)lpMem + 42) = LastError;
    LOBYTE(v3) = LastError != 0;
    *((_DWORD *)lpMem + 52) = v3;
    return sub_1800AD4F0((LPVOID)lpMem);
  }
}
