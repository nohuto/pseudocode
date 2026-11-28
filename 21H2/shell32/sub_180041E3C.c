/*
 * XREFs of sub_180041E3C @ 0x180041E3C
 * Callers:
 *     sub_180041CD8 @ 0x180041CD8 (sub_180041CD8.c)
 * Callees:
 *     sub_18004248C @ 0x18004248C (sub_18004248C.c)
 *     sub_1800428C0 @ 0x1800428C0 (sub_1800428C0.c)
 *     sub_180042ACC @ 0x180042ACC (sub_180042ACC.c)
 *     sub_180042AEC @ 0x180042AEC (sub_180042AEC.c)
 *     sub_18005B580 @ 0x18005B580 (sub_18005B580.c)
 *     sub_180093F10 @ 0x180093F10 (sub_180093F10.c)
 *     sub_1800D1940 @ 0x1800D1940 (sub_1800D1940.c)
 *     __security_check_cookie @ 0x180114150 (__security_check_cookie.c)
 *     sub_1801DE18C @ 0x1801DE18C (sub_1801DE18C.c)
 *     sub_1801DE41C @ 0x1801DE41C (sub_1801DE41C.c)
 */

// Hidden C++ exception states: #wind=2
__int64 __fastcall sub_180041E3C(__int64 a1, _QWORD *a2)
{
  DWORD CurrentProcessId; // eax
  HANDLE Mutex; // rax
  int v6; // eax
  unsigned int v7; // ebx
  _DWORD *v8; // rax
  __int64 v10; // rdx
  _DWORD *v11; // [rsp+30h] [rbp-D0h] BYREF
  __int64 v12; // [rsp+38h] [rbp-C8h] BYREF
  _QWORD v13[2]; // [rsp+40h] [rbp-C0h] BYREF
  WCHAR Name[264]; // [rsp+50h] [rbp-B0h] BYREF
  void *retaddr; // [rsp+278h] [rbp+178h]

  *a2 = 0LL;
  CurrentProcessId = GetCurrentProcessId();
  sub_180093F10(Name, 260LL, L"Local\\SM0:%d:%d:%hs", CurrentProcessId, 120, a1);
  v13[0] = 0LL;
  Mutex = CreateMutexExW(0LL, Name, 0, 0x1F0001u);
  sub_180042AEC(v13, Mutex);
  if ( !v13[0] )
  {
    v7 = sub_1801DE18C();
    goto LABEL_8;
  }
  sub_1800428C0(v13, &v12);
  v11 = 0LL;
  v6 = sub_18004248C(Name, &v11);
  v7 = v6;
  if ( v6 < 0 )
  {
    v10 = 294LL;
  }
  else
  {
    v8 = v11;
    if ( v11 )
    {
      *a2 = v11;
      *(_DWORD *)*a2 = *v8 + 1;
LABEL_5:
      v7 = 0;
      goto LABEL_6;
    }
    v6 = sub_1801DE41C(Name, v13, a2);
    v7 = v6;
    if ( v6 >= 0 )
      goto LABEL_5;
    v10 = 302LL;
  }
  sub_1800D1940(retaddr, v10, "wil", (unsigned int)v6);
LABEL_6:
  if ( v12 )
    sub_18005B580();
LABEL_8:
  sub_180042ACC(v13);
  return v7;
}
