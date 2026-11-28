/*
 * XREFs of ?_AdjustPosition@CMVPEditControl@@AAEXPAU_charrange@@JJJ@Z @ 0x69B3A91D
 * Callers:
 *     ?OnItemUnSelected@CMVPEditControl@@UAGJPBG@Z @ 0x69B3A0B0 (-OnItemUnSelected@CMVPEditControl@@UAGJPBG@Z.c)
 *     ?_HidePromptText@CMVPEditControl@@AAEXXZ @ 0x69B3C0A9 (-_HidePromptText@CMVPEditControl@@AAEXXZ.c)
 *     ?_ReplaceTextAndRestoreSelection@CMVPEditControl@@AAEXJJPBG@Z @ 0x69B3DF99 (-_ReplaceTextAndRestoreSelection@CMVPEditControl@@AAEXJJPBG@Z.c)
 *     ?_TokenizeSelection@CMVPEditControl@@AAEJPAJPAU_charrange@@@Z @ 0x69B3E60A (-_TokenizeSelection@CMVPEditControl@@AAEJPAJPAU_charrange@@@Z.c)
 * Callees:
 *     <none>
 */

void __thiscall CMVPEditControl::_AdjustPosition(
        CMVPEditControl *this,
        struct _charrange *a2,
        LONG a3,
        LONG a4,
        int a5)
{
  LONG v5; // edx
  LONG cpMin; // esi
  LONG cpMax; // edi
  LONG v8; // ebx
  LONG v9; // eax
  LONG v10; // [esp+0h] [ebp-4h]

  if ( !a2 )
    return;
  v5 = a3;
  cpMin = a2->cpMin;
  cpMax = a2->cpMax;
  v10 = a4 - a3;
  if ( cpMax <= a3 || cpMax >= a4 )
  {
    v8 = a2->cpMax;
    if ( cpMax <= a3 || cpMax < a4 )
      goto LABEL_10;
    v8 = cpMax - v10 + a5;
  }
  else
  {
    a2->cpMax = a3;
    v8 = a3;
    if ( cpMax < cpMin )
      goto LABEL_10;
    v8 = a3 + a5;
  }
  a2->cpMax = v8;
LABEL_10:
  if ( cpMin <= a3 || cpMin >= a4 )
  {
    v9 = cpMin;
    if ( cpMin > a3 && cpMin >= a4 )
    {
      v9 = a5 + cpMin - v10;
      a2->cpMin = v9;
    }
  }
  else
  {
    a2->cpMin = a3;
    if ( cpMax < cpMin )
    {
      v5 = a5 + a3;
      a2->cpMin = a5 + a3;
    }
    v9 = v5;
  }
  if ( cpMax == cpMin )
  {
    if ( v9 <= v8 )
      v9 = v8;
    a2->cpMin = v9;
    a2->cpMax = v9;
  }
}
