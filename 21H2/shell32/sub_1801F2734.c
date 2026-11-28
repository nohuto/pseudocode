/*
 * XREFs of sub_1801F2734 @ 0x1801F2734
 * Callers:
 *     sub_1801FBD0C @ 0x1801FBD0C (sub_1801FBD0C.c)
 * Callees:
 *     sub_180013534 @ 0x180013534 (sub_180013534.c)
 *     sub_180025884 @ 0x180025884 (sub_180025884.c)
 *     __security_check_cookie @ 0x180114150 (__security_check_cookie.c)
 *     sub_1801ED444 @ 0x1801ED444 (sub_1801ED444.c)
 *     sub_1801F58D0 @ 0x1801F58D0 (sub_1801F58D0.c)
 */

LONG_PTR __fastcall sub_1801F2734(__int64 a1, HWND a2, unsigned int a3, int a4)
{
  const WCHAR *v7; // rax
  WCHAR *v8; // rdi
  void *v10; // [rsp+20h] [rbp-48h]
  unsigned int v11; // [rsp+30h] [rbp-38h] BYREF
  LPCWSTR lpString; // [rsp+38h] [rbp-30h] BYREF
  __int16 v13; // [rsp+40h] [rbp-28h] BYREF

  if ( (int)sub_180013534(
              hInstance,
              a3,
              a3,
              (__int64 (__fastcall *)(_QWORD, size_t, char **))sub_18001F000,
              v10,
              (char *)&lpString) < 0 )
  {
    SetDlgItemTextW(a2, 14680, &pszStart);
    SetDlgItemTextW(a2, 14684, &pszStart);
  }
  else
  {
    SetDlgItemTextW(a2, 14680, lpString);
    SetDlgItemTextW(a2, 14684, &pszStart);
    if ( a4 )
    {
      if ( (int)sub_1801F58D0(a1 + 132, &v11) >= 0 && (int)sub_1801ED444(v11, &v13) >= 0 )
      {
        v7 = (const WCHAR *)sub_180025884((__int64)hInstance, (unsigned __int16)a4, &v13);
        v8 = (WCHAR *)v7;
        if ( v7 )
        {
          SetDlgItemTextW(a2, 14684, v7);
          LocalFree(v8);
        }
      }
    }
    LocalFree((HLOCAL)lpString);
  }
  return SetWindowLongPtrW(a2, 0, -1LL);
}
