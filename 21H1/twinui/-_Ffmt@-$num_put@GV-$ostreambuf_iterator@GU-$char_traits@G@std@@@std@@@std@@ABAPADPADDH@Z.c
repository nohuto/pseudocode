/*
 * XREFs of ?_Ffmt@?$num_put@GV?$ostreambuf_iterator@GU?$char_traits@G@std@@@std@@@std@@ABAPADPADDH@Z @ 0x1025505E
 * Callers:
 *     ?do_put@?$num_put@GV?$ostreambuf_iterator@GU?$char_traits@G@std@@@std@@@std@@MBE?AV?$ostreambuf_iterator@GU?$char_traits@G@std@@@2@V32@AAVios_base@2@GN@Z @ 0x10255F90 (-do_put@-$num_put@GV-$ostreambuf_iterator@GU-$char_traits@G@std@@@std@@@std@@MBE-AV-_ea_10255F90.c)
 *     ?do_put@?$num_put@GV?$ostreambuf_iterator@GU?$char_traits@G@std@@@std@@@std@@MBE?AV?$ostreambuf_iterator@GU?$char_traits@G@std@@@2@V32@AAVios_base@2@GO@Z @ 0x10256150 (-do_put@-$num_put@GV-$ostreambuf_iterator@GU-$char_traits@G@std@@@std@@@std@@MBE-AV-_ea_10256150.c)
 * Callees:
 *     <none>
 */

_BYTE *__cdecl std::num_put<unsigned short,std::ostreambuf_iterator<unsigned short>>::_Ffmt(
        int a1,
        _BYTE *a2,
        char a3,
        __int16 a4)
{
  _BYTE *v4; // eax
  char *v5; // eax
  int v6; // ecx
  char v7; // cl

  *a2 = 37;
  v4 = a2 + 1;
  if ( (a4 & 0x20) != 0 )
  {
    *v4 = 43;
    v4 = a2 + 2;
  }
  if ( (a4 & 0x10) != 0 )
    *v4++ = 35;
  *(_WORD *)v4 = 10798;
  v5 = v4 + 2;
  if ( a3 )
    *v5++ = a3;
  v6 = a4 & 0x3000;
  if ( (a4 & 4) != 0 )
  {
    if ( v6 != 0x2000 )
    {
      if ( v6 == 12288 )
        v7 = 65;
      else
        v7 = 2 * (v6 != 4096) + 69;
      goto LABEL_17;
    }
LABEL_13:
    v7 = 102;
    goto LABEL_17;
  }
  if ( v6 == 0x2000 )
    goto LABEL_13;
  if ( v6 == 12288 )
    v7 = 97;
  else
    v7 = 2 * (v6 != 4096) + 101;
LABEL_17:
  *v5 = v7;
  v5[1] = 0;
  return a2;
}
