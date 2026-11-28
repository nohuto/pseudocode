/*
 * XREFs of ?FailForceReturn@@YGHJ@Z @ 0x699750AF
 * Callers:
 *     ?ParseOrValidateTargetIdList@CShellExecute@@AAE?AW4TRYRESULT@@H@Z @ 0x699748BB (-ParseOrValidateTargetIdList@CShellExecute@@AAE-AW4TRYRESULT@@H@Z.c)
 *     _SimpleToRealIDListWithContext@16 @ 0x69CBFEDA (_SimpleToRealIDListWithContext@16.c)
 * Callees:
 *     <none>
 */

int __fastcall FailForceReturn(int a1)
{
  bool v1; // zf

  if ( a1 > -2147024672 )
  {
    if ( a1 == -2147024542 || a1 == -2147023696 || a1 == -2147023693 || a1 == -2147023673 || a1 == -2147023652 )
      return 1;
    v1 = a1 == -2144927486;
    goto LABEL_6;
  }
  if ( a1 == -2147024672 )
    return 1;
  if ( a1 > -2147024881 )
  {
    if ( a1 == -2147024843 )
      return 1;
    v1 = a1 == -2147024829;
    goto LABEL_6;
  }
  if ( a1 < -2147024882 && a1 != -2147221008 )
  {
    if ( a1 <= -2147024895 )
      return 0;
    if ( a1 > -2147024893 )
    {
      v1 = a1 == -2147024891;
LABEL_6:
      if ( !v1 )
        return 0;
    }
  }
  return 1;
}
