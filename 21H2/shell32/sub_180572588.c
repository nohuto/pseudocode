/*
 * XREFs of sub_180572588 @ 0x180572588
 * Callers:
 *     sub_180572064 @ 0x180572064 (sub_180572064.c)
 * Callees:
 *     __security_check_cookie @ 0x180114150 (__security_check_cookie.c)
 *     sub_180561620 @ 0x180561620 (sub_180561620.c)
 *     sub_18056355C @ 0x18056355C (sub_18056355C.c)
 *     sub_180569B90 @ 0x180569B90 (sub_180569B90.c)
 *     sub_18057106C @ 0x18057106C (sub_18057106C.c)
 */

LRESULT __fastcall sub_180572588(__int64 a1)
{
  LRESULT result; // rax
  int v3; // edi
  int i; // ebp
  __int64 v5; // rsi
  void **v6; // rax
  void *v7; // rdx
  unsigned int v8[4]; // [rsp+20h] [rbp-28h] BYREF

  result = SendMessageW(*(HWND *)(a1 + 392), 0x418u, 0LL, 0LL);
  v3 = 0;
  for ( i = result; v3 < i; ++v3 )
  {
    result = sub_180569B90(*(HWND *)(a1 + 240), v3);
    if ( (_DWORD)result != *(_DWORD *)(a1 + 436) && (_DWORD)result != *(_DWORD *)(a1 + 536) )
    {
      result = sub_18056355C(a1, result, 0LL);
      v5 = result;
      if ( result )
      {
        v6 = *(void ***)(result + 24);
        v8[0] = 2;
        if ( v6 )
          v7 = *v6;
        else
          v7 = 0LL;
        if ( (int)sub_18057106C(a1, v7, v8) >= 0 )
          *(_DWORD *)(v5 + 12) = v8[2];
        result = sub_180561620(v5);
      }
    }
  }
  return result;
}
