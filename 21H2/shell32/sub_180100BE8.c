/*
 * XREFs of sub_180100BE8 @ 0x180100BE8
 * Callers:
 *     sub_180100720 @ 0x180100720 (sub_180100720.c)
 *     sub_180100920 @ 0x180100920 (sub_180100920.c)
 * Callees:
 *     sub_180053D1C @ 0x180053D1C (sub_180053D1C.c)
 *     sub_18005EB70 @ 0x18005EB70 (sub_18005EB70.c)
 *     __security_check_cookie @ 0x180114150 (__security_check_cookie.c)
 */

char __fastcall sub_180100BE8(__int64 a1)
{
  WCHAR *v2; // rax
  int v3; // edi
  WCHAR *v4; // rsi
  const unsigned __int16 *ContentString; // rax
  const WCHAR *v6; // rdx
  WCHAR *v7; // rax
  int v8; // r8d
  int v9; // ecx
  struct DirectUI::Value *v11; // [rsp+20h] [rbp-18h] BYREF

  LOBYTE(v2) = DirectUI::Element::IsDestroyed((DirectUI::Element *)a1);
  if ( !(_BYTE)v2 && (*(_BYTE *)(a1 + 300) & 8) != 0 )
  {
    v3 = GetWindowTextLengthW(*(HWND *)(a1 + 208)) + 1;
    v2 = (WCHAR *)sub_180053D1C(2LL * v3);
    v4 = v2;
    if ( v2 )
    {
      GetWindowTextW(*(HWND *)(a1 + 208), v2, v3);
      ContentString = DirectUI::Element::GetContentString((DirectUI::Element *)a1, &v11);
      v6 = &pszStart;
      if ( ContentString )
        v6 = ContentString;
      v7 = v4;
      do
      {
        v8 = *(WCHAR *)((char *)v7 + (char *)v6 - (char *)v4);
        v9 = *v7 - v8;
        if ( v9 )
          break;
        ++v7;
      }
      while ( v8 );
      if ( v9 )
        SetWindowTextW(*(HWND *)(a1 + 208), v6);
      DirectUI::Value::Release(v11);
      LOBYTE(v2) = sub_18005EB70(v4);
    }
  }
  return (char)v2;
}
