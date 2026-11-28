/*
 * XREFs of WpFreeProfile @ 0x1801F52A4
 * Callers:
 *     ?GetEAPAuthName@@YAJAEBU_GUID@@PEAPEAG@Z @ 0x1800A27A8 (-GetEAPAuthName@@YAJAEBU_GUID@@PEAPEAG@Z.c)
 *     WpParseProfileNode @ 0x1801F54F0 (WpParseProfileNode.c)
 *     WpParseAPProfileNode @ 0x1801F5604 (WpParseAPProfileNode.c)
 * Callees:
 *     ?Xc_Process_user_free@@YAXPEAX@Z @ 0x1801F51A0 (-Xc_Process_user_free@@YAXPEAX@Z.c)
 *     WcFreeDot11ACProfile @ 0x1801F59F0 (WcFreeDot11ACProfile.c)
 */

void __fastcall WpFreeProfile(_QWORD *lpMem)
{
  void *v2; // rcx

  if ( lpMem )
  {
    v2 = (void *)lpMem[69];
    if ( v2 )
    {
      if ( *((_DWORD *)lpMem + 134) == 5304833 )
        WcFreeDot11ACProfile(v2);
    }
    Xc_Process_user_free(lpMem);
  }
}
