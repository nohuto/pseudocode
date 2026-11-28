/*
 * XREFs of ?CopyFrom@MVPTOKENDATA@@QAEJPBU1@@Z @ 0x69B390AE
 * Callers:
 *     ?_GetCurrentAMV@CMVPEditControl@@AAEJABU_GUID@@PAPAX@Z @ 0x698BFB73 (-_GetCurrentAMV@CMVPEditControl@@AAEJABU_GUID@@PAPAX@Z.c)
 *     ?CMVPToken_CreateInstance@@YGJPAUHWND__@@PBUMVPTOKENDATA@@ABU_GUID@@PAPAX@Z @ 0x69B38E8B (-CMVPToken_CreateInstance@@YGJPAUHWND__@@PBUMVPTOKENDATA@@ABU_GUID@@PAPAX@Z.c)
 *     ?GetClipboardData@CMVPToken@@UAGJKPAPAUIDataObject@@@Z @ 0x69B393A0 (-GetClipboardData@CMVPToken@@UAGJKPAPAUIDataObject@@@Z.c)
 *     ?PreCreate@CMVPEditControl@@UAGJXZ @ 0x69B3A280 (-PreCreate@CMVPEditControl@@UAGJXZ.c)
 *     ?_FillDSAFromSelection@CMVPEditControl@@AAEJPBU_charrange@@PAV?$CDSA@UMVPTOKENDATA@@@@@Z @ 0x69B3B5ED (-_FillDSAFromSelection@CMVPEditControl@@AAEJPBU_charrange@@PAV-$CDSA@UMVPTOKENDATA@@@@@Z.c)
 *     ?_OnOuterTTNeedText@CMVPEditControl@@AAEJPAUtagNMTTDISPINFOW@@@Z @ 0x69B3D88A (-_OnOuterTTNeedText@CMVPEditControl@@AAEJPAUtagNMTTDISPINFOW@@@Z.c)
 *     ?_RemoveToken@CMVPEditControl@@AAEJPBGPAH@Z @ 0x69B3DCE5 (-_RemoveToken@CMVPEditControl@@AAEJPBGPAH@Z.c)
 * Callees:
 *     ??$_AllocStringWorker@VCTCoAllocPolicy@@@@YGJPAXKPBGIIPAPAG@Z @ 0x6991C1F0 (--$_AllocStringWorker@VCTCoAllocPolicy@@@@YGJPAXKPBGIIPAPAG@Z.c)
 */

int __thiscall MVPTOKENDATA::CopyFrom(MVPTOKENDATA *this, const struct MVPTOKENDATA *a2)
{
  _WORD *v3; // ecx
  int v5; // edi
  _WORD *v6; // ecx
  _WORD *v7; // edx

  *((_WORD *)this + 4) = *((_WORD *)a2 + 4);
  *((_DWORD *)this + 3) = *((_DWORD *)a2 + 3);
  *((_DWORD *)this + 4) = *((_DWORD *)a2 + 4);
  v3 = *(_WORD **)a2;
  while ( *v3++ )
    ;
  v5 = _AllocStringWorker<CTCoAllocPolicy>(
         *(const WCHAR **)a2,
         ((int)v3 - *(_DWORD *)a2 - 2) >> 1,
         ((int)v3 - *(_DWORD *)a2 - 2) >> 1,
         (char **)this);
  if ( v5 >= 0 )
  {
    v6 = (_WORD *)*((_DWORD *)a2 + 1);
    v7 = v6 + 1;
    while ( *v6++ )
      ;
    v5 = _AllocStringWorker<CTCoAllocPolicy>(*((const WCHAR **)a2 + 1), v6 - v7, v6 - v7, (char **)this + 1);
    if ( v5 < 0 )
    {
      CoTaskMemFree(*(LPVOID *)this);
      *(_DWORD *)this = 0;
    }
  }
  return v5;
}
