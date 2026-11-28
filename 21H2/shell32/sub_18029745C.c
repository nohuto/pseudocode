/*
 * XREFs of sub_18029745C @ 0x18029745C
 * Callers:
 *     sub_180297590 @ 0x180297590 (sub_180297590.c)
 * Callees:
 *     sub_180048650 @ 0x180048650 (sub_180048650.c)
 *     sub_1800B4744 @ 0x1800B4744 (sub_1800B4744.c)
 */

// Hidden C++ exception states: #wind=2
__int64 __fastcall sub_18029745C(__int64 a1, _QWORD *a2)
{
  int v4; // edi
  int WindowTextLengthW; // ebp
  int v6; // ebp
  __int64 v7; // rcx
  LPWSTR v8; // rbx
  int v9; // eax
  LPWSTR lpString; // [rsp+58h] [rbp+10h] BYREF

  v4 = -2147024809;
  if ( a2 && *a2 )
  {
    WindowTextLengthW = GetWindowTextLengthW(*(HWND *)(a1 + 8));
    if ( WindowTextLengthW )
    {
      v6 = WindowTextLengthW + 1;
      lpString = 0LL;
      CoTaskMemFree(0LL);
      v4 = sub_180048650(v7, 1u, v6, &lpString);
      v8 = lpString;
      if ( v4 >= 0 )
      {
        if ( GetWindowTextW(*(HWND *)(a1 + 8), lpString, v6) )
        {
          *(_DWORD *)*a2 = 0;
          if ( *v8 )
          {
            v9 = ParseNetworkString(v8, *(unsigned int *)(a1 + 4), *a2, a2 + 1, (char *)a2 + 10);
            v4 = v9;
            *(_DWORD *)a1 = v9;
            if ( v9 > 0 )
              v4 = (unsigned __int16)v9 | 0x80070000;
          }
          else
          {
            v4 = 1;
          }
        }
        else
        {
          v4 = sub_1800B4744();
        }
      }
      CoTaskMemFree(v8);
    }
    else
    {
      return 1;
    }
  }
  return (unsigned int)v4;
}
