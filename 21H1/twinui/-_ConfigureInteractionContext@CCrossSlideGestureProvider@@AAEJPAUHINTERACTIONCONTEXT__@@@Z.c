/*
 * XREFs of ?_ConfigureInteractionContext@CCrossSlideGestureProvider@@AAEJPAUHINTERACTIONCONTEXT__@@@Z @ 0x102B6622
 * Callers:
 *     ?_InitializeInteractionContext@CCrossSlideGestureProvider@@AAEJXZ @ 0x102B69C6 (-_InitializeInteractionContext@CCrossSlideGestureProvider@@AAEJXZ.c)
 * Callees:
 *     @__security_check_cookie@4 @ 0x10126360 (@__security_check_cookie@4.c)
 */

int __thiscall CCrossSlideGestureProvider::_ConfigureInteractionContext(
        CCrossSlideGestureProvider *this,
        struct HINTERACTIONCONTEXT__ *a2)
{
  int v3; // eax
  int result; // eax
  int v5; // eax
  double v6; // st7
  double v7; // st6
  int v8; // eax
  double v9; // st6
  int v10; // eax
  double v11; // st6
  int v12; // eax
  _DWORD v13[3]; // [esp+Ch] [ebp-38h] BYREF
  int v14; // [esp+18h] [ebp-2Ch]
  float v15; // [esp+1Ch] [ebp-28h]
  _DWORD v16[8]; // [esp+20h] [ebp-24h] BYREF

  v13[1] = 0;
  v3 = 1;
  v13[0] = 1;
  v13[2] = 6;
  v14 = 1;
  if ( *((_DWORD *)this + 56) == 1 )
  {
    v3 = 3;
    v14 = 3;
  }
  if ( *((int *)this + 57) >= 0 )
  {
    v3 |= 4u;
    v14 = v3;
  }
  if ( *((int *)this + 58) >= 0 )
  {
    v3 |= 8u;
    v14 = v3;
  }
  if ( *((int *)this + 60) >= 0 )
    v14 = v3 | 0x10;
  result = SetInteractionConfigurationInteractionContext(a2, 2, v13);
  if ( result >= 0 )
  {
    result = SetPropertyInteractionContext(a2, 3, 1);
    if ( result >= 0 )
    {
      result = SetPropertyInteractionContext(a2, 1, 1);
      if ( result >= 0 )
      {
        v5 = *((_DWORD *)this + 57);
        v6 = 3.4028235e38;
        v16[0] = 0;
        v15 = *(float *)&v5;
        if ( v5 <= 0 )
          v15 = 3.4028235e38;
        else
          v15 = (float)SLODWORD(v15);
        v7 = v15;
        v8 = *((_DWORD *)this + 58);
        v16[2] = 1;
        v15 = *(float *)&v8;
        *(float *)&v16[1] = v7;
        if ( v8 <= 0 )
          v15 = 3.4028235e38;
        else
          v15 = (float)SLODWORD(v15);
        v9 = v15;
        v10 = *((_DWORD *)this + 59);
        v16[4] = 2;
        v15 = *(float *)&v10;
        *(float *)&v16[3] = v9;
        if ( v10 <= 0 )
          v15 = 3.4028235e38;
        else
          v15 = (float)SLODWORD(v15);
        v11 = v15;
        v12 = *((_DWORD *)this + 60);
        v16[6] = 3;
        v15 = *(float *)&v12;
        *(float *)&v16[5] = v11;
        if ( v12 > 0 )
          v6 = (double)SLODWORD(v15);
        v15 = v6;
        *(float *)&v16[7] = v15;
        return SetCrossSlideParametersInteractionContext(a2, 4, v16);
      }
    }
  }
  return result;
}
