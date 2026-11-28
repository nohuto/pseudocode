/*
 * XREFs of ?GetRelativeImageLocation@CBasicSplashScreenLayout@SplashScreen@@UAE?AURect@Foundation@Windows@@XZ @ 0x103ED120
 * Callers:
 *     <none>
 * Callees:
 *     ?Initialize@TraceLoggingProvider@wil@@MAEXXZ @ 0x100C7FA0 (-Initialize@TraceLoggingProvider@wil@@MAEXXZ.c)
 *     @__security_check_cookie@4 @ 0x10126360 (@__security_check_cookie@4.c)
 *     ?_PhysicalRectToScaledRectWithRounding@CBasicSplashScreenLayout@SplashScreen@@KG?AURect@Foundation@Windows@@IABU345@@Z @ 0x103ED279 (-_PhysicalRectToScaledRectWithRounding@CBasicSplashScreenLayout@SplashScreen@@KG-AURect@Foundati.c)
 */

_DWORD *__thiscall SplashScreen::CBasicSplashScreenLayout::GetRelativeImageLocation(_DWORD *this, _DWORD *a2)
{
  int *v3; // esi
  _DWORD *result; // eax
  _BYTE v5[16]; // [esp+Ch] [ebp-34h] BYREF
  int v6; // [esp+1Ch] [ebp-24h]
  int v7; // [esp+20h] [ebp-20h]
  int v8; // [esp+24h] [ebp-1Ch]
  int v9; // [esp+28h] [ebp-18h]
  _BYTE v10[16]; // [esp+2Ch] [ebp-14h] BYREF

  (*(void (__thiscall **)(_DWORD *, _BYTE *))(*this + 16))(this, v10);
  v3 = (int *)SplashScreen::CBasicSplashScreenLayout::_PhysicalRectToScaledRectWithRounding(this[5], v10, v5);
  result = a2;
  v6 = *v3++;
  v7 = *v3++;
  v8 = *v3;
  v9 = v3[1];
  *a2 = v6;
  a2[1] = v7;
  a2[2] = v8;
  a2[3] = v9;
  return result;
}
