/*
 * XREFs of sub_18045F73C @ 0x18045F73C
 * Callers:
 *     sub_18045F8D0 @ 0x18045F8D0 (sub_18045F8D0.c)
 * Callees:
 *     sub_180298E5C @ 0x180298E5C (sub_180298E5C.c)
 *     sub_18045F9A4 @ 0x18045F9A4 (sub_18045F9A4.c)
 */

int __fastcall sub_18045F73C(__int64 a1, int a2)
{
  int result; // eax
  HWND v4; // rcx
  int v5; // [rsp+38h] [rbp+10h] BYREF

  v5 = a2;
  SendMessageW(*(HWND *)(a1 + 8), 0x46Au, 1uLL, 0LL);
  if ( sub_180298E5C(*(_DWORD *)(a1 + 380), 0x1388u) )
    return SendMessageW(*(HWND *)(a1 + 8), 0x465u, 0LL, a1 + 184);
  result = sub_180298E5C(*(_DWORD *)(a1 + 384), 0x3E8u);
  if ( result )
  {
    if ( (int)sub_18045F9A4(a1, 0LL, &v5) < 0 || v5 )
    {
      result = GetTickCount();
      *(_DWORD *)(a1 + 384) = result;
    }
    else
    {
      v4 = *(HWND *)(a1 + 8);
      *(_DWORD *)(a1 + 388) = 1;
      return PostMessageW(v4, 0x466u, 2uLL, 0LL);
    }
  }
  return result;
}
