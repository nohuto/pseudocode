/*
 * XREFs of ExpressPcGetTriggerReason @ 0x1C0068C38
 * Callers:
 *     ExpressPcProcessWorkQueueItem @ 0x1C0024110 (ExpressPcProcessWorkQueueItem.c)
 * Callees:
 *     <none>
 */

__int64 __fastcall ExpressPcGetTriggerReason(__int64 a1)
{
  unsigned __int16 v1; // r8
  unsigned int v2; // edx
  int v3; // ecx
  int v4; // ecx
  int v5; // ecx
  __int16 v6; // r8

  v1 = *(_WORD *)(a1 + 8);
  v2 = 5;
  v3 = (v1 >> 1) & 3;
  if ( v3 )
  {
    v4 = v3 - 1;
    if ( v4 )
    {
      v5 = v4 - 1;
      if ( v5 )
      {
        if ( v5 == 1 )
        {
          v6 = v1 & 0x60;
          if ( v6 )
          {
            if ( v6 == 32 )
              return 4;
          }
          else
          {
            return 3;
          }
        }
      }
      else
      {
        return 2;
      }
    }
    else
    {
      return 1;
    }
  }
  else
  {
    return 0;
  }
  return v2;
}
