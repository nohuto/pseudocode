/*
 * XREFs of sub_18054644C @ 0x18054644C
 * Callers:
 *     sub_180204400 @ 0x180204400 (sub_180204400.c)
 * Callees:
 *     sub_1800B4744 @ 0x1800B4744 (sub_1800B4744.c)
 *     sub_1805463A8 @ 0x1805463A8 (sub_1805463A8.c)
 */

__int64 __fastcall sub_18054644C(__int64 a1, const WCHAR *a2)
{
  int v4; // ebx
  int v5; // eax
  unsigned int v6; // eax
  unsigned int v7; // ecx
  signed int LastError; // eax

  v4 = 1;
  if ( a2 && *a2 )
  {
    v5 = WideCharToMultiByte(0, 0, a2, -1, 0LL, 0, 0LL, 0LL);
    if ( v5 )
    {
      v4 = sub_1805463A8(a1, v5 + 1);
      if ( v4 >= 0 )
      {
        v6 = WideCharToMultiByte(0, 0, a2, -1, *(LPSTR *)(a1 + 72), *(_DWORD *)(a1 + 80), 0LL, 0LL);
        if ( v6 )
        {
          v7 = *(_DWORD *)(a1 + 80);
          if ( v6 >= v7 )
            v6 = v7 - 1;
          *(_BYTE *)(v6 + *(_QWORD *)(a1 + 72)) = 0;
        }
        else
        {
          LastError = GetLastError();
          v4 = LastError;
          if ( LastError > 0 )
            return (unsigned __int16)LastError | 0x80070000;
        }
      }
    }
    else
    {
      return (unsigned int)sub_1800B4744();
    }
  }
  return (unsigned int)v4;
}
