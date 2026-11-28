/*
 * XREFs of ?Next@CControlPanelEnum@@UAGJKPAPAU_ITEMID_CHILD@@PAK@Z @ 0x698D6010
 * Callers:
 *     <none>
 * Callees:
 *     ?_NextNonCachedCpl@CControlPanelEnum@@AAE_NPAPAU_ITEMID_CHILD@@@Z @ 0x698D6093 (-_NextNonCachedCpl@CControlPanelEnum@@AAE_NPAPAU_ITEMID_CHILD@@@Z.c)
 *     ?_NextCachedCpl@CControlPanelEnum@@AAE_NPAPAU_ITEMID_CHILD@@@Z @ 0x698D6DC2 (-_NextCachedCpl@CControlPanelEnum@@AAE_NPAPAU_ITEMID_CHILD@@@Z.c)
 *     _memset @ 0x6997CDD4 (_memset.c)
 */

int __stdcall CControlPanelEnum::Next(
        CControlPanelEnum *this,
        unsigned int a2,
        struct _ITEMID_CHILD **a3,
        unsigned int *a4)
{
  int v4; // esi
  size_t v6; // [esp-4h] [ebp-10h]

  LODWORD(v6) = 4 * a2;
  memset(a3, 0, v6);
  if ( a4 )
    *a4 = 0;
  v4 = 1;
  if ( (*((_BYTE *)this + 12) & 0x40) != 0
    && (!*((_BYTE *)this + 33) && CControlPanelEnum::_NextCachedCpl(this, a3)
     || (*((_DWORD *)this + 3) & 0x2000) == 0 && CControlPanelEnum::_NextNonCachedCpl(this, a3)) )
  {
    if ( *a3 )
    {
      v4 = 0;
      if ( a4 )
        *a4 = 1;
    }
    else
    {
      return -2147024882;
    }
  }
  return v4;
}
