/*
 * XREFs of ?ImageList_MirroredDraw@@YGHPAUIImageList@@HPAUHDC__@@HHI@Z @ 0x69A5E5E7
 * Callers:
 *     ?v_DrawContent@CIconListControl@@EAEJPAUHDC__@@PAUtagRECT@@HH@Z @ 0x698BD8B0 (-v_DrawContent@CIconListControl@@EAEJPAUHDC__@@PAUtagRECT@@HH@Z.c)
 *     ?v_DrawContent@CPinPropertyControl@@EAEJPAUHDC__@@PAUtagRECT@@HH@Z @ 0x69BB14B0 (-v_DrawContent@CPinPropertyControl@@EAEJPAUHDC__@@PAUtagRECT@@HH@Z.c)
 *     ?_DrawRestStars@CRatingsControl@@AAEXPAUHDC__@@ABURatingValue@@PBUtagRECT@@H@Z @ 0x69BBA9C9 (-_DrawRestStars@CRatingsControl@@AAEXPAUHDC__@@ABURatingValue@@PBUtagRECT@@H@Z.c)
 * Callees:
 *     ?__empty_global_delete@@YAXPAXI@Z @ 0x698A8FD0 (-__empty_global_delete@@YAXPAXI@Z.c)
 *     @__security_check_cookie@4 @ 0x6997BDB0 (@__security_check_cookie@4.c)
 */

BOOL __userpurge ImageList_MirroredDraw@<eax>(
        unsigned int a1@<edx>,
        int *a2@<ecx>,
        struct IImageList *a3,
        int a4,
        HDC a5,
        int a6,
        int a7,
        unsigned int a8)
{
  int v8; // eax
  int (__thiscall *v9)(_DWORD, int *, unsigned int *); // ecx
  unsigned int v12[17]; // [esp+4h] [ebp-48h] BYREF

  v12[3] = (unsigned int)a3;
  v12[4] = a4;
  v12[5] = (unsigned int)a5;
  v12[10] = -16777216;
  v12[11] = -16777216;
  v12[12] = a6;
  v8 = *a2;
  memset(&v12[6], 0, 16);
  memset(&v12[13], 0, 16);
  v12[1] = 0;
  v9 = *(int (__thiscall **)(_DWORD, int *, unsigned int *))(v8 + 32);
  v12[0] = 68;
  v12[2] = a1;
  return v9(v9, a2, v12) == 0;
}
