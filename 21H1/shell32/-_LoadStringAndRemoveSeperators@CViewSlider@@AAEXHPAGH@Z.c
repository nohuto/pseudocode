/*
 * XREFs of ?_LoadStringAndRemoveSeperators@CViewSlider@@AAEXHPAGH@Z @ 0x69BAE791
 * Callers:
 *     ?_OnCreate@CViewSlider@@AAEJPAUHWND__@@@Z @ 0x69BAEB8D (-_OnCreate@CViewSlider@@AAEJPAUHWND__@@@Z.c)
 * Callees:
 *     @__security_check_cookie@4 @ 0x6997BDB0 (@__security_check_cookie@4.c)
 */

void __thiscall CViewSlider::_LoadStringAndRemoveSeperators(CViewSlider *this, UINT uID, unsigned __int16 *a3, int a4)
{
  int StringW; // eax
  int i; // ecx
  unsigned __int16 v7; // dx
  WCHAR Buffer[100]; // [esp+4h] [ebp-CCh] BYREF

  StringW = LoadStringW(g_hinst, uID, Buffer, 100);
  if ( StringW < 100 )
  {
    for ( i = 1; i < StringW; ++i )
    {
      v7 = Buffer[i];
      if ( v7 != Buffer[0] )
        *a3++ = v7;
    }
  }
  *a3 = 0;
}
