/*
 * XREFs of sub_18045F8D0 @ 0x18045F8D0
 * Callers:
 *     <none>
 * Callees:
 *     sub_18045F73C @ 0x18045F73C (sub_18045F73C.c)
 */

__int64 __fastcall sub_18045F8D0(HWND hWnd, int a2, __int64 a3, __int64 a4, __int64 a5)
{
  unsigned int v5; // edi
  int v7; // edx
  int v8; // edx
  int v9; // edx
  int v10; // edx
  DWORD TickCount; // eax
  DWORD v12; // eax

  v5 = 0;
  if ( a2 )
  {
    v7 = a2 - 1;
    if ( v7 )
    {
      v8 = v7 - 1;
      if ( v8 )
      {
        v9 = v8 - 1;
        if ( v9 )
        {
          v10 = v9 - 1;
          if ( v10 )
          {
            if ( v10 == 1 )
              *(_QWORD *)(a5 + 8) = 0LL;
          }
          else
          {
            sub_18045F73C(a5, 0);
          }
        }
      }
      else
      {
        LOBYTE(v5) = a3 != 2;
      }
    }
    else
    {
      *(_QWORD *)(a5 + 8) = hWnd;
      TickCount = GetTickCount();
      *(_DWORD *)(a5 + 384) = TickCount;
      *(_DWORD *)(a5 + 380) = TickCount;
    }
  }
  else
  {
    *(_QWORD *)(a5 + 8) = hWnd;
    v12 = GetTickCount();
    *(_DWORD *)(a5 + 384) = v12;
    *(_DWORD *)(a5 + 380) = v12;
    SendMessageW(hWnd, 0x467u, 1uLL, 0LL);
  }
  return v5;
}
