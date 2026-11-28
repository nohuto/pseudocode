/*
 * XREFs of ?_GetFormatInfoDeviceInfo@CFormatEngine@@AAEXXZ @ 0x69A6B8C5
 * Callers:
 *     ?PopulateFormatInfo@CFormatEngine@@QAEJPAGKPAH@Z @ 0x69A6A3A5 (-PopulateFormatInfo@CFormatEngine@@QAEJPAGKPAH@Z.c)
 * Callees:
 *     ?__empty_global_delete@@YAXPAXI@Z @ 0x698A8FD0 (-__empty_global_delete@@YAXPAXI@Z.c)
 *     @__security_check_cookie@4 @ 0x6997BDB0 (@__security_check_cookie@4.c)
 */

void __thiscall CFormatEngine::_GetFormatInfoDeviceInfo(CFormatEngine *this)
{
  int v2; // ecx
  unsigned int v3; // [esp+8h] [ebp-14h] BYREF
  unsigned int v4; // [esp+Ch] [ebp-10h]
  __int64 v5; // [esp+10h] [ebp-Ch]

  if ( (*((unsigned __int8 (__thiscall **)(_DWORD, char *, unsigned int *, int))this + 9))(
         *((_DWORD *)this + 9),
         (char *)this + 622,
         &v3,
         16) )
  {
    if ( *((_DWORD *)this + 197) )
    {
      v2 = (v5 * (unsigned __int64)v4) >> 32;
      *((_DWORD *)this + 160) = v4 * v5;
      *((_DWORD *)this + 161) = v2;
    }
    *((_DWORD *)this + 198) = v3 & 0x80;
  }
}
