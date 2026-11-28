/*
 * XREFs of sub_180042360 @ 0x180042360
 * Callers:
 *     sub_180042010 @ 0x180042010 (sub_180042010.c)
 *     sub_1800C8CA0 @ 0x1800C8CA0 (sub_1800C8CA0.c)
 *     sub_1800DC710 @ 0x1800DC710 (sub_1800DC710.c)
 * Callees:
 *     sub_18004248C @ 0x18004248C (sub_18004248C.c)
 *     sub_1800428C0 @ 0x1800428C0 (sub_1800428C0.c)
 *     sub_180056AEC @ 0x180056AEC (sub_180056AEC.c)
 *     sub_18005B580 @ 0x18005B580 (sub_18005B580.c)
 *     sub_180093F10 @ 0x180093F10 (sub_180093F10.c)
 *     sub_1800D1940 @ 0x1800D1940 (sub_1800D1940.c)
 *     __security_check_cookie @ 0x180114150 (__security_check_cookie.c)
 *     sub_1801DE18C @ 0x1801DE18C (sub_1801DE18C.c)
 *     sub_1801DE580 @ 0x1801DE580 (sub_1801DE580.c)
 */

// Hidden C++ exception states: #wind=2
__int64 __fastcall sub_180042360(__int64 a1, _QWORD *a2)
{
  DWORD CurrentProcessId; // eax
  HANDLE Mutex; // rbx
  int v6; // eax
  unsigned int v7; // edi
  _DWORD *v8; // rax
  int v10; // eax
  _DWORD *v11; // [rsp+30h] [rbp-D0h] BYREF
  __int64 v12; // [rsp+38h] [rbp-C8h] BYREF
  _QWORD v13[2]; // [rsp+40h] [rbp-C0h] BYREF
  WCHAR Name[264]; // [rsp+50h] [rbp-B0h] BYREF
  void *retaddr; // [rsp+288h] [rbp+188h]

  *a2 = 0LL;
  CurrentProcessId = GetCurrentProcessId();
  sub_180093F10(Name, 260LL, L"Local\\SM0:%d:%d:%hs", CurrentProcessId, 304, a1);
  Mutex = CreateMutexExW(0LL, Name, 0, 0x1F0001u);
  v13[0] = Mutex;
  if ( !Mutex )
  {
    v7 = sub_1801DE18C();
    goto LABEL_9;
  }
  sub_1800428C0(v13, &v12);
  v11 = 0LL;
  v6 = sub_18004248C(Name, &v11);
  v7 = v6;
  if ( v6 >= 0 )
  {
    v8 = v11;
    if ( v11 )
    {
      *a2 = v11;
      *(_DWORD *)*a2 = *v8 + 1;
    }
    else
    {
      v10 = sub_1801DE580(Name, v13, a2);
      v7 = v10;
      if ( v10 < 0 )
      {
        sub_1800D1940(retaddr, 302LL, "wil", (unsigned int)v10);
        goto LABEL_6;
      }
    }
    v7 = 0;
LABEL_6:
    Mutex = (HANDLE)v13[0];
    goto LABEL_7;
  }
  sub_1800D1940(retaddr, 294LL, "wil", (unsigned int)v6);
LABEL_7:
  if ( v12 )
    sub_18005B580();
LABEL_9:
  if ( Mutex )
    sub_180056AEC(Mutex);
  return v7;
}
