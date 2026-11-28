/*
 * XREFs of ?OnGetAdjacent@OneShotStopBehavior@@UAGJPAVElement@DirectUI@@HPBUNavReference@3@KPAPAV23@@Z @ 0x1036F010
 * Callers:
 *     <none>
 * Callees:
 *     ?Initialize@TraceLoggingProvider@wil@@MAEXXZ @ 0x100C7FA0 (-Initialize@TraceLoggingProvider@wil@@MAEXXZ.c)
 */

int __stdcall OneShotStopBehavior::OnGetAdjacent(
        OneShotStopBehavior *this,
        struct DirectUI::Element *a2,
        int a3,
        const struct DirectUI::NavReference *a4,
        unsigned int a5,
        struct DirectUI::Element **a6)
{
  struct DirectUI::Element *v6; // eax
  int v8; // [esp-10h] [ebp-18h]

  *a6 = (struct DirectUI::Element *)-1;
  if ( (DirectUI::Element::GetActive(a2) & 2) != 0 )
  {
    if ( a3 == 11 || a3 == 12 )
    {
      v8 = 3;
    }
    else
    {
      if ( a3 != 9 && a3 != 14 )
        return 0;
      v8 = 1;
    }
    v6 = (struct DirectUI::Element *)(*(int (__thiscall **)(struct DirectUI::Element *, struct DirectUI::Element *, int, _DWORD, int))(*(_DWORD *)a2 + 76))(
                                       a2,
                                       a2,
                                       v8,
                                       0,
                                       1);
    if ( v6 )
    {
      *a6 = v6;
      DirectUI::Element::SetActive(a2, 0);
    }
  }
  return 0;
}
