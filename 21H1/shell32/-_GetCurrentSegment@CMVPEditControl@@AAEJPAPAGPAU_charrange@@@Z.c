/*
 * XREFs of ?_GetCurrentSegment@CMVPEditControl@@AAEJPAPAGPAU_charrange@@@Z @ 0x69B3B960
 * Callers:
 *     ?OnItemPreview@CMVPEditControl@@UAGJPBG@Z @ 0x69B39DD0 (-OnItemPreview@CMVPEditControl@@UAGJPBG@Z.c)
 *     ?OnItemSelected@CMVPEditControl@@UAGJPBG@Z @ 0x69B39FD0 (-OnItemSelected@CMVPEditControl@@UAGJPBG@Z.c)
 *     ?_UpdateToMCComplete@CMVPEditControl@@AAEJXZ @ 0x69B3EA80 (-_UpdateToMCComplete@CMVPEditControl@@AAEJXZ.c)
 * Callees:
 *     ??$_AllocStringWorker@VCTCoAllocPolicy@@@@YGJPAXKPBGIIPAPAG@Z @ 0x6991C1F0 (--$_AllocStringWorker@VCTCoAllocPolicy@@@@YGJPAXKPBGIIPAPAG@Z.c)
 *     ?_GetCurrentSegmentRange@CMVPEditControl@@AAEJPAU_charrange@@H@Z @ 0x69B3B9D1 (-_GetCurrentSegmentRange@CMVPEditControl@@AAEJPAU_charrange@@H@Z.c)
 */

int __thiscall CMVPEditControl::_GetCurrentSegment(CMVPEditControl *this, unsigned __int16 **a2, struct _charrange *a3)
{
  int CurrentSegmentRange; // eax
  LONG cpMin; // ebx
  int v5; // esi
  LONG cpMax; // ecx
  struct _charrange v8; // [esp+Ch] [ebp-Ch] BYREF
  CMVPEditControl *v9; // [esp+14h] [ebp-4h]

  v9 = this;
  *a2 = 0;
  CurrentSegmentRange = CMVPEditControl::_GetCurrentSegmentRange(this, &v8, 0);
  cpMin = v8.cpMin;
  v5 = CurrentSegmentRange;
  if ( CurrentSegmentRange >= 0 )
  {
    v5 = _AllocStringWorker<CTCoAllocPolicy>(
           (const WCHAR *)(*((_DWORD *)v9 + 104) + 2 * v8.cpMin),
           v8.cpMax - v8.cpMin,
           *((_DWORD *)v9 + 104) + 2 * v8.cpMin,
           (char **)a2);
    if ( v5 >= 0 )
      StrTrimW(*a2, L" \t");
  }
  if ( a3 )
  {
    cpMax = v8.cpMax;
    a3->cpMin = cpMin;
    a3->cpMax = cpMax;
  }
  return v5;
}
