/*
 * XREFs of ?GetDataSourceIdFromLocalType@@YGIW4UI_LOCAL_RESULT_TYPE@@@Z @ 0x103DE54B
 * Callers:
 *     ?SerializeLocalFeatureInfo@CJsonSerializer@@QAEJPAUIObjectArray@@PAPAG@Z @ 0x1020AC56 (-SerializeLocalFeatureInfo@CJsonSerializer@@QAEJPAUIObjectArray@@PAPAG@Z.c)
 * Callees:
 *     <none>
 */

int __thiscall GetDataSourceIdFromLocalType(char *this)
{
  int result; // eax
  char *v2; // ecx
  char *v3; // ecx
  char *v4; // ecx
  char *v5; // ecx
  char *v6; // ecx

  result = 0;
  if ( !this )
    return 9;
  v2 = this - 1;
  if ( !v2 )
    return 11;
  v3 = v2 - 1;
  if ( !v3 )
    return 10;
  v4 = v3 - 1;
  if ( !v4 )
    return 12;
  v5 = v4 - 1;
  if ( !v5 )
    return 13;
  v6 = v5 - 2;
  if ( !v6 )
    return 14;
  if ( v6 == (char *)1 )
    return 15;
  return result;
}
