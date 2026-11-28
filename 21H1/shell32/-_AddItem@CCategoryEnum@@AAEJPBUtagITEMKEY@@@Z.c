/*
 * XREFs of ?_AddItem@CCategoryEnum@@AAEJPBUtagITEMKEY@@@Z @ 0x69AC3B28
 * Callers:
 *     ?_CreateNonCategorizedItemsDPA@CCategoryEnum@@AAEJXZ @ 0x69AC40B3 (-_CreateNonCategorizedItemsDPA@CCategoryEnum@@AAEJXZ.c)
 * Callees:
 *     ?AppendItem@?$CDSA_Base@UtagITEMKEY@@@@QAEJPBUtagITEMKEY@@PAH@Z @ 0x69AC3095 (-AppendItem@-$CDSA_Base@UtagITEMKEY@@@@QAEJPBUtagITEMKEY@@PAH@Z.c)
 *     ?Create@?$CDSA_Base@UtagITEMKEY@@@@QAEHH@Z @ 0x69AC30E9 (-Create@-$CDSA_Base@UtagITEMKEY@@@@QAEHH@Z.c)
 */

int __thiscall CCategoryEnum::_AddItem(CCategoryEnum *this, const struct tagITEMKEY *pitem)
{
  int v2; // esi
  HDSA *v3; // edi

  v2 = 0;
  if ( (*((_BYTE *)this + 60) & 0x40) != 0 )
  {
    v3 = (HDSA *)((char *)this + 152);
    if ( *((_DWORD *)this + 38) || CDSA_Base<tagITEMKEY>::Create((HDSA *)this + 38, 8) )
      return CDSA_Base<tagITEMKEY>::AppendItem(v3, pitem, 0);
    else
      return -2147024882;
  }
  return v2;
}
