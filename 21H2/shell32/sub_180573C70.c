/*
 * XREFs of sub_180573C70 @ 0x180573C70
 * Callers:
 *     sub_18056F300 @ 0x18056F300 (sub_18056F300.c)
 *     sub_180573180 @ 0x180573180 (sub_180573180.c)
 * Callees:
 *     sub_180561620 @ 0x180561620 (sub_180561620.c)
 *     sub_180562F7C @ 0x180562F7C (sub_180562F7C.c)
 *     sub_18056355C @ 0x18056355C (sub_18056355C.c)
 *     sub_180564B1C @ 0x180564B1C (sub_180564B1C.c)
 *     sub_180569B90 @ 0x180569B90 (sub_180569B90.c)
 *     sub_18056DEA0 @ 0x18056DEA0 (sub_18056DEA0.c)
 *     sub_18056DF04 @ 0x18056DF04 (sub_18056DF04.c)
 *     sub_18056E4B0 @ 0x18056E4B0 (sub_18056E4B0.c)
 *     sub_18056F0A0 @ 0x18056F0A0 (sub_18056F0A0.c)
 *     sub_180570090 @ 0x180570090 (sub_180570090.c)
 *     sub_180570194 @ 0x180570194 (sub_180570194.c)
 *     sub_180571310 @ 0x180571310 (sub_180571310.c)
 *     sub_1805728F4 @ 0x1805728F4 (sub_1805728F4.c)
 *     sub_180572A00 @ 0x180572A00 (sub_180572A00.c)
 *     sub_180572E00 @ 0x180572E00 (sub_180572E00.c)
 */

__int64 __fastcall sub_180573C70(__int64 a1, __int64 a2, unsigned int a3)
{
  __int64 v3; // rsi
  unsigned int v5; // edi
  __int64 v6; // rbp
  int v7; // r14d
  __int64 v8; // rax
  unsigned int v9; // r13d
  unsigned int v10; // r12d
  unsigned int v11; // r15d
  int v12; // eax
  int v13; // eax
  int v14; // r14d
  __int64 v15; // r13
  WPARAM v16; // r14
  WPARAM v17; // r8
  unsigned int v18; // esi
  ITEMIDLIST *v20; // [rsp+30h] [rbp-48h] BYREF
  __int64 v21; // [rsp+38h] [rbp-40h]
  unsigned int v22; // [rsp+88h] [rbp+10h] BYREF

  v3 = a3;
  v5 = 1;
  if ( a2 )
  {
    if ( (*(_BYTE *)a2 & 1) == 0 )
      return v5;
    v6 = a1 - 376;
    if ( (int)sub_180562F7C(a1 - 376, *(_QWORD *)(a2 + 56), 0LL, (int *)&v22, &v20) < 0 )
      return 0;
    v7 = v22;
    if ( sub_180571310(v6, v22) )
      ++v7;
    v22 = sub_180569B90(*(HWND *)(a1 - 136), v7);
    v8 = sub_18056355C(v6, v22, 0LL);
    v21 = v8;
    if ( !v8 )
      return 0;
    v9 = *(_DWORD *)(v8 + 12);
    v10 = v3;
    v11 = v9;
    if ( (v3 & 0x40) == 0 || (v9 & 0x400) != 0 && (v3 & 0x80u) == 0LL )
    {
      if ( (v3 & 0x20) != 0 && ((v9 & 0x400) != 0 || (v3 & 0x80) != 0) )
      {
        if ( (v3 & 0x100) == 0 )
        {
          sub_18056DF04(v6, v20, 0x12u, v3, 0LL);
          sub_18056DEA0(v6, v20, 1);
        }
        v11 = v9 & 0xFFFFFBFF;
        v10 = v3 | 0x20;
      }
    }
    else
    {
      if ( (v3 & 0x100) == 0 )
      {
        sub_18056DF04(v6, v20, 0x11u, 0LL, 0LL);
        sub_18056DEA0(v6, v20, 0);
      }
      v11 = v9 | 0x400;
      v10 = v3 | 0x40;
    }
    if ( (((unsigned __int16)v9 ^ (unsigned __int16)v11) & 0x400) != 0 )
    {
      if ( (v11 & 0x400) == 0 )
      {
        v13 = SendMessageW(*(HWND *)(a1 + 16), 0x418u, 0LL, 0LL);
        if ( v13 == ++*(_DWORD *)(a1 + 64) )
          *(_DWORD *)(a1 + 120) &= ~1u;
        v12 = 32;
        goto LABEL_27;
      }
      --*(_DWORD *)(a1 + 64);
      *(_DWORD *)(a1 + 120) |= 1u;
      if ( !*(_DWORD *)(a1 + 64) )
      {
        sub_18056E4B0(a1, 1);
        v12 = 64;
LABEL_27:
        v14 = v3 & 0x80;
        v10 |= v12;
        goto LABEL_29;
      }
    }
    v14 = v3 & 0x80;
    if ( (v3 & 0x80) == 0 )
    {
LABEL_30:
      if ( v9 != v11 || v14 )
      {
        if ( (v3 & 0x10) == 0 && (*(_BYTE *)(a1 - 8) & 2) != 0 )
        {
          v15 = v21;
          v16 = (int)v22;
          v17 = (int)v22;
          *(_DWORD *)(v21 + 12) = v11;
          v18 = SendMessageW(*(HWND *)(a1 - 136), 0x412u, v17, 0LL) | 4;
          if ( (v11 & 0x400) == 0 || (*(_DWORD *)(*(_QWORD *)(a1 + 40) + 336LL) & 0x200000) != 0 )
          {
            if ( (*(_BYTE *)(a1 + 120) & 1) == 0 )
              sub_1805728F4(v6);
          }
          else
          {
            *(_DWORD *)(a1 + 120) |= 1u;
            v18 = v18 & 0xFFFFFFF3 | 8;
            sub_180570090(v6);
          }
          sub_180572A00(v6);
          sub_180570194(v6);
          SendMessageW(*(HWND *)(a1 - 136), 0x411u, v16, v18);
          sub_180572E00(v6);
          goto LABEL_42;
        }
        *(_DWORD *)(a1 + 120) |= 0x8000u;
      }
      v15 = v21;
LABEL_42:
      sub_180561620(v15);
      return 0;
    }
LABEL_29:
    sub_18056F0A0(*(IUnknown **)(*(_QWORD *)(a1 + 40) + 8LL), *(ITEMIDLIST **)(a1 - 168), v10);
    goto LABEL_30;
  }
  if ( (a3 & 1) != 0 )
  {
    sub_180564B1C(a1 - 376);
    return 0;
  }
  return v5;
}
