/*
 * XREFs of sub_1800BE99C @ 0x1800BE99C
 * Callers:
 *     sub_180074CFC @ 0x180074CFC (sub_180074CFC.c)
 *     sub_1800CD980 @ 0x1800CD980 (sub_1800CD980.c)
 *     sub_1800D004C @ 0x1800D004C (sub_1800D004C.c)
 *     sub_180221048 @ 0x180221048 (sub_180221048.c)
 * Callees:
 *     sub_1800769C8 @ 0x1800769C8 (sub_1800769C8.c)
 *     sub_1800BDF40 @ 0x1800BDF40 (sub_1800BDF40.c)
 *     sub_1800CDB44 @ 0x1800CDB44 (sub_1800CDB44.c)
 */

__int64 __fastcall sub_1800BE99C(__int64 a1)
{
  __int16 v2; // ax
  __int64 v3; // r8
  int v4; // edx
  __int64 v6; // rdx
  bool v7; // zf
  __int16 v8; // ax
  int v9; // eax
  HWND v10; // rcx

  if ( (*(_DWORD *)(a1 + 656) || (unsigned int)SHCORE_192(3LL))
    && (v2 = sub_1800769C8(*(_QWORD *)(a1 + 1304)), v4 = *(_DWORD *)(a1 + 800), (v4 & 0x400) == 0 && (v2 & 0x1000) == 0) )
  {
    if ( (v4 & 0x40000) == 0 )
    {
      v6 = v4 | 0x40000u;
      v7 = *(_QWORD *)(a1 + 640) == 0LL;
      *(_DWORD *)(a1 + 800) = v6;
      if ( !v7 )
      {
        v8 = sub_1800CDB44(a1, v6, v3);
        SetWindowPos(*(HWND *)(a1 + 640), 0LL, 0, 0, 0, 0, (v8 & 0x400 | 0x10C0u) >> 6);
      }
    }
    sub_1800BDF40(a1, 1);
  }
  else
  {
    v9 = *(_DWORD *)(a1 + 800);
    if ( (v9 & 0x40000) != 0 )
    {
      v10 = *(HWND *)(a1 + 640);
      *(_DWORD *)(a1 + 800) = v9 & 0xFFFBFFFF;
      if ( v10 )
        ShowWindow(v10, 0);
    }
  }
  return 0LL;
}
