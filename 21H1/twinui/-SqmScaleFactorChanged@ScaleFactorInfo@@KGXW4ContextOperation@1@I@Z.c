/*
 * XREFs of ?SqmScaleFactorChanged@ScaleFactorInfo@@KGXW4ContextOperation@1@I@Z @ 0x103EAC9A
 * Callers:
 *     ?RemoveStaleScaleFactors@ScaleFactorInfo@@QAEXXZ @ 0x103EAC05 (-RemoveStaleScaleFactors@ScaleFactorInfo@@QAEXXZ.c)
 *     ?UpdateScaleFactor@ScaleFactorInfo@@QAEXI@Z @ 0x103EACF3 (-UpdateScaleFactor@ScaleFactorInfo@@QAEXI@Z.c)
 * Callees:
 *     @__security_check_cookie@4 @ 0x10126360 (@__security_check_cookie@4.c)
 */

int __fastcall ScaleFactorInfo::SqmScaleFactorChanged(int a1, int a2)
{
  int result; // eax
  _DWORD v5[6]; // [esp+8h] [ebp-1Ch] BYREF

  result = WinSqmIsOptedIn();
  if ( result )
  {
    v5[5] = 0;
    v5[1] = a1;
    v5[0] = 1;
    v5[2] = 1;
    v5[4] = 1;
    v5[3] = a2;
    return WinSqmAddToStream(0, 12035, 3, v5);
  }
  return result;
}
