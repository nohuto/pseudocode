/*
 * XREFs of sub_180450C60 @ 0x180450C60
 * Callers:
 *     <none>
 * Callees:
 *     sub_18004D204 @ 0x18004D204 (sub_18004D204.c)
 *     _guard_dispatch_icall_nop @ 0x180153CB0 (_guard_dispatch_icall_nop.c)
 *     sub_18045378C @ 0x18045378C (sub_18045378C.c)
 */

__int64 __fastcall sub_180450C60(__int64 a1, __int64 a2, unsigned int a3, char a4)
{
  int v7; // r14d
  signed int v8; // eax
  WPARAM v9; // rbp
  int v10; // edi
  int v11; // r9d
  char v12; // bl
  int v13; // eax
  unsigned int v15; // [rsp+60h] [rbp+8h] BYREF
  unsigned int v16; // [rsp+64h] [rbp+Ch]

  v7 = -2147467259;
  v8 = sub_18045378C(a1 - 72);
  v9 = v8;
  if ( v8 != -1 )
  {
    v7 = sub_18004D204(a1 - 72, v8, &v15);
    if ( v7 >= 0 )
    {
      v10 = 2;
      v11 = (a3 >> 1) & 1 | 2;
      if ( (a3 & 1) == 0 )
        v11 = (a3 >> 1) & 1;
      if ( v11 )
        (*(void (__fastcall **)(_QWORD, _QWORD, _QWORD))(**(_QWORD **)(a1 + 840) + 160LL))(
          *(_QWORD *)(a1 + 840),
          v15,
          v16);
      if ( (a3 & 4) != 0 )
        SendMessageW(*(HWND *)(a1 + 800), 0x1043u, 0LL, v9);
      v12 = a4 & a3;
      if ( (v12 & 0x20) != 0 )
        SendMessageW(*(HWND *)(a1 + 800), 0x10B2u, v9, 0LL);
      v13 = *(_DWORD *)(a1 + 960);
      if ( (v13 & 0x4040000) != 0 || (v13 & 0x8000000) != 0 && (a4 & 1) == 0 )
      {
        if ( (v12 & 8) == 0 )
        {
          v10 = 1;
          if ( (v13 & 0x4000000) != 0 && (v12 & 0x10) != 0 )
            v10 = 3;
        }
        (*(void (__fastcall **)(_QWORD, _QWORD, _QWORD, __int64, int))(**(_QWORD **)(a1 + 840) + 160LL))(
          *(_QWORD *)(a1 + 840),
          v15,
          v16,
          61440LL,
          v10 << 12);
      }
    }
  }
  return (unsigned int)v7;
}
