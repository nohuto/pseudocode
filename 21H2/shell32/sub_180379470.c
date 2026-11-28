/*
 * XREFs of sub_180379470 @ 0x180379470
 * Callers:
 *     sub_180379550 @ 0x180379550 (sub_180379550.c)
 * Callees:
 *     sub_180114470 @ 0x180114470 (sub_180114470.c)
 *     _guard_dispatch_icall_nop @ 0x180153CB0 (_guard_dispatch_icall_nop.c)
 *     sub_1802598E8 @ 0x1802598E8 (sub_1802598E8.c)
 *     sub_180379B9C @ 0x180379B9C (sub_180379B9C.c)
 */

// Hidden C++ exception states: #wind=2
__int64 __fastcall sub_180379470(_QWORD *a1)
{
  LPVOID v2; // rax
  signed int v3; // ebx
  _QWORD *v4; // rdi
  HANDLE Event; // rax
  signed int LastError; // eax
  _QWORD *v8; // [rsp+30h] [rbp+8h] BYREF
  __int64 v9; // [rsp+38h] [rbp+10h]

  *a1 = 0LL;
  v2 = sub_180114470(0x40uLL);
  if ( v2 )
  {
    v4 = (_QWORD *)sub_180379B9C(v2);
    v8 = v4;
    v9 = 0LL;
    Event = CreateEventExW(0LL, 0LL, 0, 0x1F0003u);
    v4[7] = Event;
    if ( Event )
    {
      v3 = 0;
    }
    else
    {
      LastError = GetLastError();
      v3 = LastError;
      if ( LastError > 0 )
        v3 = (unsigned __int16)LastError | 0x80070000;
    }
    if ( v3 >= 0 )
    {
      (*(void (__fastcall **)(_QWORD *))(*v4 + 8LL))(v4);
      *a1 = v4;
      v3 = 0;
    }
    sub_1802598E8((__int64 *)&v8);
  }
  else
  {
    return (unsigned int)-2147024882;
  }
  return (unsigned int)v3;
}
