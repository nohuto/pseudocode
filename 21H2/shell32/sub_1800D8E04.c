/*
 * XREFs of sub_1800D8E04 @ 0x1800D8E04
 * Callers:
 *     SHCreateShellFolderView @ 0x1800D8320 (SHCreateShellFolderView.c)
 * Callees:
 *     sub_1800BA2FC @ 0x1800BA2FC (sub_1800BA2FC.c)
 *     sub_1800C51B0 @ 0x1800C51B0 (sub_1800C51B0.c)
 *     sub_1800D9744 @ 0x1800D9744 (sub_1800D9744.c)
 *     _guard_dispatch_icall_nop @ 0x180153CB0 (_guard_dispatch_icall_nop.c)
 */

// Hidden C++ exception states: #wind=10
__int64 __fastcall sub_1800D8E04(__int64 a1, __int64 a2, __int64 a3)
{
  _QWORD *v6; // rbx
  unsigned int v7; // eax
  _DWORD *v8; // rcx
  _DWORD *v9; // rax

  *(_QWORD *)(a1 + 136) = &off_1805C0928;
  *(_QWORD *)(a1 + 144) = 0LL;
  v6 = (_QWORD *)(a1 + 192);
  sub_1800D9744(a1 + 192);
  *(_QWORD *)a1 = &off_1805C2518;
  *(_QWORD *)(a1 + 8) = off_1805C23C8;
  *(_QWORD *)(a1 + 16) = off_1805C2388;
  *(_QWORD *)(a1 + 24) = off_1805C2290;
  *(_QWORD *)(a1 + 32) = off_1805C2268;
  *(_QWORD *)(a1 + 40) = off_1805C2230;
  *(_QWORD *)(a1 + 48) = off_1805C2208;
  *(_QWORD *)(a1 + 56) = off_1805C21E0;
  *(_QWORD *)(a1 + 64) = off_1805C21A8;
  *(_QWORD *)(a1 + 72) = off_1805C2180;
  *(_QWORD *)(a1 + 80) = off_1805C2138;
  *(_QWORD *)(a1 + 88) = off_1805C2108;
  *(_QWORD *)(a1 + 96) = off_1805C20E8;
  *(_QWORD *)(a1 + 104) = off_1805C20C8;
  *(_QWORD *)(a1 + 112) = off_1805C20A0;
  *(_QWORD *)(a1 + 120) = off_1805C2070;
  *(_QWORD *)(a1 + 128) = off_1805C2048;
  *(_QWORD *)(a1 + 136) = off_1805C2018;
  *(_QWORD *)(a1 + 152) = off_1805C1FF8;
  *(_QWORD *)(a1 + 160) = off_1805C1FD0;
  *(_QWORD *)(a1 + 168) = off_1805C1FA8;
  *(_QWORD *)(a1 + 176) = off_1805C1F88;
  *(_QWORD *)(a1 + 184) = off_1805C1F60;
  *v6 = off_1805C1EE8;
  *(_QWORD *)(a1 + 200) = off_1805C1EC8;
  *(_QWORD *)(a1 + 232) = off_1805C1E70;
  *(_QWORD *)(a1 + 240) = off_1805C1E50;
  *(_QWORD *)(a1 + 248) = off_1805C1E08;
  *(_QWORD *)(a1 + 256) = off_1805C1DD8;
  *(_QWORD *)(a1 + 264) = off_1805C1DA8;
  *(_QWORD *)(a1 + 272) = off_1805C1D88;
  *(_QWORD *)(a1 + 280) = off_1805C1D68;
  *(_QWORD *)(a1 + 288) = off_1805C1D38;
  *(_QWORD *)(a1 + 296) = off_1805C1D18;
  *(_QWORD *)(a1 + 304) = off_1805C1CF8;
  *(_QWORD *)(a1 + 312) = off_1805C1CC8;
  *(_QWORD *)(a1 + 320) = off_1805C1CA8;
  *(_QWORD *)(a1 + 328) = off_1805C1BA0;
  *(_QWORD *)(a1 + 336) = off_1805C1B80;
  *(_QWORD *)(a1 + 344) = off_1805C1B60;
  *(_QWORD *)(a1 + 352) = off_1805C1B30;
  *(_QWORD *)(a1 + 360) = off_1805C1B08;
  *(_QWORD *)(a1 + 368) = off_1805C1AE8;
  *(_QWORD *)(a1 + 376) = off_1805C1AC8;
  *(_QWORD *)(a1 + 384) = off_1805C1AA8;
  *(_QWORD *)(a1 + 392) = off_1805C1A80;
  *(_QWORD *)(a1 + 400) = off_1805C1A20;
  *(_QWORD *)(a1 + 408) = off_1805C19F0;
  *(_DWORD *)(a1 + 452) = 1;
  *(_QWORD *)(a1 + 752) = 0LL;
  *(_QWORD *)(a1 + 840) = a2;
  *(_QWORD *)(a1 + 848) = 0LL;
  if ( a2 )
  {
    (*(void (__fastcall **)(__int64))(*(_QWORD *)a2 + 8LL))(a2);
    (***(void (__fastcall ****)(_QWORD, void *, __int64))(a1 + 840))(*(_QWORD *)(a1 + 840), &unk_180622600, a1 + 848);
  }
  *(_QWORD *)(a1 + 856) = 0LL;
  *(_BYTE *)(a1 + 1036) = 0;
  *(_DWORD *)(a1 + 1124) = 0;
  *(_QWORD *)(a1 + 1328) = 0LL;
  *(_QWORD *)(a1 + 1336) = 0LL;
  *(_QWORD *)(a1 + 1344) = 0LL;
  *(_QWORD *)(a1 + 1432) = 0LL;
  *(_QWORD *)(a1 + 1440) = 0LL;
  *(_QWORD *)(a1 + 1448) = 0LL;
  *(_QWORD *)(a1 + 1456) = 0LL;
  *(_QWORD *)(a1 + 1464) = 0LL;
  *(_BYTE *)(a1 + 1472) = 0;
  *(_QWORD *)(a1 + 560) = 0LL;
  *(_QWORD *)(a1 + 568) = 0LL;
  *(_QWORD *)(a1 + 592) = 0LL;
  *(_QWORD *)(a1 + 600) = 0LL;
  *(_QWORD *)(a1 + 896) = 0LL;
  *(_QWORD *)(a1 + 968) = 0LL;
  *(_QWORD *)(a1 + 976) = 0LL;
  *(_QWORD *)(a1 + 984) = 0LL;
  *(_QWORD *)(a1 + 1016) = 0LL;
  *(_QWORD *)(a1 + 1024) = 0LL;
  *(_QWORD *)(a1 + 1040) = 0LL;
  *(_QWORD *)(a1 + 1048) = 0LL;
  *(_QWORD *)(a1 + 1056) = 0LL;
  *(_QWORD *)(a1 + 1064) = 0LL;
  *(_QWORD *)(a1 + 1072) = 0LL;
  *(_QWORD *)(a1 + 1080) = 0LL;
  *(_QWORD *)(a1 + 1088) = 0LL;
  *(_QWORD *)(a1 + 1104) = 0LL;
  *(_QWORD *)(a1 + 1208) = 0LL;
  *(_QWORD *)(a1 + 1216) = 0LL;
  *(_QWORD *)(a1 + 1232) = 0LL;
  *(_QWORD *)(a1 + 1240) = 0LL;
  *(_QWORD *)(a1 + 1288) = 0LL;
  *(_QWORD *)(a1 + 1352) = 0LL;
  *(_QWORD *)(a1 + 1408) = 0LL;
  *(_QWORD *)(a1 + 520) = a3;
  v7 = 0;
  v8 = (_DWORD *)(a1 + 816);
  do
  {
    *v8 = -1879048193;
    ++v7;
    ++v8;
  }
  while ( v7 < 2 );
  *(_DWORD *)(a1 + 824) = -1879048193;
  *(_DWORD *)(a1 + 828) = -1879048193;
  sub_1800BA2FC();
  *(_DWORD *)(a1 + 908) = 1;
  *(_DWORD *)(a1 + 904) = 1;
  *(_DWORD *)(a1 + 1120) = 0;
  *(_DWORD *)(a1 + 1128) = -1;
  if ( !*(_BYTE *)(a1 + 744) )
  {
    v9 = sub_1800C51B0(16, 8);
    *(_QWORD *)(a1 + 752) = v9;
    if ( v9 )
    {
      InitializeCriticalSection((LPCRITICAL_SECTION)(a1 + 760));
      *(_BYTE *)(a1 + 744) = 1;
    }
  }
  *(_DWORD *)(a1 + 1312) = 0;
  *(_DWORD *)(a1 + 1248) = 0;
  *(_OWORD *)(a1 + 416) = xmmword_1806225F0;
  *(_BYTE *)(a1 + 432) = 0;
  *(_DWORD *)(a1 + 1376) = 0;
  *(_DWORD *)(a1 + 1428) = 0;
  *(_BYTE *)(a1 + 1296) = 0;
  *(_WORD *)(a1 + 1424) = 0;
  return a1;
}
