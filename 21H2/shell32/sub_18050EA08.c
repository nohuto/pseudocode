/*
 * XREFs of sub_18050EA08 @ 0x18050EA08
 * Callers:
 *     sub_18050E568 @ 0x18050E568 (sub_18050E568.c)
 * Callees:
 *     sub_18050E840 @ 0x18050E840 (sub_18050E840.c)
 */

LRESULT __fastcall sub_18050EA08(__int64 a1, int a2)
{
  int v3; // edx
  int v4; // edx
  int v5; // edx
  int v6; // edx
  int v7; // edx
  HWND v8; // rbx
  HWND Parent; // rax

  v3 = a2 - 30978;
  if ( v3 )
  {
    v4 = v3 - 4;
    if ( v4 )
    {
      v5 = v4 - 1;
      if ( v5 )
      {
        v6 = v5 - 1;
        if ( v6 )
        {
          v7 = v6 - 1;
          if ( v7 )
          {
            if ( v7 == 1 )
              sub_18050E840(a1);
          }
          else
          {
            *(_DWORD *)(a1 + 28) = *(_DWORD *)(a1 + 28) == 0;
          }
        }
        else
        {
          *(_DWORD *)(a1 + 24) = *(_DWORD *)(a1 + 24) == 0;
        }
      }
      else
      {
        *(_DWORD *)(a1 + 20) = *(_DWORD *)(a1 + 20) == 0;
      }
    }
    else
    {
      *(_DWORD *)(a1 + 16) = *(_DWORD *)(a1 + 16) == 0;
    }
  }
  else
  {
    *(_DWORD *)(a1 + 8) = *(_DWORD *)(a1 + 8) == 0;
  }
  v8 = *(HWND *)a1;
  Parent = GetParent(v8);
  return SendMessageW(Parent, 0x468u, (WPARAM)v8, 0LL);
}
