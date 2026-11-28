/*
 * XREFs of ?Release@CMVPToken@@UAGKXZ @ 0x69B3A770
 * Callers:
 *     ?_GetCurrentAMV@CMVPEditControl@@AAEJABU_GUID@@PAPAX@Z @ 0x698BFB73 (-_GetCurrentAMV@CMVPEditControl@@AAEJABU_GUID@@PAPAX@Z.c)
 *     ?Release@CMVPToken@@W3AGKXZ @ 0x699ADA70 (-Release@CMVPToken@@W3AGKXZ.c)
 *     ?CMVPToken_CreateInstance@@YGJPAUHWND__@@PBUMVPTOKENDATA@@ABU_GUID@@PAPAX@Z @ 0x69B38E8B (-CMVPToken_CreateInstance@@YGJPAUHWND__@@PBUMVPTOKENDATA@@ABU_GUID@@PAPAX@Z.c)
 *     ?PreCreate@CMVPEditControl@@UAGJXZ @ 0x69B3A280 (-PreCreate@CMVPEditControl@@UAGJXZ.c)
 *     ?_FillDSAFromSelection@CMVPEditControl@@AAEJPBU_charrange@@PAV?$CDSA@UMVPTOKENDATA@@@@@Z @ 0x69B3B5ED (-_FillDSAFromSelection@CMVPEditControl@@AAEJPBU_charrange@@PAV-$CDSA@UMVPTOKENDATA@@@@@Z.c)
 *     ?_OnEditStyleChanged@CMVPEditControl@@AAEXXZ @ 0x69B3D082 (-_OnEditStyleChanged@CMVPEditControl@@AAEXXZ.c)
 *     ?_OnOuterDragDropDone@CMVPEditControl@@AAEXXZ @ 0x69B3D623 (-_OnOuterDragDropDone@CMVPEditControl@@AAEXXZ.c)
 *     ?_OnOuterTTNeedText@CMVPEditControl@@AAEJPAUtagNMTTDISPINFOW@@@Z @ 0x69B3D88A (-_OnOuterTTNeedText@CMVPEditControl@@AAEJPAUtagNMTTDISPINFOW@@@Z.c)
 *     ?_RemoveToken@CMVPEditControl@@AAEJPBGPAH@Z @ 0x69B3DCE5 (-_RemoveToken@CMVPEditControl@@AAEJPBGPAH@Z.c)
 * Callees:
 *     ??3@YAXPAXABUnothrow_t@std@@@Z @ 0x6997C4DC (--3@YAXPAXABUnothrow_t@std@@@Z.c)
 *     ??1CMVPToken@@AAE@XZ @ 0x69B38993 (--1CMVPToken@@AAE@XZ.c)
 */

signed __int32 __stdcall CMVPToken::Release(CMVPToken *this)
{
  signed __int32 v1; // edi

  v1 = _InterlockedDecrement((volatile signed __int32 *)this + 2);
  if ( !v1 && this )
  {
    CMVPToken::~CMVPToken(this);
    operator delete(this);
  }
  return v1;
}
