/*
 * XREFs of sub_18055D940 @ 0x18055D940
 * Callers:
 *     <none>
 * Callees:
 *     sub_18055D2F8 @ 0x18055D2F8 (sub_18055D2F8.c)
 *     sub_18055E2D8 @ 0x18055E2D8 (sub_18055E2D8.c)
 *     sub_18055F3C8 @ 0x18055F3C8 (sub_18055F3C8.c)
 *     sub_18055F6B8 @ 0x18055F6B8 (sub_18055F6B8.c)
 */

__int64 __fastcall sub_18055D940(__int64 a1, __int64 a2)
{
  __int64 v3; // rdi
  HWND v4; // rsi
  int v5; // eax
  IUnknown *v6; // rcx
  unsigned int v7; // edx
  __int64 v8; // rcx
  __int64 v9; // rdx

  if ( (unsigned int)a2 <= 1 )
  {
    sub_18055E2D8(a1 - 96, a2);
    return 0LL;
  }
  switch ( (_DWORD)a2 )
  {
    case 2:
      v8 = a1 - 96;
      goto LABEL_18;
    case 3:
      v8 = a1 - 96;
      if ( (*(_DWORD *)(a1 + 240) & 0x10000) == 0 )
      {
        v9 = 0xFFFFFFFFLL;
        goto LABEL_13;
      }
LABEL_18:
      sub_18055F6B8(v8, 2LL);
      return 0LL;
    case 4:
      if ( (*(_DWORD *)(a1 + 240) & 0x10000) != 0 )
      {
        v6 = *(IUnknown **)(a1 - 88);
        v7 = 4;
LABEL_10:
        sub_18055D2F8(v6, v7);
        return 0LL;
      }
      v8 = a1 - 96;
      v9 = 1LL;
LABEL_13:
      sub_18055F3C8(v8, v9);
      return 0LL;
    case 5:
      v3 = *(_QWORD *)(a1 + 136);
      if ( v3 )
      {
        v4 = *(HWND *)(v3 + 16);
        if ( *(_DWORD *)(a1 + 56) )
        {
          KillTimer(*(HWND *)(v3 + 16), 0x8001uLL);
          *(_DWORD *)(v3 + 56) = -1;
          v5 = SendMessageW(v4, 0x419u, *(int *)(a1 + 64), 0LL);
          SendMessageW(v4, 0x448u, v5, 0LL);
        }
        KillTimer(v4, 0x8002uLL);
        v6 = *(IUnknown **)(a1 - 88);
        v7 = 5;
        goto LABEL_10;
      }
      break;
  }
  return 0LL;
}
