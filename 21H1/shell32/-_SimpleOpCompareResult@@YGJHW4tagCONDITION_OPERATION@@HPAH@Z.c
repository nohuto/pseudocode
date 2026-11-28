/*
 * XREFs of ?_SimpleOpCompareResult@@YGJHW4tagCONDITION_OPERATION@@HPAH@Z @ 0x69A62F8F
 * Callers:
 *     ?SortKeyCompareValues@@YGJABUtagPROPVARIANT@@0W4tagCONDITION_OPERATION@@HPAH@Z @ 0x69A60514 (-SortKeyCompareValues@@YGJABUtagPROPVARIANT@@0W4tagCONDITION_OPERATION@@HPAH@Z.c)
 *     ?_SimpleOpCompareValues@@YGJABUtagPROPVARIANT@@0W4tagCONDITION_OPERATION@@HPAH@Z @ 0x69A62FF9 (-_SimpleOpCompareValues@@YGJABUtagPROPVARIANT@@0W4tagCONDITION_OPERATION@@HPAH@Z.c)
 * Callees:
 *     <none>
 */

int __userpurge _SimpleOpCompareResult@<eax>(int a1@<edx>, int a2@<ecx>, int a3, int *a4, int a5, int *a6)
{
  int result; // eax
  int v7; // edx
  int v8; // edx
  int v9; // edx
  int v10; // edx
  int v11; // edx
  int v12; // ecx

  result = 0;
  *a4 = 0;
  v7 = a1 - 1;
  if ( !v7 )
  {
    if ( a2 )
      goto LABEL_9;
LABEL_20:
    if ( !a3 )
      goto LABEL_10;
LABEL_21:
    v12 = 0;
    goto LABEL_22;
  }
  v8 = v7 - 1;
  if ( !v8 )
  {
    if ( !a2 )
      goto LABEL_9;
    goto LABEL_20;
  }
  v9 = v8 - 1;
  if ( !v9 )
  {
    if ( a2 >= 0 )
      goto LABEL_9;
    goto LABEL_20;
  }
  v10 = v9 - 1;
  if ( !v10 )
  {
    if ( a2 <= 0 )
      goto LABEL_9;
    goto LABEL_20;
  }
  v11 = v10 - 1;
  if ( !v11 )
  {
    if ( a2 > 0 )
      goto LABEL_9;
    goto LABEL_20;
  }
  if ( v11 != 1 )
    return -2147024809;
  if ( a2 >= 0 )
    goto LABEL_20;
LABEL_9:
  if ( !a3 )
    goto LABEL_21;
LABEL_10:
  v12 = 1;
LABEL_22:
  *a4 = v12;
  return result;
}
