/*
 * XREFs of RssProcessorAddHandler @ 0x1C0232F5C
 * Callers:
 *     TcpipProcessorAddCallback @ 0x1C00EEE50 (TcpipProcessorAddCallback.c)
 * Callees:
 *     RssUpdateNaturalProcessors @ 0x1C0233090 (RssUpdateNaturalProcessors.c)
 */

__int64 __fastcall RssProcessorAddHandler(__int64 a1, int a2)
{
  int v2; // edx

  if ( a2 )
  {
    v2 = a2 - 1;
    if ( v2 )
    {
      if ( v2 != 1 )
        return 3221225485LL;
    }
    else
    {
      RssUpdateNaturalProcessors();
    }
  }
  return 0LL;
}
