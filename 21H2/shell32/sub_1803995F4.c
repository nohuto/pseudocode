/*
 * XREFs of sub_1803995F4 @ 0x1803995F4
 * Callers:
 *     sub_18039A5FC @ 0x18039A5FC (sub_18039A5FC.c)
 * Callees:
 *     sub_18008AEDC @ 0x18008AEDC (sub_18008AEDC.c)
 *     sub_180092E30 @ 0x180092E30 (sub_180092E30.c)
 *     __security_check_cookie @ 0x180114150 (__security_check_cookie.c)
 *     sub_180232604 @ 0x180232604 (sub_180232604.c)
 */

__int64 __fastcall sub_1803995F4(__int64 a1, ITEMIDLIST *a2)
{
  int v3; // ebx
  __int64 v4; // rsi
  __int64 v5; // rcx
  _WORD *v6; // rax
  HANDLE v7; // rax
  signed int LastError; // eax
  signed int v9; // eax
  HGLOBAL hMem[2]; // [rsp+30h] [rbp-238h] BYREF
  WCHAR String[264]; // [rsp+40h] [rbp-228h] BYREF

  v3 = sub_18008AEDC(a2, 0x8000u, String, 0x104u, 0LL);
  if ( v3 >= 0 )
  {
    v4 = (unsigned int)(lstrlenW(String) + 1);
    v3 = sub_180232604(v5, 64, 2 * v4, hMem);
    if ( v3 >= 0 )
    {
      v6 = GlobalLock(hMem[0]);
      sub_180092E30(v6, (unsigned int)v4, (__int64)String);
      GlobalUnlock(hMem[0]);
      if ( OpenClipboard(*(HWND *)(a1 + 16)) )
      {
        v7 = SetClipboardData(0xDu, hMem[0]);
        if ( v7 != hMem[0] )
        {
          LastError = GetLastError();
          v3 = LastError;
          if ( LastError > 0 )
            v3 = (unsigned __int16)LastError | 0x80070000;
        }
        CloseClipboard();
      }
      else
      {
        v9 = GetLastError();
        v3 = v9;
        if ( v9 > 0 )
          v3 = (unsigned __int16)v9 | 0x80070000;
      }
      if ( v3 < 0 )
        GlobalFree(hMem[0]);
    }
  }
  return (unsigned int)v3;
}
