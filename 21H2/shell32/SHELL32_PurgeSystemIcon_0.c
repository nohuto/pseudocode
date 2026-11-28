/*
 * XREFs of SHELL32_PurgeSystemIcon_0 @ 0x18010A490
 * Callers:
 *     sub_18008CC14 @ 0x18008CC14 (sub_18008CC14.c)
 *     sub_18008E000 @ 0x18008E000 (sub_18008E000.c)
 *     sub_180290164 @ 0x180290164 (sub_180290164.c)
 *     SHELL32_PurgeSystemIcon @ 0x1802CC200 (SHELL32_PurgeSystemIcon.c)
 * Callees:
 *     sub_18009B38C @ 0x18009B38C (sub_18009B38C.c)
 */

char __fastcall SHELL32_PurgeSystemIcon_0(unsigned int a1)
{
  char result; // al
  __int64 v3; // rdx

  result = sub_18009B38C(a1);
  if ( !result )
    return sub_18003CF30(a1, v3);
  return result;
}
