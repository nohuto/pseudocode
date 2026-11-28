/*
 * XREFs of sub_180375614 @ 0x180375614
 * Callers:
 *     sub_1803BEACC @ 0x1803BEACC (sub_1803BEACC.c)
 * Callees:
 *     sub_180037C5C @ 0x180037C5C (sub_180037C5C.c)
 *     sub_180092E30 @ 0x180092E30 (sub_180092E30.c)
 *     sub_1800FD3A8 @ 0x1800FD3A8 (sub_1800FD3A8.c)
 *     sub_180114470 @ 0x180114470 (sub_180114470.c)
 *     sub_180461AF8 @ 0x180461AF8 (sub_180461AF8.c)
 */

__int64 __fastcall sub_180375614(__int64 a1, __int64 *a2)
{
  int v4; // esi
  LPVOID v5; // rax
  __int64 v6; // rdi
  int v7; // ebx

  v4 = -2147024882;
  v5 = sub_180114470(0x258uLL);
  if ( v5 )
    v6 = sub_1800FD3A8((__int64)v5);
  else
    v6 = 0LL;
  *a2 = v6;
  if ( v6 )
  {
    v4 = sub_180092E30((_WORD *)(v6 + 52), 260LL, a1);
    if ( v4 >= 0 )
    {
      v7 = 131097;
      if ( !(unsigned int)sub_180037C5C() )
        v7 = 131103;
      sub_180461AF8(
        v6,
        -2147483647,
        (unsigned int)L"Software\\Microsoft\\Windows\\CurrentVersion\\Explorer\\MountPoints2",
        v6 + 52,
        v7);
      PathCchAddBackslash((PWSTR)(v6 + 52), 0x104uLL);
      *(_DWORD *)(v6 + 584) = 0;
      *(_DWORD *)(v6 + 588) = 1;
    }
  }
  return (unsigned int)v4;
}
