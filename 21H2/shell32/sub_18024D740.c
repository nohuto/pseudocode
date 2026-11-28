/*
 * XREFs of sub_18024D740 @ 0x18024D740
 * Callers:
 *     sub_18024DB00 @ 0x18024DB00 (sub_18024DB00.c)
 * Callees:
 *     sub_18001757C @ 0x18001757C (sub_18001757C.c)
 *     sub_18003A924 @ 0x18003A924 (sub_18003A924.c)
 *     sub_180086AE0 @ 0x180086AE0 (sub_180086AE0.c)
 *     sub_1800D1940 @ 0x1800D1940 (sub_1800D1940.c)
 *     __security_check_cookie @ 0x180114150 (__security_check_cookie.c)
 *     sub_18024D0F0 @ 0x18024D0F0 (sub_18024D0F0.c)
 */

// Hidden C++ exception states: #wind=2
__int64 __fastcall sub_18024D740(__int64 a1, char **a2)
{
  int v4; // eax
  unsigned int v5; // ebx
  const WCHAR *StringRawBuffer; // rax
  __int64 v7; // rdx
  __int64 v8; // rcx
  unsigned __int64 v9; // r9
  int v10; // eax
  __int64 v12; // [rsp+20h] [rbp-30h]
  HSTRING string; // [rsp+30h] [rbp-20h] BYREF
  __int64 v14; // [rsp+38h] [rbp-18h] BYREF
  _UNKNOWN *retaddr; // [rsp+68h] [rbp+18h]

  *a2 = 0LL;
  v14 = 0LL;
  sub_18001757C(&v14);
  v4 = sub_18024D0F0(a1, &v14);
  v5 = v4;
  if ( v4 >= 0 )
  {
    if ( v14 )
    {
      WindowsDeleteString(0LL);
      string = 0LL;
      if ( (int)sub_18003A924(v14, (__int64)L"@Launch", &string) >= 0 )
      {
        StringRawBuffer = WindowsGetStringRawBuffer(string, 0LL);
        v9 = -1LL;
        do
          ++v9;
        while ( StringRawBuffer[v9] );
        v10 = sub_180086AE0(v8, v7, StringRawBuffer, v9, v12, a2);
        v5 = v10;
        if ( v10 < 0 )
        {
          sub_1800D1940(
            (int)retaddr,
            183,
            (int)"onecoreuap\\internal\\shell\\inc\\private\\SharedStorageSources\\assocutil.cpp",
            v10);
          WindowsDeleteString(string);
          goto LABEL_11;
        }
      }
      WindowsDeleteString(string);
    }
    v5 = 0;
    goto LABEL_11;
  }
  sub_1800D1940(
    (int)retaddr,
    176,
    (int)"onecoreuap\\internal\\shell\\inc\\private\\SharedStorageSources\\assocutil.cpp",
    v4);
LABEL_11:
  sub_18001757C(&v14);
  return v5;
}
