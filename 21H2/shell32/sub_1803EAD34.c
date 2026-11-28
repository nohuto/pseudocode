/*
 * XREFs of sub_1803EAD34 @ 0x1803EAD34
 * Callers:
 *     sub_1803EE5D0 @ 0x1803EE5D0 (sub_1803EE5D0.c)
 * Callees:
 *     <none>
 */

__int64 __fastcall sub_1803EAD34(__int64 a1)
{
  __int64 result; // rax

  *(_DWORD *)(a1 + 128) = 1;
  *(_QWORD *)a1 = &off_1805E50E8;
  *(_QWORD *)(a1 + 8) = off_1805E50A8;
  *(_QWORD *)(a1 + 16) = off_1805E5280;
  *(_QWORD *)(a1 + 24) = off_1805E51D8;
  *(_QWORD *)(a1 + 32) = off_1805E4FF0;
  *(_QWORD *)(a1 + 40) = off_1805E4FC8;
  *(_QWORD *)(a1 + 48) = off_1805E5080;
  *(_QWORD *)(a1 + 56) = off_1805E5038;
  *(_QWORD *)(a1 + 64) = off_1805E53D0;
  *(_QWORD *)(a1 + 72) = off_1805E53B0;
  *(_QWORD *)(a1 + 80) = off_1805E5430;
  *(_QWORD *)(a1 + 88) = off_1805E5408;
  *(_QWORD *)(a1 + 96) = off_1805E5350;
  *(_QWORD *)(a1 + 104) = off_1805E5328;
  *(_QWORD *)(a1 + 112) = off_1805E5390;
  *(_QWORD *)(a1 + 120) = off_1805E5370;
  *(_QWORD *)(a1 + 136) = 0LL;
  *(_QWORD *)(a1 + 144) = 0LL;
  *(_QWORD *)(a1 + 152) = 0LL;
  *(_QWORD *)(a1 + 160) = 0LL;
  *(_QWORD *)(a1 + 168) = 0LL;
  *(_QWORD *)(a1 + 176) = 0LL;
  *(_QWORD *)(a1 + 184) = 0LL;
  *(_QWORD *)(a1 + 192) = 0LL;
  *(_QWORD *)(a1 + 200) = 0LL;
  *(_DWORD *)(a1 + 208) = 0;
  *(_DWORD *)(a1 + 212) = 16;
  *(_DWORD *)(a1 + 232) = 0;
  result = a1;
  *(CLSID *)(a1 + 216) = CLSID_FolderShortcut;
  return result;
}
