/*
 * XREFs of ??$_Swap_adl@URadialControllerAppListInfo@RadialControllerSettings@SystemSettings@@@std@@YAXAEAURadialControllerAppListInfo@RadialControllerSettings@SystemSettings@@0@Z @ 0x1801A27BC
 * Callers:
 *     std::_Partition_by_median_guess_unchecked_std::pair_std::basic_string_unsigned_short_std::char_traits_unsigned_short__std::allocator_unsigned_short____SystemSettings::RadialControllerSettings::RadialControllerAppListInfo_____lambda_28566dbc19d193539d2faaeb3452d97d___ @ 0x18019D3FC (std--_Partition_by_median_guess_unchecked_std--pair_std--basic_string_unsigned_shor_ea_18019D3FC.c)
 *     std::_Med3_unchecked_std::pair_std::basic_string_unsigned_short_std::char_traits_unsigned_short__std::allocator_unsigned_short____SystemSettings::RadialControllerSettings::RadialControllerAppListInfo_____lambda_28566dbc19d193539d2faaeb3452d97d___ @ 0x1801A1610 (std--_Med3_unchecked_std--pair_std--basic_string_unsigned_short_std--char_traits_un_ea_1801A1610.c)
 * Callees:
 *     ??1?$basic_string@GU?$char_traits@G@std@@V?$allocator@G@2@@std@@QEAA@XZ @ 0x180015D40 (--1-$basic_string@GU-$char_traits@G@std@@V-$allocator@G@2@@std@@QEAA@XZ.c)
 *     ??4?$basic_string@GU?$char_traits@G@std@@V?$allocator@G@2@@std@@QEAAAEAV01@$$QEAV01@@Z @ 0x180044A74 (--4-$basic_string@GU-$char_traits@G@std@@V-$allocator@G@2@@std@@QEAAAEAV01@$$QEAV01@@Z.c)
 *     __security_check_cookie @ 0x180225C00 (__security_check_cookie.c)
 */

void __fastcall std::_Swap_adl<SystemSettings::RadialControllerSettings::RadialControllerAppListInfo>(
        __int64 a1,
        __int64 a2)
{
  __int128 v4; // xmm1
  __int64 v5; // rbx
  __int64 v6; // rsi
  __int128 v7; // xmm0
  __int128 v8; // xmm1
  __int128 v9; // xmm0
  __int128 v10; // xmm1
  _OWORD v11[2]; // [rsp+20h] [rbp-49h] BYREF
  _OWORD v12[2]; // [rsp+40h] [rbp-29h] BYREF
  _OWORD v13[2]; // [rsp+60h] [rbp-9h] BYREF
  int v14; // [rsp+80h] [rbp+17h]
  char v15; // [rsp+84h] [rbp+1Bh]

  v4 = *(_OWORD *)(a1 + 16);
  v11[0] = *(_OWORD *)a1;
  *(_QWORD *)(a1 + 16) = 0LL;
  v5 = a1 + 32;
  *(_WORD *)a1 = 0;
  v6 = a1 + 64;
  v11[1] = v4;
  *(_QWORD *)(a1 + 24) = 7LL;
  v7 = *(_OWORD *)(a1 + 32);
  v8 = *(_OWORD *)(a1 + 48);
  *(_QWORD *)(a1 + 48) = 0LL;
  *(_WORD *)(a1 + 32) = 0;
  *(_QWORD *)(a1 + 56) = 7LL;
  v12[0] = v7;
  v9 = *(_OWORD *)(a1 + 64);
  v12[1] = v8;
  v10 = *(_OWORD *)(a1 + 80);
  *(_QWORD *)(a1 + 80) = 0LL;
  *(_WORD *)(a1 + 64) = 0;
  *(_QWORD *)(a1 + 88) = 7LL;
  v14 = *(_DWORD *)(a1 + 96);
  v15 = *(_BYTE *)(a1 + 100);
  v13[0] = v9;
  v13[1] = v10;
  std::wstring::operator=(a1, a2);
  std::wstring::operator=(v5, a2 + 32);
  std::wstring::operator=(v6, a2 + 64);
  *(_DWORD *)(a1 + 96) = *(_DWORD *)(a2 + 96);
  *(_BYTE *)(a1 + 100) = *(_BYTE *)(a2 + 100);
  std::wstring::operator=(a2, (__int64)v11);
  std::wstring::operator=(a2 + 32, (__int64)v12);
  std::wstring::operator=(a2 + 64, (__int64)v13);
  *(_DWORD *)(a2 + 96) = v14;
  *(_BYTE *)(a2 + 100) = v15;
  std::wstring::~wstring((char **)v13);
  std::wstring::~wstring((char **)v12);
  std::wstring::~wstring((char **)v11);
}
