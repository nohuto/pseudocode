/*
 * XREFs of sub_18033D34C @ 0x18033D34C
 * Callers:
 *     sub_18033CE40 @ 0x18033CE40 (sub_18033CE40.c)
 * Callees:
 *     sub_18005AE28 @ 0x18005AE28 (sub_18005AE28.c)
 *     sub_180076EC0 @ 0x180076EC0 (sub_180076EC0.c)
 *     sub_180079C90 @ 0x180079C90 (sub_180079C90.c)
 *     sub_1800B4744 @ 0x1800B4744 (sub_1800B4744.c)
 */

__int64 __fastcall sub_18033D34C(__int64 a1)
{
  int v2; // eax
  __int64 v3; // rcx
  HINSTANCE v4; // rbp
  HWND v5; // r14
  int v6; // esi
  DWORD v7; // r15d
  int v8; // edi
  __int64 v9; // rcx
  int v10; // ebx
  unsigned int v11; // r12d
  HWND v12; // rax
  int v14; // [rsp+90h] [rbp+8h] BYREF

  v2 = sub_18005AE28();
  v3 = *(_QWORD *)(a1 + 64);
  v4 = hInstance;
  v5 = *(HWND *)(a1 + 56);
  v6 = *(_DWORD *)(a1 + 84) - *(_DWORD *)(a1 + 76);
  v7 = v2 != 0 ? 0x400000 : 0;
  v14 = 4;
  sub_180079C90(v3, &v14, 0LL);
  v8 = *(_DWORD *)(a1 + 80) - *(_DWORD *)(a1 + 72) - v14;
  v9 = *(_QWORD *)(a1 + 64);
  v10 = *(_DWORD *)(a1 + 76);
  v14 = 4;
  sub_180079C90(v9, &v14, 0LL);
  v11 = 0;
  v12 = sub_180076EC0(v7, L"RICHEDIT50W", 0LL, 0x50200804u, *(_DWORD *)(a1 + 72) + v14, v10, v8, v6, v5, 0LL, v4, 0LL);
  *(_QWORD *)(a1 + 64) = v12;
  if ( v12 )
  {
    if ( !*(_DWORD *)(a1 + 36) )
    {
      SendMessageW(v12, 0x30u, *(_QWORD *)(a1 + 48), 0LL);
      v12 = *(HWND *)(a1 + 64);
    }
    SendMessageW(v12, 0x435u, 0LL, 0x10000LL);
  }
  else
  {
    return (unsigned int)sub_1800B4744();
  }
  return v11;
}
