/*
 * XREFs of ?_GetRegColor@CProperTreeHost@@AAEKKPBG@Z @ 0x69BF69EC
 * Callers:
 *     ?ItemPrePaint@CProperTreeHost@@UAGJPAUHDC__@@PAUtagRECT@@PAUNSTCCUSTOMDRAW@@PAK3PAJ@Z @ 0x69BF5340 (-ItemPrePaint@CProperTreeHost@@UAGJPAUHDC__@@PAUtagRECT@@PAUNSTCCUSTOMDRAW@@PAK3PAJ@Z.c)
 * Callees:
 *     @__security_check_cookie@4 @ 0x6997BDB0 (@__security_check_cookie@4.c)
 */

int __thiscall CProperTreeHost::_GetRegColor(CProperTreeHost *this, unsigned int a2, const unsigned __int16 *a3)
{
  bool v3; // sf
  int result; // eax
  int v5; // [esp+0h] [ebp-Ch] BYREF
  int v6; // [esp+4h] [ebp-8h] BYREF

  v6 = 4;
  v3 = (int)SKGetValueW(1, 0, a3, 0, &v5, &v6) < 0;
  result = a2;
  if ( !v3 )
    return v5;
  return result;
}
