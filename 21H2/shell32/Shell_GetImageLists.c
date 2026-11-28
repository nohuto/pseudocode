/*
 * XREFs of Shell_GetImageLists @ 0x180081E10
 * Callers:
 *     sub_180109630 @ 0x180109630 (sub_180109630.c)
 *     sub_1801F9184 @ 0x1801F9184 (sub_1801F9184.c)
 *     sub_180243EC0 @ 0x180243EC0 (sub_180243EC0.c)
 *     SHELL32_828 @ 0x180255A30 (SHELL32_828.c)
 *     sub_1802AB254 @ 0x1802AB254 (sub_1802AB254.c)
 *     sub_1802D5170 @ 0x1802D5170 (sub_1802D5170.c)
 *     sub_18036A770 @ 0x18036A770 (sub_18036A770.c)
 *     sub_1804533AC @ 0x1804533AC (sub_1804533AC.c)
 *     sub_18049D410 @ 0x18049D410 (sub_18049D410.c)
 *     sub_1804A1C38 @ 0x1804A1C38 (sub_1804A1C38.c)
 *     sub_1804CA5F8 @ 0x1804CA5F8 (sub_1804CA5F8.c)
 * Callees:
 *     SHELL32_660 @ 0x18006B720 (SHELL32_660.c)
 *     sub_180084898 @ 0x180084898 (sub_180084898.c)
 */

BOOL __stdcall Shell_GetImageLists(HIMAGELIST *phiml, HIMAGELIST *phimlSmall)
{
  __int64 v4; // rdx
  HIMAGELIST v5; // rcx
  HIMAGELIST *v6; // rax
  BOOL result; // eax

  if ( phiml )
    *phiml = 0LL;
  if ( phimlSmall )
    *phimlSmall = 0LL;
  if ( (unsigned int)sub_180084898() || (SHELL32_660(1), result = sub_180084898()) )
  {
    if ( phiml )
    {
      v6 = (HIMAGELIST *)Global_WindowsStorage_Untyped_rgshil(v5, v4);
      v5 = *v6;
      *phiml = *v6;
    }
    if ( phimlSmall )
      *phimlSmall = *(HIMAGELIST *)(Global_WindowsStorage_Untyped_rgshil(v5, v4) + 8);
    return 1;
  }
  return result;
}
