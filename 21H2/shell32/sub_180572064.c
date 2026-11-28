/*
 * XREFs of sub_180572064 @ 0x180572064
 * Callers:
 *     sub_180570790 @ 0x180570790 (sub_180570790.c)
 * Callees:
 *     sub_18004F66C @ 0x18004F66C (sub_18004F66C.c)
 *     sub_180564F70 @ 0x180564F70 (sub_180564F70.c)
 *     sub_18056B140 @ 0x18056B140 (sub_18056B140.c)
 *     sub_18056DF04 @ 0x18056DF04 (sub_18056DF04.c)
 *     sub_18056E4B0 @ 0x18056E4B0 (sub_18056E4B0.c)
 *     sub_18056F0A0 @ 0x18056F0A0 (sub_18056F0A0.c)
 *     sub_180570904 @ 0x180570904 (sub_180570904.c)
 *     sub_180572588 @ 0x180572588 (sub_180572588.c)
 */

__int64 __fastcall sub_180572064(__int64 a1)
{
  int v2; // r14d
  int v3; // edx
  __int64 v4; // rcx
  __int64 v5; // rax
  int v6; // esi
  __int64 v7; // rbp
  unsigned int v8; // ecx
  int v9; // eax
  __int64 result; // rax

  v2 = *(_DWORD *)(a1 + 576);
  if ( (*(_BYTE *)(a1 + 368) & 2) != 0 )
  {
    sub_18004F66C(*(_QWORD *)(a1 + 416), 0LL);
    SendMessageW(*(HWND *)(a1 + 240), 0x448u, 0xFFFFFFFFFFFFFFFFuLL, 0LL);
    v3 = *(_DWORD *)(a1 + 496);
    if ( (v3 & 8) != 0 && (*(_BYTE *)(a1 + 424) & 4) != 0 )
    {
      v3 |= 0x10000u;
      *(_DWORD *)(a1 + 496) = v3;
    }
    else if ( (*(_BYTE *)(a1 + 368) & 4) == 0 && (*(_DWORD *)(a1 + 496) & 0x8000) != 0 )
    {
      sub_180572588(a1);
      v3 = *(_DWORD *)(a1 + 496);
    }
    v4 = *(_QWORD *)(a1 + 416);
    v5 = *(_QWORD *)(v4 + 272);
    if ( v5 )
      v6 = *(_DWORD *)(v5 + 72) & 1;
    else
      v6 = 0;
    if ( ((*(_DWORD *)(v4 + 336) >> 21) & 1) != v6 || (*(_BYTE *)(a1 + 368) & 4) != 0 || (v3 & 0x8000) != 0 )
    {
      v7 = a1 + 376;
      v2 = 1;
      sub_18056E4B0(a1 + 376, v6);
      v3 = *(_DWORD *)(a1 + 496);
    }
    else
    {
      v7 = a1 + 376;
    }
    if ( (v3 & 0x2000) != 0 )
    {
      sub_18056DF04(a1, 0LL, 0x18u, 0LL, a1 + 532);
      if ( *(_DWORD *)(a1 + 440) < *(_DWORD *)(a1 + 532) )
      {
        sub_180570904(a1, 0);
        sub_18056E4B0(v7, v6);
      }
    }
    IUnknown_QueryServiceExec(
      *(_QWORD *)(*(_QWORD *)(a1 + 416) + 8LL),
      &SID_SMenuPopup,
      &qword_18061A688,
      3LL,
      (*(_DWORD *)(*(_QWORD *)(a1 + 416) + 336LL) >> 21) & 1,
      0LL,
      0LL);
    if ( (*(_BYTE *)(a1 + 368) & 4) != 0 )
      sub_18056F0A0(
        *(IUnknown **)(*(_QWORD *)(a1 + 416) + 8LL),
        *(ITEMIDLIST **)(a1 + 208),
        *(_DWORD *)(a1 + 440) != 0 ? 48 : 80);
    if ( !*(_DWORD *)(a1 + 440) && (*(_DWORD *)(*(_QWORD *)(a1 + 416) + 336LL) & 0x200000) == 0 )
      sub_18056E4B0(v7, 1);
    if ( v2 )
      sub_180564F70(a1);
    if ( (*(_BYTE *)(a1 + 496) & 1) != 0 && !(unsigned int)sub_18056DF04(a1, 0LL, 0x2Au, 0LL, 0LL) )
      sub_18056B140(v7);
    v8 = *(_DWORD *)(a1 + 496) & 0xFFFF5FFF;
  }
  else
  {
    v8 = *(_DWORD *)(a1 + 496);
  }
  v9 = *(_DWORD *)(a1 + 368);
  *(_DWORD *)(a1 + 260) = -1;
  *(_DWORD *)(a1 + 264) = 0;
  result = v8 ^ ((unsigned __int16)v8 ^ (unsigned __int16)((_WORD)v9 << 11)) & 0x1000;
  *(_DWORD *)(a1 + 460) = -1;
  *(_DWORD *)(a1 + 496) = result;
  return result;
}
