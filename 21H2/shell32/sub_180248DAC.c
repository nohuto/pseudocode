/*
 * XREFs of sub_180248DAC @ 0x180248DAC
 * Callers:
 *     sub_180045240 @ 0x180045240 (sub_180045240.c)
 * Callees:
 *     sub_18001757C @ 0x18001757C (sub_18001757C.c)
 *     sub_180026FF8 @ 0x180026FF8 (sub_180026FF8.c)
 *     sub_18004FAD4 @ 0x18004FAD4 (sub_18004FAD4.c)
 *     sub_180055200 @ 0x180055200 (sub_180055200.c)
 *     __security_check_cookie @ 0x180114150 (__security_check_cookie.c)
 *     sub_180248B50 @ 0x180248B50 (sub_180248B50.c)
 *     sub_180249084 @ 0x180249084 (sub_180249084.c)
 *     sub_180249254 @ 0x180249254 (sub_180249254.c)
 *     sub_1802496F8 @ 0x1802496F8 (sub_1802496F8.c)
 *     sub_180249F9C @ 0x180249F9C (sub_180249F9C.c)
 *     sub_18024AC10 @ 0x18024AC10 (sub_18024AC10.c)
 */

// Hidden C++ exception states: #wind=8
__int64 __fastcall sub_180248DAC(HSTRING a1, _QWORD *a2)
{
  HSTRING_HEADER *v3; // rax
  int v4; // r14d
  OLECHAR *v5; // rsi
  DWORD LastError; // edi
  HSTRING v7; // rdi
  PCWSTR StringRawBuffer; // rax
  PCWSTR v9; // rax
  __int64 v10; // rdx
  __int64 v11; // rdx
  PCWSTR v12; // rax
  char v14[8]; // [rsp+20h] [rbp-60h] BYREF
  HSTRING v15; // [rsp+28h] [rbp-58h] BYREF
  BSTR bstrString; // [rsp+30h] [rbp-50h] BYREF
  HSTRING string; // [rsp+38h] [rbp-48h]
  __int64 v18; // [rsp+40h] [rbp-40h] BYREF
  __int64 v19; // [rsp+48h] [rbp-38h] BYREF
  HSTRING v20; // [rsp+50h] [rbp-30h]
  HSTRING_HEADER hstringHeader; // [rsp+58h] [rbp-28h] BYREF

  v15 = a1;
  *a2 = 0LL;
  WindowsDeleteString(0LL);
  string = 0LL;
  WindowsDeleteString(0LL);
  v20 = 0LL;
  v3 = sub_18004FAD4(&hstringHeader, (const WCHAR **)&v15);
  v4 = sub_18024AC10((HSTRING)v3[1].Reserved.Reserved1);
  if ( v4 >= 0 )
  {
    if ( string )
    {
      bstrString = 0LL;
      WindowsDeleteString(0LL);
      v15 = 0LL;
      v5 = bstrString;
      if ( bstrString )
      {
        LastError = GetLastError();
        SysFreeString(v5);
        SetLastError(LastError);
      }
      bstrString = 0LL;
      v4 = sub_180249254(&bstrString, &v15);
      v7 = v15;
      if ( v4 >= 0 )
      {
        if ( v15 )
        {
          memset(&hstringHeader, 0, sizeof(hstringHeader));
          StringRawBuffer = WindowsGetStringRawBuffer(string, 0LL);
          v4 = sub_180026FF8(
                 (__int64)&hstringHeader,
                 (__int64)L"SELECT System.Contact.ConnectedServiceName, System.Contact.ConnectedServiceDisplayName, System"
                           ".Contact.ConnectedServiceSupportedActions       FROM SystemIndex       WHERE SCOPE = '%s'    "
                           "  AND System.Contact.ConnectedServiceSupportedActions <> 0      AND System.Contact.ConnectedS"
                           "erviceName = '%s'",
                 bstrString,
                 StringRawBuffer);
          if ( v4 >= 0 )
          {
            v19 = 0LL;
            sub_18001757C(&v19);
            v4 = sub_180248B50((__int64)hstringHeader.Reserved.Reserved1, (__int64)&unk_180651DD8, &v19);
            v9 = WindowsGetStringRawBuffer(string, 0LL);
            LOBYTE(v10) = v4 >= 0;
            sub_180249F9C(v9, v10);
            if ( v4 >= 0 )
            {
              v14[0] = 1;
              v18 = 0LL;
              sub_18001757C(&v18);
              v4 = sub_1802496F8(v19, v11, v14, &v18);
              if ( v4 >= 0 )
              {
                if ( v14[0] )
                {
                  v12 = WindowsGetStringRawBuffer(v20, 0LL);
                  v4 = sub_180249084(v18, v12, a2);
                }
                else
                {
                  v4 = -2147023728;
                }
              }
              sub_18001757C(&v18);
            }
            sub_18001757C(&v19);
          }
          sub_180055200((__int64)&hstringHeader);
        }
        else
        {
          v4 = -2147023728;
        }
      }
      WindowsDeleteString(v7);
      if ( bstrString )
        SysFreeString(bstrString);
    }
    else
    {
      v4 = -2147024581;
    }
  }
  WindowsDeleteString(string);
  WindowsDeleteString(v20);
  return (unsigned int)v4;
}
