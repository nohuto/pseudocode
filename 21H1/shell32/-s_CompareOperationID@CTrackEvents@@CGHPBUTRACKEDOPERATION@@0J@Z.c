/*
 * XREFs of ?s_CompareOperationID@CTrackEvents@@CGHPBUTRACKEDOPERATION@@0J@Z @ 0x6995D1E5
 * Callers:
 *     ?Search@?$CDSA_Base@UTRACKEDOPERATION@@@@QBEHPBUTRACKEDOPERATION@@HP6GH00J@ZJI@Z @ 0x6995D19E (-Search@-$CDSA_Base@UTRACKEDOPERATION@@@@QBEHPBUTRACKEDOPERATION@@HP6GH00J@ZJI@Z.c)
 * Callees:
 *     <none>
 */

int __stdcall CTrackEvents::s_CompareOperationID(LPCWSTR *a1, LPCWSTR *a2, int a3)
{
  if ( *a1 == *a2 )
    return 0;
  else
    return StrCmpICW(*a1, *a2);
}
