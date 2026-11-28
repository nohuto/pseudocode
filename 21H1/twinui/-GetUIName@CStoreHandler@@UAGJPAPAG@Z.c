/*
 * XREFs of ?GetUIName@CStoreHandler@@UAGJPAPAG@Z @ 0x10285290
 * Callers:
 *     ?_CreateElementForStoreTile@CImmersiveOpenWithUI@@AAEJPAPAVElement@DirectUI@@@Z @ 0x10288B5B (-_CreateElementForStoreTile@CImmersiveOpenWithUI@@AAEJPAPAVElement@DirectUI@@@Z.c)
 * Callees:
 *     ?_IsEmpty@?$NativeString@V?$CoTaskMemPolicy@G@Internal@Windows@@@Internal@Windows@@ABE_NXZ @ 0x100E3FF5 (-_IsEmpty@-$NativeString@V-$CoTaskMemPolicy@G@Internal@Windows@@@Internal@Windows@@ABE_NXZ.c)
 *     _SHFormatResMessageArgAlloc @ 0x103D7367 (_SHFormatResMessageArgAlloc.c)
 *     ??$TResourceStringAllocCopyEx@PAG@@YGJPAUHINSTANCE__@@IGP6GJPAXKPAPAG@Z12@Z @ 0x103D993C (--$TResourceStringAllocCopyEx@PAG@@YGJPAUHINSTANCE__@@IGP6GJPAXKPAPAG@Z12@Z.c)
 */

int __stdcall CStoreHandler::GetUIName(CStoreHandler *this, LPWSTR lpBuffer)
{
  int v2; // edx
  int v3; // ecx

  if ( Windows::Internal::NativeString<Windows::Internal::CoTaskMemPolicy<unsigned short>>::_IsEmpty((_DWORD *)this + 4) )
    return TResourceStringAllocCopyEx<unsigned short *>(
             (int)&_ImageBase,
             v3,
             (wil::TraceLoggingProvider *)ResourceStringAllocCopyExCoAlloc,
             v3,
             (int)lpBuffer);
  else
    return SHFormatResMessageArgAlloc((int)&_ImageBase, 3107, lpBuffer, *(_DWORD *)(v2 + 16));
}
