/*
 * XREFs of sub_180351E70 @ 0x180351E70
 * Callers:
 *     <none>
 * Callees:
 *     __security_check_cookie @ 0x180114150 (__security_check_cookie.c)
 *     sub_1803541FC @ 0x1803541FC (sub_1803541FC.c)
 *     sub_1803542A4 @ 0x1803542A4 (sub_1803542A4.c)
 *     sub_180354FBC @ 0x180354FBC (sub_180354FBC.c)
 *     sub_180357834 @ 0x180357834 (sub_180357834.c)
 */

__int64 __fastcall sub_180351E70(__int64 a1, const WCHAR *a2)
{
  char v2; // al
  int v3; // ebx
  __int64 v6; // rsi
  _QWORD *v7; // rbx
  unsigned __int16 *v8; // rax
  unsigned __int16 v9; // bx
  unsigned int v10; // eax
  __int64 v12; // [rsp+20h] [rbp-28h] BYREF

  v2 = *(_BYTE *)(a1 + 376);
  v3 = 0;
  if ( (v2 & 2) == 0 )
  {
    v6 = a1 - 328;
    *(_BYTE *)(a1 + 376) = v2 | 2;
    if ( *(_DWORD *)(a1 + 144) )
      goto LABEL_7;
    v7 = (_QWORD *)(a1 + 136);
    CoTaskMemFree(*(LPVOID *)(a1 + 136));
    *v7 = 0LL;
    v3 = sub_1803541FC(v6, v7, 0LL);
    if ( v3 >= 0 )
    {
      v3 = sub_1803542A4(v6, &v12, 1LL);
      if ( !v3 )
        sub_180357834(v6, &v12);
      if ( v3 >= 0 )
      {
LABEL_7:
        v8 = *(unsigned __int16 **)(a1 + 112);
        ++*(_DWORD *)(a1 + 144);
        v9 = *v8;
        v10 = lstrlenW(a2);
        v3 = sub_180354FBC(v6, a2, v10, v9);
      }
    }
    *(_BYTE *)(a1 + 376) &= ~2u;
  }
  return (unsigned int)v3;
}
