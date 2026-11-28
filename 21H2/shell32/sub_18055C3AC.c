/*
 * XREFs of sub_18055C3AC @ 0x18055C3AC
 * Callers:
 *     sub_18056C040 @ 0x18056C040 (sub_18056C040.c)
 * Callees:
 *     sub_1800191C8 @ 0x1800191C8 (sub_1800191C8.c)
 *     sub_18055E374 @ 0x18055E374 (sub_18055E374.c)
 */

LRESULT __fastcall sub_18055C3AC(__int64 a1, HWND a2, unsigned int a3, unsigned int a4, __int64 a5, __int64 a6)
{
  LRESULT result; // rax
  HWND v11; // rax
  HWND v12; // rcx
  HWND v13; // rax

  result = SendMessageW(a2, 0x423u, 0LL, 0LL);
  if ( !result )
  {
    result = *(_DWORD *)(a1 + 72) & 0xC;
    if ( (*(_BYTE *)(a1 + 72) & 0xC) != 0xC )
    {
      if ( a3 )
      {
        if ( *(_QWORD *)(a1 + 48) )
          return sub_18055E374(a1, a2, a3, a4, a5, a6);
        v11 = sub_1800191C8(
                L"tooltips_class32",
                0LL,
                0x80000043,
                0x80000000,
                0x80000000,
                0x80000000,
                0x80000000,
                0LL,
                0LL,
                hInstance,
                0LL);
        *(_QWORD *)(a1 + 48) = v11;
        if ( !v11 )
          return sub_18055E374(a1, a2, a3, a4, a5, a6);
        SendMessageW(v11, 0x2007u, 6uLL, 0LL);
        v12 = *(HWND *)(a1 + 48);
      }
      else
      {
        if ( *(_QWORD *)(a1 + 40) )
          return sub_18055E374(a1, a2, a3, a4, a5, a6);
        v13 = sub_1800191C8(
                L"tooltips_class32",
                0LL,
                0x80000003,
                0x80000000,
                0x80000000,
                0x80000000,
                0x80000000,
                0LL,
                0LL,
                hInstance,
                0LL);
        *(_QWORD *)(a1 + 40) = v13;
        if ( !v13 )
          return sub_18055E374(a1, a2, a3, a4, a5, a6);
        SendMessageW(v13, 0x2007u, 6uLL, 0LL);
        v12 = *(HWND *)(a1 + 40);
      }
      SendMessageW(v12, 0x418u, 0LL, 300LL);
      return sub_18055E374(a1, a2, a3, a4, a5, a6);
    }
  }
  return result;
}
