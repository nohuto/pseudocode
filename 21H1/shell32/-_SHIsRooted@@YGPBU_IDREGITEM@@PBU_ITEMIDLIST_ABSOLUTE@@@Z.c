/*
 * XREFs of ?_SHIsRooted@@YGPBU_IDREGITEM@@PBU_ITEMIDLIST_ABSOLUTE@@@Z @ 0x698E441E
 * Callers:
 *     ?AddPath@CShellUrl@@UAGJPBU_ITEMIDLIST_ABSOLUTE@@@Z @ 0x698E4390 (-AddPath@CShellUrl@@UAGJPBU_ITEMIDLIST_ABSOLUTE@@@Z.c)
 *     ?_ParseNextSegment@CShellUrl@@AAEJPBU_ITEMIDLIST_ABSOLUTE@@PBGPAHH@Z @ 0x69B4620D (-_ParseNextSegment@CShellUrl@@AAEJPBU_ITEMIDLIST_ABSOLUTE@@PBGPAHH@Z.c)
 *     ?ILRootedFindIDList@@YGPBU_ITEMIDLIST_ABSOLUTE@@PBU1@@Z @ 0x69CBB85E (-ILRootedFindIDList@@YGPBU_ITEMIDLIST_ABSOLUTE@@PBU1@@Z.c)
 *     ?_IsParentOf@@YGHPBU_ITEMIDLIST_ABSOLUTE@@0@Z @ 0x69CBC157 (-_IsParentOf@@YGHPBU_ITEMIDLIST_ABSOLUTE@@0@Z.c)
 * Callees:
 *     <none>
 */

const struct _IDREGITEM *__thiscall _SHIsRooted(_BYTE *this)
{
  unsigned int v1; // eax

  if ( this && (v1 = *(unsigned __int16 *)this, (_WORD)v1) && v1 > 0x14 && this[2] == 30 )
    return (const struct _IDREGITEM *)this;
  else
    return 0;
}
