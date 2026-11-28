/*
 * XREFs of ?_ShouldGenerateCallerSpecifiedFilterLeafConditions@CViewFilterFactory@@AAE_NXZ @ 0x103284AC
 * Callers:
 *     ?_AttachFilterLeafConditions@CViewFilterFactory@@AAEJW4CONDITION_OPTIONS@1@PAUIObjectCollection@@@Z @ 0x10326E78 (-_AttachFilterLeafConditions@CViewFilterFactory@@AAEJW4CONDITION_OPTIONS@1@PAUIObjectCollection@.c)
 *     ?_ShouldGenerateFilterLeafConditions@CViewFilterFactory@@AAE_NXZ @ 0x1032853B (-_ShouldGenerateFilterLeafConditions@CViewFilterFactory@@AAE_NXZ.c)
 * Callees:
 *     ?Initialize@TraceLoggingProvider@wil@@MAEXXZ @ 0x100C7FA0 (-Initialize@TraceLoggingProvider@wil@@MAEXXZ.c)
 *     @__security_check_cookie@4 @ 0x10126360 (@__security_check_cookie@4.c)
 *     __EH_epilog3_GS @ 0x10126A49 (__EH_epilog3_GS.c)
 *     __EH_prolog3_GS @ 0x10126A9A (__EH_prolog3_GS.c)
 *     ??$?0$01@StringReference@Internal@Windows@@QAE@AAY01$$CBG@Z @ 0x10322439 (--$-0$01@StringReference@Internal@Windows@@QAE@AAY01$$CBG@Z.c)
 *     ??9Internal@Windows@@YG_NABVString@01@0@Z @ 0x10322FDC (--9Internal@Windows@@YG_NABVString@01@0@Z.c)
 */

char __thiscall CViewFilterFactory::_ShouldGenerateCallerSpecifiedFilterLeafConditions(CViewFilterFactory *this)
{
  int v2; // edx
  bool v3; // bl
  const unsigned __int16 *v4; // ecx
  HSTRING *v5; // eax
  unsigned int v7; // [esp+10h] [ebp-30h] BYREF
  HSTRING string; // [esp+14h] [ebp-2Ch] BYREF
  HSTRING v9; // [esp+18h] [ebp-28h] BYREF
  int v10; // [esp+3Ch] [ebp-4h]

  v2 = *((_DWORD *)this + 1);
  v3 = 0;
  if ( v2
    && (*(int (__thiscall **)(_DWORD, int, unsigned int *))(*(_DWORD *)v2 + 28))(
         *(_DWORD *)(*(_DWORD *)v2 + 28),
         v2,
         &v7) >= 0
    && v7 )
  {
    if ( v7 <= 1 )
    {
      string = 0;
      v10 = 0;
      if ( (*(int (__thiscall **)(_DWORD, _DWORD, _DWORD, HSTRING *))(**((_DWORD **)this + 1) + 24))(
             *(_DWORD *)(**((_DWORD **)this + 1) + 24),
             *((_DWORD *)this + 1),
             0,
             &string) >= 0 )
      {
        v5 = Windows::Internal::StringReference::StringReference(&v9, (const unsigned __int16 (*)[2])v4);
        v3 = Windows::Internal::operator!=(&string, v5);
      }
      v10 = -1;
      if ( string )
        WindowsDeleteString(string);
    }
    else
    {
      return 1;
    }
  }
  return v3;
}
