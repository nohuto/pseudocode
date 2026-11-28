/*
 * XREFs of sub_18031337C @ 0x18031337C
 * Callers:
 *     sub_1803143E0 @ 0x1803143E0 (sub_1803143E0.c)
 *     sub_180314860 @ 0x180314860 (sub_180314860.c)
 *     sub_180315AA0 @ 0x180315AA0 (sub_180315AA0.c)
 * Callees:
 *     __security_check_cookie @ 0x180114150 (__security_check_cookie.c)
 *     sub_180312714 @ 0x180312714 (sub_180312714.c)
 */

void __fastcall sub_18031337C(__int64 a1, HWND a2)
{
  const PROPVARIANT *v3; // rcx
  __int64 v5; // rcx
  LPCWSTR lpString; // [rsp+20h] [rbp-28h] BYREF
  PWSTR ppszOut; // [rsp+28h] [rbp-20h] BYREF

  if ( a2 )
  {
    v3 = (const PROPVARIANT *)(a1 + 328);
    if ( (v3->vt & 0x3000) != 0 || PropVariantToStringAlloc(v3, &ppszOut) < 0 )
    {
      SetWindowTextW(a2, &pszStart);
    }
    else
    {
      if ( *(_DWORD *)(a1 + 356) )
      {
        if ( (int)sub_180312714(v5, (__int16 *)ppszOut, &lpString) >= 0 )
        {
          SetWindowTextW(a2, lpString);
          CoTaskMemFree((LPVOID)lpString);
        }
      }
      else
      {
        SetWindowTextW(a2, ppszOut);
      }
      CoTaskMemFree(ppszOut);
    }
    SendMessageW(a2, 0xB1u, 0LL, -1LL);
  }
}
