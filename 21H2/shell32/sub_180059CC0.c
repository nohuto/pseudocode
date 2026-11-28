/*
 * XREFs of sub_180059CC0 @ 0x180059CC0
 * Callers:
 *     sub_180059B60 @ 0x180059B60 (sub_180059B60.c)
 *     sub_180059C5C @ 0x180059C5C (sub_180059C5C.c)
 * Callees:
 *     __security_check_cookie @ 0x180114150 (__security_check_cookie.c)
 */

void __fastcall sub_180059CC0(__int64 a1)
{
  HWND v2; // rcx
  int v3; // eax
  HWND Parent; // rax
  HWND v5; // rbx
  WCHAR ClassName[200]; // [rsp+20h] [rbp-1A8h] BYREF

  if ( *(_QWORD *)(a1 + 24) && (*(_BYTE *)(a1 + 120) & 2) != 0 )
  {
    v2 = *(HWND *)(a1 + 16);
    while ( 1 )
    {
      Parent = GetParent(v2);
      v5 = Parent;
      if ( !Parent )
        break;
      GetClassNameW(Parent, ClassName, 200);
      v3 = StrCmpW(ClassName, L"BaseBar");
      v2 = v5;
      if ( !v3 )
      {
        SetWindowTheme(v5, *(LPCWSTR *)(a1 + 24), 0LL);
        *(_QWORD *)(a1 + 112) = v5;
        return;
      }
    }
  }
}
