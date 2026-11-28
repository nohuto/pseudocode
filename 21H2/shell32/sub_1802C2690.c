/*
 * XREFs of sub_1802C2690 @ 0x1802C2690
 * Callers:
 *     sub_1802C13A0 @ 0x1802C13A0 (sub_1802C13A0.c)
 * Callees:
 *     __security_check_cookie @ 0x180114150 (__security_check_cookie.c)
 */

__int64 __fastcall sub_1802C2690(__int64 a1, __int64 a2)
{
  HANDLE EventW; // rax
  int v5; // ebx
  signed int LastError; // eax
  __int64 v8; // [rsp+50h] [rbp-38h] BYREF
  __int128 v9; // [rsp+58h] [rbp-30h] BYREF
  int v10; // [rsp+68h] [rbp-20h]
  int v11; // [rsp+6Ch] [rbp-1Ch]
  __int64 v12; // [rsp+70h] [rbp-18h]

  EventW = CreateEventW(0LL, 0, 0, 0LL);
  *(_QWORD *)(a1 + 72) = EventW;
  if ( EventW )
  {
    v11 = 0;
    v12 = 0LL;
    v10 = 2;
    v9 = xmmword_180658680;
    v5 = DevCreateObjectQueryFromId(2LL, a2, 1LL, 1LL, &v9, 0, 0LL, sub_1802C1140, a1, &v8);
    if ( v5 >= 0 )
    {
      WaitForSingleObject(*(HANDLE *)(a1 + 72), 0xFFFFFFFF);
      DevCloseObjectQuery(v8);
    }
    CloseHandle(*(HANDLE *)(a1 + 72));
    *(_QWORD *)(a1 + 72) = 0LL;
  }
  else
  {
    LastError = GetLastError();
    v5 = LastError;
    if ( LastError > 0 )
      return (unsigned __int16)LastError | 0x80070000;
  }
  return (unsigned int)v5;
}
