/*
 * XREFs of sub_1800FE1DC @ 0x1800FE1DC
 * Callers:
 *     sub_1800FC6D4 @ 0x1800FC6D4 (sub_1800FC6D4.c)
 *     sub_180375FCC @ 0x180375FCC (sub_180375FCC.c)
 *     sub_1803764BC @ 0x1803764BC (sub_1803764BC.c)
 * Callees:
 *     sub_180092E30 @ 0x180092E30 (sub_180092E30.c)
 *     sub_1800FE334 @ 0x1800FE334 (sub_1800FE334.c)
 *     sub_1800FE368 @ 0x1800FE368 (sub_1800FE368.c)
 *     sub_180114470 @ 0x180114470 (sub_180114470.c)
 *     memset @ 0x18011552C (memset.c)
 */

__int64 __fastcall sub_1800FE1DC(__int64 a1, _WORD *a2)
{
  unsigned int v4; // edi
  __int64 v5; // rax
  _WORD *v6; // rbx

  v4 = 0;
  *a2 = 0;
  v5 = sub_180114470(1080LL, &unk_180704D38);
  v6 = (_WORD *)v5;
  if ( v5 )
  {
    *(_DWORD *)(v5 + 8) = 1;
    *(_QWORD *)(v5 + 16) = 0LL;
    *(_QWORD *)(v5 + 24) = 0LL;
    *(_QWORD *)v5 = &off_1805C2F90;
    memset((void *)(v5 + 32), 0, 0x414uLL);
  }
  else
  {
    v6 = 0LL;
  }
  if ( v6 )
  {
    if ( (int)sub_180092E30(v6 + 16, 261LL, a1) >= 0
      && (unsigned int)sub_1800FE368(v6)
      && (int)sub_180092E30(a2, 50LL, (__int64)(v6 + 277)) >= 0 )
    {
      v4 = 1;
    }
    sub_1800FE334(v6);
  }
  return v4;
}
