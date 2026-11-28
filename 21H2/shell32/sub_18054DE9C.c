/*
 * XREFs of sub_18054DE9C @ 0x18054DE9C
 * Callers:
 *     sub_18054DF60 @ 0x18054DF60 (sub_18054DF60.c)
 * Callees:
 *     sub_180034C18 @ 0x180034C18 (sub_180034C18.c)
 *     sub_180049370 @ 0x180049370 (sub_180049370.c)
 *     sub_1805514B0 @ 0x1805514B0 (sub_1805514B0.c)
 */

// Hidden C++ exception states: #wind=1
__int64 __fastcall sub_18054DE9C(__int64 a1)
{
  void *v2; // rcx
  __int64 v3; // rcx

  *(_QWORD *)a1 = &off_1805F3430;
  *(_QWORD *)(a1 + 8) = off_1805F34E0;
  *(_QWORD *)(a1 + 16) = off_1805F34B0;
  *(_QWORD *)(a1 + 32) = off_1805F3518;
  *(_QWORD *)(a1 + 40) = off_1805F3508;
  v2 = *(void **)(a1 + 96);
  if ( v2 )
  {
    sub_180049370(v2, (unsigned int (__fastcall *)(_QWORD, __int64))sub_18010D800, 0LL);
    *(_QWORD *)(a1 + 96) = 0LL;
  }
  *(_DWORD *)(a1 + 104) = 0;
  *(_DWORD *)(a1 + 120) = 0;
  sub_180034C18((__int64 *)(a1 + 112));
  v3 = *(_QWORD *)(a1 + 88);
  if ( v3 )
  {
    sub_1805514B0(v3);
    *(_QWORD *)(a1 + 88) = 0LL;
  }
  *(_QWORD *)(a1 + 40) = &off_1805B8348;
  sub_180034C18((__int64 *)(a1 + 72));
  *(_QWORD *)(a1 + 16) = &off_1805C0928;
  return sub_180034C18((__int64 *)(a1 + 24));
}
