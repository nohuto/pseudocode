/*
 * XREFs of sub_18008BF6C @ 0x18008BF6C
 * Callers:
 *     sub_18008A660 @ 0x18008A660 (sub_18008A660.c)
 *     sub_18008E000 @ 0x18008E000 (sub_18008E000.c)
 * Callees:
 *     sub_180047A80 @ 0x180047A80 (sub_180047A80.c)
 *     sub_18011498C @ 0x18011498C (sub_18011498C.c)
 */

__int64 __fastcall sub_18008BF6C(__int64 a1, int a2)
{
  unsigned int v4; // ebp
  __int64 v5; // rdi
  int v6; // eax
  int v8; // eax

  v4 = -2147319765;
  v5 = sub_180047A80(*(_QWORD *)(a1 + 56), a2);
  if ( v5 )
  {
    v4 = 0;
    if ( *(_DWORD *)(a1 + 32) )
    {
      v8 = *(_DWORD *)(a1 + 64);
      if ( a2 >= v8 )
      {
        if ( a2 == v8 )
        {
          *(_DWORD *)(a1 + 64) = 0;
          *(_DWORD *)(a1 + 32) = 0;
        }
      }
      else
      {
        *(_DWORD *)(a1 + 64) = v8 - 1;
      }
    }
    v6 = *(_DWORD *)(a1 + 68);
    if ( v6 > 0 )
      *(_DWORD *)(a1 + 68) = v6 - 1;
    if ( _InterlockedExchangeAdd((volatile signed __int32 *)(v5 + 32), 0xFFFFFFFF) == 1 )
    {
      CoTaskMemFree(*(LPVOID *)(v5 + 8));
      CoTaskMemFree(*(LPVOID *)(v5 + 16));
      sub_18011498C((LPVOID)v5);
    }
  }
  return v4;
}
