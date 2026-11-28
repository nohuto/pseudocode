/*
 * XREFs of sub_18056C570 @ 0x18056C570
 * Callers:
 *     sub_18056BB60 @ 0x18056BB60 (sub_18056BB60.c)
 * Callees:
 *     sub_18004F66C @ 0x18004F66C (sub_18004F66C.c)
 *     __security_check_cookie @ 0x180114150 (__security_check_cookie.c)
 */

__int64 __fastcall sub_18056C570(__int64 a1, __int64 a2)
{
  __int64 v2; // rax
  int v3; // ebx
  __int64 v6; // rcx
  _QWORD *v7; // rcx
  WPARAM v8; // r8
  __int64 v9; // rax
  __int64 v10; // rsi
  int v11; // eax
  LPARAM v12; // r9
  LPARAM lParam; // [rsp+20h] [rbp-38h] BYREF
  int v15; // [rsp+28h] [rbp-30h] BYREF

  v2 = *(_QWORD *)(a1 + 40);
  v3 = 0;
  lParam = 0xFFFFFFFFLL;
  v15 = 0;
  if ( (*(_DWORD *)(v2 + 336) & 0x100000) != 0 )
    return 0LL;
  if ( !*(_QWORD *)(v2 + 232) )
    return 0LL;
  v6 = *(_QWORD *)(v2 + 216);
  if ( v6 == *(_QWORD *)(v2 + 224) )
    return 0LL;
  SendMessageW(*(HWND *)(v6 + 16), 0x45Fu, *(unsigned int *)(a2 + 24), (LPARAM)&lParam + 4);
  SendMessageW(
    *(HWND *)(*(_QWORD *)(*(_QWORD *)(a1 + 40) + 224LL) + 16LL),
    0x45Fu,
    *(unsigned int *)(a2 + 24),
    (LPARAM)&v15);
  *(_DWORD *)(*(_QWORD *)(a1 + 40) + 336LL) |= 0x100000u;
  v7 = *(_QWORD **)(a1 + 40);
  v8 = *(unsigned int *)(a2 + 24);
  if ( (*(_DWORD *)(v7[29] + 48LL) & 0x10000000) != 0 )
  {
    SendMessageW(*(HWND *)(v7[28] + 16LL), 0x45Au, v8, (LPARAM)&lParam);
    v9 = *(_QWORD *)(a1 + 40);
    v10 = *(_QWORD *)(v9 + 224);
  }
  else
  {
    SendMessageW(*(HWND *)(v7[27] + 16LL), 0x45Au, v8, (LPARAM)&lParam);
    v9 = *(_QWORD *)(a1 + 40);
    v10 = *(_QWORD *)(v9 + 216);
  }
  *(_DWORD *)(v9 + 336) &= ~0x100000u;
  if ( (_DWORD)lParam == -1 )
    return 0LL;
  sub_18004F66C(*(_QWORD *)(a1 + 40), v10);
  v11 = SendMessageW(*(HWND *)(v10 + 16), 0x419u, (int)lParam, 0LL);
  v12 = 4LL;
  LOBYTE(v3) = v15 >= 1;
  if ( v3 != SHIDWORD(lParam) >= 1 && (HIDWORD(lParam) == 1 || v15 == 1) )
    v12 = 260LL;
  SendMessageW(*(HWND *)(v10 + 16), 0x45Eu, v11, v12);
  *(_DWORD *)(a2 + 28) = -1;
  return 1LL;
}
