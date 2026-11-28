/*
 * XREFs of sub_18004E5F0 @ 0x18004E5F0
 * Callers:
 *     sub_18004E45C @ 0x18004E45C (sub_18004E45C.c)
 *     sub_1805748E8 @ 0x1805748E8 (sub_1805748E8.c)
 *     sub_1805758A0 @ 0x1805758A0 (sub_1805758A0.c)
 * Callees:
 *     sub_18004E784 @ 0x18004E784 (sub_18004E784.c)
 *     sub_1800B8AC0 @ 0x1800B8AC0 (sub_1800B8AC0.c)
 *     __security_check_cookie @ 0x180114150 (__security_check_cookie.c)
 *     sub_1805743CC @ 0x1805743CC (sub_1805743CC.c)
 */

_OWORD *__fastcall sub_18004E5F0(__int64 a1, int a2, __int64 a3)
{
  WPARAM v4; // r15
  _OWORD *result; // rax
  _DWORD *v7; // rdi
  int v8; // eax
  bool v9; // zf
  char v10; // si
  int v11; // eax
  int v12; // ecx
  __int16 v13; // dx
  char v14; // al
  __int64 v15; // rax
  HWND v16; // rcx
  _DWORD v17[2]; // [rsp+30h] [rbp-40h] BYREF
  __int64 v18; // [rsp+38h] [rbp-38h]
  LPARAM lParam; // [rsp+40h] [rbp-30h] BYREF
  char v20; // [rsp+48h] [rbp-28h]
  char v21; // [rsp+49h] [rbp-27h]
  int v22; // [rsp+4Ah] [rbp-26h]
  __int16 v23; // [rsp+4Eh] [rbp-22h]
  _DWORD *v24; // [rsp+50h] [rbp-20h]
  __int64 v25; // [rsp+58h] [rbp-18h]

  v4 = a2;
  result = (_OWORD *)sub_1800B8AC0(0x10uLL);
  v7 = result;
  if ( result )
    *result = 0LL;
  else
    v7 = 0LL;
  if ( v7 )
  {
    v18 = 0LL;
    v8 = 0;
    v17[0] = 7;
    if ( *(_QWORD *)(a3 + 24) )
    {
      v8 = 8;
      LODWORD(v18) = 8;
    }
    if ( (*(_BYTE *)(a3 + 12) & 8) != 0 )
    {
      v8 |= 0x20u;
      LODWORD(v18) = v8;
    }
    if ( (*(_BYTE *)(a3 + 12) & 3) != 0 )
      LODWORD(v18) = v8 | 0x100;
    v9 = (*(_DWORD *)(a3 + 8) & 0x800) == 0;
    v17[1] = 2 - ((*(_DWORD *)(a3 + 8) & 0x800) != 0);
    v10 = (!v9 + 8) | 0x10;
    if ( (*(_DWORD *)(a1 + 120) & 2) != 0 )
      v10 = !v9 + 8;
    v11 = sub_18004E784(a1, *(_DWORD *)(a3 + 16), 5, 0, (__int64)v17);
    v12 = HIDWORD(v18);
    v22 = 0;
    v23 = 0;
    if ( v11 )
      v12 = -1;
    v24 = v7;
    v13 = v18;
    v9 = (v18 & 0x80u) == 0LL;
    v7[2] = v18;
    HIDWORD(lParam) = *(_DWORD *)(a3 + 16);
    HIDWORD(v18) = v12;
    LODWORD(lParam) = v12;
    v14 = 0;
    if ( !v9 )
      v14 = 8;
    v20 = v14;
    if ( (v13 & 0x100) == 0 )
      v20 = v14 | 4;
    v21 = v10;
    if ( (*(_DWORD *)(a1 + 48) & 0x100) != 0 )
      v21 = v10 | 0x20;
    if ( (*(_DWORD *)(a3 + 8) & 0x100) != 0 )
      v15 = *(_QWORD *)(a3 + 48);
    else
      v15 = *(_QWORD *)(a3 + 56);
    v16 = *(HWND *)(a1 + 16);
    v25 = v15;
    result = (_OWORD *)SendMessageW(v16, 0x443u, v4, (LPARAM)&lParam);
    if ( !result )
      return (_OWORD *)sub_1805743CC(v7);
  }
  return result;
}
