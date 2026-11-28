/*
 * XREFs of sub_180401A90 @ 0x180401A90
 * Callers:
 *     <none>
 * Callees:
 *     sub_18001757C @ 0x18001757C (sub_18001757C.c)
 *     __security_check_cookie @ 0x180114150 (__security_check_cookie.c)
 *     sub_1803FC48C @ 0x1803FC48C (sub_1803FC48C.c)
 *     sub_1803FD0E0 @ 0x1803FD0E0 (sub_1803FD0E0.c)
 *     sub_1804077F4 @ 0x1804077F4 (sub_1804077F4.c)
 *     sub_180407D0C @ 0x180407D0C (sub_180407D0C.c)
 */

// Hidden C++ exception states: #wind=2
__int64 __fastcall sub_180401A90(__int64 a1, HSTRING a2)
{
  PCWSTR StringRawBuffer; // r14
  char v5; // di
  __int64 v6; // rcx
  __int64 v7; // r8
  int v8; // eax
  const WCHAR *v9; // rax
  _BYTE v11[8]; // [rsp+20h] [rbp-30h] BYREF
  const WCHAR *v12; // [rsp+28h] [rbp-28h] BYREF
  __int64 v13; // [rsp+30h] [rbp-20h] BYREF
  __int64 v14; // [rsp+38h] [rbp-18h] BYREF

  StringRawBuffer = 0LL;
  v12 = 0LL;
  v5 = 0;
  v11[0] = 0;
  v13 = 0LL;
  if ( a2 )
  {
    if ( (unsigned __int8)sub_180407D0C(a1, *(_QWORD *)(a1 + 152)) )
    {
      if ( (unsigned __int8)sub_180407D0C(v6, *(_QWORD *)(a1 + 136)) )
      {
        if ( (unsigned __int8)sub_180407D0C(v6, *(_QWORD *)(a1 + 144)) )
        {
          LOBYTE(v7) = *(_QWORD *)(a1 + 152) != 0LL;
          v8 = sub_1804077F4(a1 - 48, a2, v7, v11);
          v5 = v11[0];
          if ( v8 >= 0 )
          {
            if ( v11[0] )
              goto LABEL_15;
          }
        }
      }
    }
    if ( (unsigned __int8)sub_180407D0C(v6, *(_QWORD *)(a1 + 136)) )
      StringRawBuffer = WindowsGetStringRawBuffer(a2, 0LL);
  }
  ++*(_DWORD *)(a1 + 164);
  if ( !v5 )
  {
    v14 = 0LL;
    v9 = &pszStart;
    if ( StringRawBuffer )
      v9 = StringRawBuffer;
    v12 = v9;
    sub_18001757C(&v14);
    if ( (int)sub_1803FD0E0(&v14, &v12) >= 0 )
      sub_1803FC48C(
        (RTL_SRWLOCK *)(a1 + 176),
        (a1 - 16) & ((unsigned __int128)-(__int128)(unsigned __int64)(a1 - 48) >> 64),
        v14);
    sub_18001757C(&v14);
  }
LABEL_15:
  sub_18001757C(&v13);
  WindowsDeleteString(0LL);
  return 0LL;
}
