/*
 * XREFs of WcFreeDot11ACProfile @ 0x1801F7090
 * Callers:
 *     WpFreeProfile @ 0x1801F6944 (WpFreeProfile.c)
 *     ?XwParseWlanProfile@@YAKPEAUIXMLDOMNode@@PEAU_PM_PROFILE@@PEAK@Z @ 0x1801F8F6C (-XwParseWlanProfile@@YAKPEAUIXMLDOMNode@@PEAU_PM_PROFILE@@PEAK@Z.c)
 *     ?XwParseWlanAPProfile@@YAKPEAUIXMLDOMNode@@PEAU_PM_PROFILE@@PEAK@Z @ 0x1801F91C4 (-XwParseWlanAPProfile@@YAKPEAUIXMLDOMNode@@PEAU_PM_PROFILE@@PEAK@Z.c)
 * Callees:
 *     ?Xc_Process_user_free@@YAXPEAX@Z @ 0x1801F6840 (-Xc_Process_user_free@@YAXPEAX@Z.c)
 *     WcFreeDot11MsmProfile @ 0x1801F6FD8 (WcFreeDot11MsmProfile.c)
 *     WcFreeDot11HS2Profile @ 0x1801F703C (WcFreeDot11HS2Profile.c)
 */

void __fastcall WcFreeDot11ACProfile(_QWORD *lpMem)
{
  void *v2; // rcx
  _QWORD *v3; // rcx
  void *v4; // rcx
  void **v5; // rcx

  v2 = (void *)lpMem[1];
  if ( v2 )
    Xc_Process_user_free(v2);
  v3 = (_QWORD *)lpMem[4];
  if ( v3 )
    WcFreeDot11MsmProfile(v3);
  v4 = (void *)lpMem[5];
  if ( v4 )
    Xc_Process_user_free(v4);
  v5 = (void **)lpMem[7];
  if ( v5 )
    WcFreeDot11HS2Profile(v5);
  Xc_Process_user_free(lpMem);
}
