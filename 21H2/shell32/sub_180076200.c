/*
 * XREFs of sub_180076200 @ 0x180076200
 * Callers:
 *     sub_180075C10 @ 0x180075C10 (sub_180075C10.c)
 * Callees:
 *     sub_18006A908 @ 0x18006A908 (sub_18006A908.c)
 *     sub_18006AD1C @ 0x18006AD1C (sub_18006AD1C.c)
 *     sub_1800763C8 @ 0x1800763C8 (sub_1800763C8.c)
 *     sub_1800768E0 @ 0x1800768E0 (sub_1800768E0.c)
 *     sub_1800769C8 @ 0x1800769C8 (sub_1800769C8.c)
 *     sub_180076A18 @ 0x180076A18 (sub_180076A18.c)
 *     sub_180076A68 @ 0x180076A68 (sub_180076A68.c)
 *     sub_1800BF9EC @ 0x1800BF9EC (sub_1800BF9EC.c)
 *     sub_1800BFE78 @ 0x1800BFE78 (sub_1800BFE78.c)
 *     sub_1800C01AC @ 0x1800C01AC (sub_1800C01AC.c)
 *     sub_1800C27C0 @ 0x1800C27C0 (sub_1800C27C0.c)
 *     sub_1800C46B0 @ 0x1800C46B0 (sub_1800C46B0.c)
 *     sub_1800C46E8 @ 0x1800C46E8 (sub_1800C46E8.c)
 *     sub_1800D4250 @ 0x1800D4250 (sub_1800D4250.c)
 *     _guard_dispatch_icall_nop @ 0x180153CB0 (_guard_dispatch_icall_nop.c)
 */

// Hidden C++ exception states: #wind=1
__int64 __fastcall sub_180076200(__int64 a1, __int16 a2)
{
  __int64 v4; // rsi
  unsigned int v5; // eax
  unsigned int v6; // ebx
  unsigned int v7; // eax
  __int64 v9; // rdx
  int v10; // eax
  _BYTE v11[24]; // [rsp+30h] [rbp-18h] BYREF
  __int64 retaddr; // [rsp+48h] [rbp+0h]

  if ( !*(_BYTE *)(a1 + 980) )
  {
    v4 = a1 - 80;
    sub_1800C46E8(v11, (a1 + 56) & ((unsigned __int128)-(__int128)(unsigned __int64)(a1 - 80) >> 64), 0LL);
    if ( (a2 & 0x10) != 0 )
    {
      v5 = sub_1800769C8(*(_QWORD *)(a1 + 968));
      sub_1800763C8(v4, v5);
    }
    if ( (a2 & 0x380) != 0 )
      sub_1800BFE78(v4);
    if ( (a2 & 3) != 0 )
    {
      v6 = sub_180076A18(*(_QWORD *)(a1 + 968));
      v7 = sub_1800768E0(*(_QWORD *)(a1 + 968));
      sub_180076A68(v4, v7, v6);
    }
    if ( (a2 & 4) != 0 || (a2 & 8) != 0 )
    {
      if ( (unsigned int)sub_18006A908(v4)
        && (*(_BYTE *)(a1 + 952) & 1) == 0
        && (*(_DWORD *)(a1 + 808) & 0x200) == 0
        && !(unsigned int)sub_1800D4250(*(_QWORD *)(a1 + 968)) )
      {
        api_ms_win_shlwapi_ie_l1_1_0_165(*(_QWORD *)(a1 + 792), 4294967280LL, 256LL, 256LL);
        if ( (*(_BYTE *)(a1 + 952) & 0x20) != 0 )
        {
          (*(void (__fastcall **)(_QWORD, _QWORD))(**(_QWORD **)(a1 + 832) + 424LL))(*(_QWORD *)(a1 + 832), 0LL);
          if ( (unsigned __int8)sub_1800BF9EC(v4) )
          {
            LOBYTE(v9) = 1;
            v10 = sub_1800C27C0(a1 + 136, v9);
            sub_18006AD1C(retaddr, 2369LL, (__int64)"shell\\shell32\\listviewhost.cpp", v10, 1u);
          }
        }
        api_ms_win_shlwapi_ie_l1_1_0_165(*(_QWORD *)(a1 + 792), 4294967280LL, 256LL, 0LL);
      }
      sub_1800C01AC(v4);
    }
    sub_1800C46B0(v11);
  }
  return 0LL;
}
