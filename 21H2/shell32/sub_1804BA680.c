/*
 * XREFs of sub_1804BA680 @ 0x1804BA680
 * Callers:
 *     sub_1804B9470 @ 0x1804B9470 (sub_1804B9470.c)
 *     sub_1804B94F0 @ 0x1804B94F0 (sub_1804B94F0.c)
 *     sub_1804B9780 @ 0x1804B9780 (sub_1804B9780.c)
 *     sub_1804B9870 @ 0x1804B9870 (sub_1804B9870.c)
 *     sub_1804B9920 @ 0x1804B9920 (sub_1804B9920.c)
 *     sub_1804B9F40 @ 0x1804B9F40 (sub_1804B9F40.c)
 *     sub_1804B9FA0 @ 0x1804B9FA0 (sub_1804B9FA0.c)
 * Callees:
 *     sub_180114470 @ 0x180114470 (sub_180114470.c)
 *     sub_1804B9958 @ 0x1804B9958 (sub_1804B9958.c)
 *     sub_1804B9AF8 @ 0x1804B9AF8 (sub_1804B9AF8.c)
 */

__int64 __fastcall sub_1804BA680(__int64 a1)
{
  unsigned int v2; // esi
  DWORD TickCount; // eax
  __int64 v4; // r9
  DWORD v5; // r8d
  _DWORD *v6; // rax
  __int64 v7; // rbx
  int v8; // edi
  DWORD v9; // eax

  v2 = 1;
  TickCount = GetTickCount();
  v4 = *(_QWORD *)(a1 + 576);
  v5 = *(_DWORD *)(v4 + 148);
  if ( v5 > TickCount || TickCount - v5 > 0x88B8 )
  {
    *(_DWORD *)(v4 + 148) = TickCount;
    v6 = sub_180114470(0x20uLL);
    v7 = (__int64)v6;
    if ( v6 )
    {
      v6[1] = 0;
      *((_QWORD *)v6 + 1) = 0LL;
      *v6 = 1;
      *((_QWORD *)v6 + 2) = 0LL;
      *((_QWORD *)v6 + 3) = 0LL;
    }
    else
    {
      v7 = 0LL;
    }
    if ( v7 )
    {
      if ( (unsigned int)sub_1804B9958(v7, a1 + 52, *(_QWORD *)(a1 + 576)) )
      {
        _InterlockedIncrement((volatile signed __int32 *)v7);
        if ( QueueUserWorkItem(sub_1804BA7E0, (PVOID)v7, 0x10u) )
        {
          v2 = 0;
          v8 = 0;
          while ( 1 )
          {
            v9 = WaitForSingleObject(*(HANDLE *)(v7 + 8), 0x1F4u);
            if ( !v9 )
              break;
            if ( v9 != 258 )
              goto LABEL_15;
            if ( _InterlockedCompareExchange((volatile signed __int32 *)(v7 + 4), -1, -1) )
            {
              *(_DWORD *)(a1 + 596) = 400;
LABEL_15:
              v8 = 2;
            }
            if ( ++v8 >= 2 )
              goto LABEL_19;
          }
          v2 = 1;
          goto LABEL_15;
        }
        sub_1804B9AF8((_QWORD *)v7);
      }
LABEL_19:
      sub_1804B9AF8((_QWORD *)v7);
    }
  }
  return v2;
}
