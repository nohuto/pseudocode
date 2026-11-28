/*
 * XREFs of _CoCreateInstanceWithRestrictedToken@12 @ 0x103CFB8E
 * Callers:
 *     ?_SanitizeImageStream@CTransportControlsManager@@AAEJPAUIStream@@UtagSIZE@@I@Z @ 0x103CAE6B (-_SanitizeImageStream@CTransportControlsManager@@AAEJPAUIStream@@UtagSIZE@@I@Z.c)
 * Callees:
 *     _CloseHandle@4 @ 0x10126BE8 (_CloseHandle@4.c)
 *     ?_InitRestrictedProcess@@YGJPAPAX0@Z @ 0x103CFA55 (-_InitRestrictedProcess@@YGJPAPAX0@Z.c)
 *     __CreateInstanceInProcess@20 @ 0x103CFBD6 (__CreateInstanceInProcess@20.c)
 */

int __stdcall CoCreateInstanceWithRestrictedToken(_DWORD *a1)
{
  int v1; // ecx
  int inited; // esi
  HANDLE v4; // [esp+8h] [ebp-8h] BYREF
  HANDLE hObject; // [esp+Ch] [ebp-4h] BYREF

  *a1 = 0;
  inited = _InitRestrictedProcess(&v4, &hObject, (int)a1);
  if ( inited >= 0 )
  {
    inited = _CreateInstanceInProcess(hObject, v4, v1, v1, a1);
    CloseHandle(hObject);
    CloseHandle(v4);
  }
  return inited;
}
