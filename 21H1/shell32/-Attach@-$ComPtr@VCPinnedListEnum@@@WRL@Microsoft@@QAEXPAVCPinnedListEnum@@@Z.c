/*
 * XREFs of ?Attach@?$ComPtr@VCPinnedListEnum@@@WRL@Microsoft@@QAEXPAVCPinnedListEnum@@@Z @ 0x6999EEB6
 * Callers:
 *     ?EnumObjects@CPinnedList@@UAGJPAPAUIEnumFullIDList@@@Z @ 0x69917510 (-EnumObjects@CPinnedList@@UAGJPAPAUIEnumFullIDList@@@Z.c)
 *     ?EnumAllObjects@CPinnedList@@QAEJPAPAUIEnumFullIDList@@@Z @ 0x6999F31B (-EnumAllObjects@CPinnedList@@QAEJPAPAUIEnumFullIDList@@@Z.c)
 * Callees:
 *     ?Release@CPinnedListEnum@@UAGKXZ @ 0x699175D0 (-Release@CPinnedListEnum@@UAGKXZ.c)
 */

CPinnedListEnum *__thiscall Microsoft::WRL::ComPtr<CPinnedListEnum>::Attach(
        CPinnedListEnum **this,
        CPinnedListEnum *a2)
{
  CPinnedListEnum *result; // eax

  if ( *this )
    CPinnedListEnum::Release(*this);
  result = a2;
  *this = a2;
  return result;
}
