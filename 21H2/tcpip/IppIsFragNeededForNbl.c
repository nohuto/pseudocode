/*
 * XREFs of IppIsFragNeededForNbl @ 0x1C015DE80
 * Callers:
 *     IppSendDatagramsCommon @ 0x1C00479D0 (IppSendDatagramsCommon.c)
 * Callees:
 *     <none>
 */

char __fastcall IppIsFragNeededForNbl(__int64 a1, unsigned int a2)
{
  __int64 *i; // rax

  if ( !*(_QWORD *)(a1 + 320) )
  {
    for ( i = *(__int64 **)(a1 + 8); i; i = (__int64 *)*i )
    {
      if ( *((_DWORD *)i + 6) > a2 )
        return 1;
    }
  }
  return 0;
}
