/*
 * XREFs of ?_GetLowerSpeedString@CCDBurn@@AAEPAGHPBG@Z @ 0x69A3066E
 * Callers:
 *     ?_PostOperation@CCDBurn@@AAEJPAUHWND__@@@Z @ 0x69A3219D (-_PostOperation@CCDBurn@@AAEJPAUHWND__@@@Z.c)
 * Callees:
 *     ??$TResourceStringAllocCopyEx@PAG@@YGJPAUHINSTANCE__@@IGP6GJPAXKPAPAG@Z12@Z @ 0x698DD6D3 (--$TResourceStringAllocCopyEx@PAG@@YGJPAUHINSTANCE__@@IGP6GJPAXKPAPAG@Z12@Z.c)
 *     @__security_check_cookie@4 @ 0x6997BDB0 (@__security_check_cookie@4.c)
 *     _SHFormatMessageArg @ 0x69CC174E (_SHFormatMessageArg.c)
 */

unsigned __int16 *__thiscall CCDBurn::_GetLowerSpeedString(CCDBurn *this, int a2, const unsigned __int16 *a3)
{
  int v3; // esi
  unsigned int v4; // edx
  unsigned int v5; // ecx
  LPVOID pv; // [esp+8h] [ebp-Ch] BYREF
  WCHAR Buffer[2]; // [esp+Ch] [ebp-8h] BYREF

  v3 = 0;
  if ( TResourceStringAllocCopyEx<unsigned short *>(
         g_hinst,
         (int)a3,
         (int)this,
         ResourceStringAllocCopyExCoAlloc,
         (int)this,
         &pv) >= 0 )
  {
    if ( SHFormatMessageArg(__PAIR64__(v4, v5), 0x500u, pv, 0, 0, Buffer, 0, (char)a3) >= 0 )
      v3 = *(_DWORD *)Buffer;
    CoTaskMemFree(pv);
  }
  return (unsigned __int16 *)v3;
}
