/*
 * XREFs of ?_ArrangeModeToVAM@@YG?AW4VIEW_ARRANGEMENT_MODE@@W4tagARRANGE_MODE@@@Z @ 0x69A4977F
 * Callers:
 *     ?OnCommit@CDefView@@UAGJIABU_tagpropertykey@@W4tagARRANGE_MODE@@@Z @ 0x69A42F20 (-OnCommit@CDefView@@UAGJIABU_tagpropertykey@@W4tagARRANGE_MODE@@@Z.c)
 *     ?_NavigateToColumnFilter@CDefView@@AAEJABU_tagpropertykey@@PAUIFilterCondition@@W4tagARRANGE_MODE@@H@Z @ 0x69A4F199 (-_NavigateToColumnFilter@CDefView@@AAEJABU_tagpropertykey@@PAUIFilterCondition@@W4tagARRANGE_MOD.c)
 * Callees:
 *     <none>
 */

int __thiscall _ArrangeModeToVAM(char *this)
{
  int result; // eax
  char *v2; // ecx

  result = 0;
  v2 = this - 2;
  if ( !v2 )
    return 1;
  if ( v2 == (char *)1 )
    return 2;
  return result;
}
