/*
 * XREFs of ?ILNextHidden@@YGPBU_HIDDENITEMID@@PBU1@PBU_ITEMIDLIST_RELATIVE@@@Z @ 0x10222022
 * Callers:
 *     ?ILFindHiddenIDOn@@YGPBU_HIDDENITEMID@@PBU_ITEMIDLIST_RELATIVE@@W4IDLHID@@H@Z @ 0x10221FE5 (-ILFindHiddenIDOn@@YGPBU_HIDDENITEMID@@PBU_ITEMIDLIST_RELATIVE@@W4IDLHID@@H@Z.c)
 * Callees:
 *     <none>
 */

const struct _HIDDENITEMID *__fastcall ILNextHidden(unsigned __int16 *a1, unsigned int a2)
{
  unsigned __int16 *v2; // esi
  char *v3; // eax

  v2 = 0;
  if ( (unsigned int)(a1 + 4) <= a2 )
  {
    v3 = (char *)a1 + *a1;
    if ( (unsigned int)v3 <= a2 )
    {
      v2 = (unsigned __int16 *)((char *)a1 + *a1);
      if ( v3 == (char *)a2
        || (unsigned int)(v2 + 4) > a2
        || v2[3] != 0xBEEF
        || (unsigned int)v2 + *v2 > a2
        || v2 < a1 + 4 )
      {
        return 0;
      }
    }
  }
  return (const struct _HIDDENITEMID *)v2;
}
