/*
 * XREFs of ?GetOverlayInfo@CBaseOverlayHandler@@UAGJPAGHPAHPAK@Z @ 0x69BD90F0
 * Callers:
 *     <none>
 * Callees:
 *     <none>
 */

HRESULT __stdcall CBaseOverlayHandler::GetOverlayInfo(
        CBaseOverlayHandler *this,
        unsigned __int16 *lpBuffer,
        unsigned int uSize,
        int *a4,
        unsigned int *a5)
{
  UINT SystemDirectoryW; // eax
  const WCHAR *savedregs; // [esp+0h] [ebp+0h]

  *a4 = *((_DWORD *)this + 7);
  *a5 = 3;
  SystemDirectoryW = GetSystemDirectoryW(lpBuffer, uSize);
  if ( SystemDirectoryW && SystemDirectoryW <= uSize )
    return PathCchAppend(lpBuffer, __PAIR64__(L"imageres.dll", uSize), savedregs);
  else
    return -2147024774;
}
