/*
 * XREFs of sub_180249254 @ 0x180249254
 * Callers:
 *     sub_180248DAC @ 0x180248DAC (sub_180248DAC.c)
 * Callees:
 *     sub_18001757C @ 0x18001757C (sub_18001757C.c)
 *     __security_check_cookie @ 0x180114150 (__security_check_cookie.c)
 *     sub_180249440 @ 0x180249440 (sub_180249440.c)
 *     sub_180249B20 @ 0x180249B20 (sub_180249B20.c)
 */

// Hidden C++ exception states: #wind=3
__int64 __fastcall sub_180249254(__int64 a1, HSTRING *a2)
{
  HRESULT v4; // edi
  HSTRING v5; // rbx
  IUri *v6; // rdi
  PCWSTR StringRawBuffer; // rax
  HSTRING v8; // rax
  IUri *ppURI; // [rsp+20h] [rbp-20h] BYREF
  HSTRING string; // [rsp+28h] [rbp-18h] BYREF
  HSTRING v12; // [rsp+30h] [rbp-10h] BYREF

  *a2 = 0LL;
  WindowsDeleteString(0LL);
  v12 = 0LL;
  WindowsDeleteString(0LL);
  string = 0LL;
  v4 = sub_180249B20(&string, &v12);
  v5 = string;
  if ( v4 >= 0 && string )
  {
    ppURI = 0LL;
    sub_18001757C((__int64 *)&ppURI);
    v4 = CreateUri(L"ms-appdata:///local/indexed", 0x14B84u, 0LL, &ppURI);
    if ( v4 >= 0 )
    {
      v6 = ppURI;
      StringRawBuffer = WindowsGetStringRawBuffer(v5, 0LL);
      v4 = sub_180249440(StringRawBuffer, v6, a1);
      if ( v4 >= 0 )
      {
        v8 = v5;
        v5 = 0LL;
        *a2 = v8;
      }
    }
    sub_18001757C((__int64 *)&ppURI);
  }
  WindowsDeleteString(v12);
  WindowsDeleteString(v5);
  return (unsigned int)v4;
}
