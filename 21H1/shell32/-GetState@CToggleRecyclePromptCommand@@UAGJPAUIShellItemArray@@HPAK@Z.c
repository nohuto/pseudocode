/*
 * XREFs of ?GetState@CToggleRecyclePromptCommand@@UAGJPAUIShellItemArray@@HPAK@Z @ 0x698F73F0
 * Callers:
 *     <none>
 * Callees:
 *     _SHGetSetSettings@12 @ 0x69911620 (_SHGetSetSettings@12.c)
 *     @__security_check_cookie@4 @ 0x6997BDB0 (@__security_check_cookie@4.c)
 */

int __stdcall CToggleRecyclePromptCommand::GetState(
        CToggleRecyclePromptCommand *this,
        struct IShellItemArray *a2,
        int a3,
        unsigned int *a4)
{
  int v4; // eax
  bool v5; // zf
  struct $D321FDA48A4D82B6F6ABB6499405B63E v7; // [esp+Ch] [ebp-24h] BYREF

  *a4 = 4;
  if ( SHRestrictionLookup(
         1073741941,
         0,
         &dword_69803420,
         &g_rgRestrictionItemValues,
         156,
         &g_lRestrictionsVersionNumber) )
  {
    *a4 |= 1u;
  }
  else
  {
    SHGetSetSettings(&v7, 0x8000u, 0);
    v4 = (int)(*(_DWORD *)&v7 << 29) >> 31;
    v5 = (*(_BYTE *)&v7 & 4) == 0;
    if ( (*(_BYTE *)&v7 & 4) == 0 )
    {
      *a4 |= 8u;
      v5 = v4 == 0;
    }
    *((_BYTE *)this + 8) = v5;
  }
  return 0;
}
