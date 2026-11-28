/*
 * XREFs of sub_180570904 @ 0x180570904
 * Callers:
 *     sub_180572064 @ 0x180572064 (sub_180572064.c)
 *     sub_180572A60 @ 0x180572A60 (sub_180572A60.c)
 * Callees:
 *     sub_180561620 @ 0x180561620 (sub_180561620.c)
 *     sub_18056355C @ 0x18056355C (sub_18056355C.c)
 *     sub_180569B90 @ 0x180569B90 (sub_180569B90.c)
 *     sub_18056DF04 @ 0x18056DF04 (sub_18056DF04.c)
 */

LRESULT __fastcall sub_180570904(__int64 a1, int a2)
{
  LRESULT result; // rax
  int v5; // ebp
  int i; // r14d
  __int64 v7; // rsi
  __int64 v8; // rcx
  int v9; // ebx
  void *v10; // rdx

  result = SendMessageW(*(HWND *)(a1 + 392), 0x418u, 0LL, 0LL);
  v5 = 0;
  for ( i = result; v5 < i; ++v5 )
  {
    result = sub_180569B90(*(HWND *)(a1 + 240), v5);
    if ( (_DWORD)result != *(_DWORD *)(a1 + 436) && (_DWORD)result != *(_DWORD *)(a1 + 536) )
    {
      result = sub_18056355C(a1, result, 0LL);
      v7 = result;
      if ( result )
      {
        v8 = *(_QWORD *)(result + 24);
        v9 = *(_DWORD *)(result + 12);
        if ( a2 )
        {
          *(_DWORD *)(v8 + 16) = v9;
        }
        else
        {
          if ( (*(_DWORD *)(v8 + 16) & 0x400) != 0 )
          {
            v9 |= 0x400u;
          }
          else if ( (v9 & 8) == 0 )
          {
            if ( v8 )
              v10 = *(void **)v8;
            else
              v10 = 0LL;
            sub_18056DF04(a1, v10, 0x12u, 0LL, 0LL);
            v9 &= ~0x400u;
          }
          *(_DWORD *)(v7 + 12) = v9;
        }
        result = sub_180561620(v7);
      }
    }
  }
  return result;
}
