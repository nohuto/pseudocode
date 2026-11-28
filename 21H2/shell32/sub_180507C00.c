/*
 * XREFs of sub_180507C00 @ 0x180507C00
 * Callers:
 *     <none>
 * Callees:
 *     __security_check_cookie @ 0x180114150 (__security_check_cookie.c)
 *     _guard_dispatch_icall_nop @ 0x180153CB0 (_guard_dispatch_icall_nop.c)
 *     sub_1804D1340 @ 0x1804D1340 (sub_1804D1340.c)
 *     SHELL32_901 @ 0x1804D1480 (SHELL32_901.c)
 *     sub_180506FEC @ 0x180506FEC (sub_180506FEC.c)
 *     sub_180507270 @ 0x180507270 (sub_180507270.c)
 *     sub_18050738C @ 0x18050738C (sub_18050738C.c)
 *     sub_180507E50 @ 0x180507E50 (sub_180507E50.c)
 *     sub_180597AC4 @ 0x180597AC4 (sub_180597AC4.c)
 */

__int64 __fastcall sub_180507C00(unsigned __int64 a1, HWND a2, int a3, __int64 a4, __int64 a5)
{
  int v5; // esi
  HWND v6; // rbp
  __int64 v8; // rdi
  ULONGLONG TickCount64; // rax
  int v10; // r14d
  __int64 v11; // rdx
  unsigned __int64 v12; // rsi
  int v13; // ecx
  unsigned int v14; // eax
  unsigned int v15; // edx
  int v16; // eax
  __int64 v17; // rt2
  int v18; // ecx
  int v19; // eax
  BLENDFUNCTION pblend; // [rsp+50h] [rbp-38h] BYREF
  BLENDFUNCTION v22; // [rsp+54h] [rbp-34h]

  v5 = a4;
  v6 = a2;
  if ( a3 == 2 )
  {
    sub_18050738C(a1 + 64);
    LODWORD(a4) = v5;
    a3 = 2;
    LODWORD(a2) = (_DWORD)v6;
    return sub_180507E50(a1, (_DWORD)a2, a3, a4, a5);
  }
  if ( a3 != 275 )
    return sub_180507E50(a1, (_DWORD)a2, a3, a4, a5);
  if ( a4 != 100 || (v8 = 0LL, !*(_BYTE *)(a1 + 128)) )
  {
    a3 = 275;
    return sub_180507E50(a1, (_DWORD)a2, a3, a4, a5);
  }
  TickCount64 = GetTickCount64();
  v10 = *(_DWORD *)(a1 + 84);
  v11 = 0xFFFFFFFFLL;
  v12 = TickCount64;
  if ( TickCount64 - *(_QWORD *)(a1 + 72) <= 0x7FFFFFFF )
  {
    v13 = *(_DWORD *)(a1 + 80);
    v15 = (((int)TickCount64 - *(_DWORD *)(a1 + 72)) * (v10 - v13)) >> 31;
    v14 = (TickCount64 - *(_DWORD *)(a1 + 72)) * (v10 - v13);
    v11 = v15;
    v17 = __SPAIR64__(v15, v14) % *(int *)(a1 + 112);
    v16 = __SPAIR64__(v15, v14) / *(int *)(a1 + 112);
    LODWORD(v11) = v17;
    v18 = v16 + v13;
    if ( v10 < v18 )
      v18 = *(_DWORD *)(a1 + 84);
    LOBYTE(v10) = v18;
  }
  if ( !(*(unsigned int (__fastcall **)(_QWORD, __int64))(**(_QWORD **)(a1 + 24) + 48LL))(*(_QWORD *)(a1 + 24), v11)
    || v12 >= *(_QWORD *)(a1 + 72) + *(int *)(a1 + 112) )
  {
    *(_WORD *)&pblend.BlendOp = 0;
    pblend.AlphaFormat = 0;
    pblend.SourceConstantAlpha = v10;
    UpdateLayeredWindow(v6, 0LL, 0LL, 0LL, 0LL, 0LL, 0, &pblend, 2u);
  }
  if ( v12 >= *(_QWORD *)(a1 + 72) + *(int *)(a1 + 112) )
  {
    if ( *(_DWORD *)(a1 + 132) )
    {
      v19 = sub_180506FEC(a1 + 64, v12);
      if ( v19 )
      {
        v22 = (BLENDFUNCTION)sub_180597AC4(v19 & 0xFF000000 | ((unsigned __int8)v19 << 16) | BYTE2(v19) | (BYTE1(v19) << 8));
        pblend = v22;
        sub_1804D1340(*(_DWORD *)&v22 & 0xFF000000 | (v22.BlendOp << 16) | v22.SourceConstantAlpha | (v22.BlendFlags << 8));
        if ( *(_DWORD *)(a1 + 156) )
        {
          if ( pblend )
            UxTheme_122(&pblend, 0LL);
        }
      }
    }
    *(_BYTE *)(a1 + 128) = 0;
    sub_18050738C(a1 + 64);
    (*(void (__fastcall **)(_QWORD, _QWORD))(**(_QWORD **)(a1 + 24) + 32LL))(
      *(_QWORD *)(a1 + 24),
      (a1 + 56) & ((unsigned __int128)-(__int128)a1 >> 64));
    SHELL32_901(1, 0LL);
    sub_180507270((volatile signed __int32 *)a1);
  }
  return v8;
}
