/*
 * XREFs of IsNdIcmp @ 0x1C00960E0
 * Callers:
 *     WfpInspectReceiveControlShimV6 @ 0x1C0095CC4 (WfpInspectReceiveControlShimV6.c)
 * Callees:
 *     <none>
 */

__int64 __fastcall IsNdIcmp(__int16 a1, int a2, int a3)
{
  __int64 result; // rax
  bool v4; // zf

  result = 1LL;
  if ( a1 == 2 )
  {
    if ( a2 == 3 )
    {
      v4 = a3 == 13;
LABEL_5:
      if ( v4 )
        return result;
    }
  }
  else if ( a1 == 23 && a2 == 1 )
  {
    v4 = a3 == 1;
    goto LABEL_5;
  }
  return 0LL;
}
