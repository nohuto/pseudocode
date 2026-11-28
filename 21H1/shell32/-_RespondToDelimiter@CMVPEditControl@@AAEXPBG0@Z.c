/*
 * XREFs of ?_RespondToDelimiter@CMVPEditControl@@AAEXPBG0@Z @ 0x69B3E041
 * Callers:
 *     ?_RespondToTextChange@CMVPEditControl@@AAEXXZ @ 0x69B3E2B8 (-_RespondToTextChange@CMVPEditControl@@AAEXXZ.c)
 * Callees:
 *     ??$_AllocArray@GVCTCoAllocPolicy@@@@YGJPAXKIPAPAG@Z @ 0x6991C50C (--$_AllocArray@GVCTCoAllocPolicy@@@@YGJPAXKIPAPAG@Z.c)
 *     ?StringCchPrintfW@@YAJPAGIPBGZZ @ 0x699385D0 (-StringCchPrintfW@@YAJPAGIPBGZZ.c)
 *     _FindStringDifference @ 0x69B3B847 (_FindStringDifference.c)
 *     ?_GetFreeTextRange@CMVPEditControl@@AAEXJPAU_charrange@@@Z @ 0x69B3BC9F (-_GetFreeTextRange@CMVPEditControl@@AAEXJPAU_charrange@@@Z.c)
 *     ?_ReplaceTextAndRestoreSelection@CMVPEditControl@@AAEXJJPBG@Z @ 0x69B3DF99 (-_ReplaceTextAndRestoreSelection@CMVPEditControl@@AAEXJJPBG@Z.c)
 */

void __thiscall CMVPEditControl::_RespondToDelimiter(CMVPEditControl *this, unsigned __int16 *a2, unsigned __int16 *a3)
{
  LONG cpMax; // edi
  LONG v5; // esi
  LONG v6; // edi
  unsigned __int16 *v7; // eax
  LONG v8; // edi
  LONG v9; // [esp+10h] [ebp-10h]
  LPVOID pv; // [esp+14h] [ebp-Ch] BYREF
  struct _charrange v11; // [esp+18h] [ebp-8h] BYREF

  FindStringDifference((__int16 *)a2, a3, (__int16 **)&v11.cpMax, &pv);
  cpMax = v11.cpMax;
  v5 = (v11.cpMax - (int)a2) >> 1;
  v9 = v5;
  if ( StrChrW(*((PCWSTR *)this + 65), *(_WORD *)v11.cpMax) )
  {
    if ( !*(_WORD *)pv
      || (v11.cpMax = cpMax + 2,
          FindStringDifference((__int16 *)(cpMax + 2), pv, (__int16 **)&v11.cpMax, &pv),
          *(_WORD *)v11.cpMax == *(_WORD *)pv) )
    {
      CMVPEditControl::_GetFreeTextRange(this, v5, &v11);
      v6 = v5 - 1;
      if ( v5 - 1 >= v11.cpMin )
      {
        v7 = &a2[v5 - 1];
        pv = v7;
        do
        {
          if ( !StrChrW(*((PCWSTR *)this + 65), *v7) && !IsCharSpaceW(*(_WORD *)pv) )
            break;
          --v5;
          v7 = (unsigned __int16 *)((char *)pv - 2);
          --v6;
          pv = (char *)pv - 2;
        }
        while ( v6 >= v11.cpMin );
        v9 = v5;
      }
      v8 = v5;
      if ( v5 < v11.cpMax )
      {
        do
        {
          if ( !StrChrW(*((PCWSTR *)this + 65), a2[v8]) && !IsCharSpaceW(a2[v8]) )
            break;
          ++v8;
        }
        while ( v8 < v11.cpMax );
        v5 = v9;
      }
      if ( _AllocArray<unsigned short,CTCoAllocPolicy>(*((_DWORD *)this + 64), &pv) >= 0 )
      {
        StringCchPrintfW(
          (va_list)v8,
          (unsigned __int16 *)pv,
          *((_DWORD *)this + 64),
          *((const unsigned __int16 **)this + 63),
          **((unsigned __int16 **)this + 65));
        CMVPEditControl::_ReplaceTextAndRestoreSelection((HWND *)this, v5, v8, (unsigned __int16 *)pv);
        CoTaskMemFree(pv);
      }
    }
  }
}
