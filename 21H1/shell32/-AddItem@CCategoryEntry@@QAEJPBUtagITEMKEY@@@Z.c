/*
 * XREFs of ?AddItem@CCategoryEntry@@QAEJPBUtagITEMKEY@@@Z @ 0x69AC305E
 * Callers:
 *     ?_CreateNonCategorizedItemsDPA@CCategoryEnum@@AAEJXZ @ 0x69AC40B3 (-_CreateNonCategorizedItemsDPA@CCategoryEnum@@AAEJXZ.c)
 * Callees:
 *     ?AppendItem@?$CDSA_Base@UtagITEMKEY@@@@QAEJPBUtagITEMKEY@@PAH@Z @ 0x69AC3095 (-AppendItem@-$CDSA_Base@UtagITEMKEY@@@@QAEJPBUtagITEMKEY@@PAH@Z.c)
 *     ?Create@?$CDSA_Base@UtagITEMKEY@@@@QAEHH@Z @ 0x69AC30E9 (-Create@-$CDSA_Base@UtagITEMKEY@@@@QAEHH@Z.c)
 */

int __thiscall CCategoryEntry::AddItem(CCategoryEntry *this, const struct tagITEMKEY *pitem)
{
  int v2; // edi

  v2 = -2147024882;
  if ( *((_DWORD *)this + 2) || CDSA_Base<tagITEMKEY>::Create(8) )
    return CDSA_Base<tagITEMKEY>::AppendItem(pitem, 0);
  return v2;
}
