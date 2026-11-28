/*
 * XREFs of ?GetContentState@CCDBurn@@UAGJPAH0@Z @ 0x69A29AD0
 * Callers:
 *     <none>
 * Callees:
 *     ?_DiscHasFiles@CCDBurn@@AAEHXZ @ 0x69A2DAB0 (-_DiscHasFiles@CCDBurn@@AAEHXZ.c)
 *     ?_StagingAreaHasFiles@CCDBurn@@CGHPBG@Z @ 0x69A339BD (-_StagingAreaHasFiles@CCDBurn@@CGHPBG@Z.c)
 */

int __stdcall CCDBurn::GetContentState(CCDBurn *this, int *a2, int *a3)
{
  const unsigned __int16 *v4; // [esp+0h] [ebp-8h]

  if ( a2 )
    *a2 = CCDBurn::_StagingAreaHasFiles(v4);
  if ( a3 )
    *a3 = CCDBurn::_DiscHasFiles((CCDBurn *)((char *)this - 32));
  return 0;
}
