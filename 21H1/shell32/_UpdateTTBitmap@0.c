/*
 * XREFs of _UpdateTTBitmap@0 @ 0x69A15BD3
 * Callers:
 *     _DlgFntProc@16 @ 0x69A14CF0 (_DlgFntProc@16.c)
 *     _LoadGlobalFontData@0 @ 0x69A15595 (_LoadGlobalFontData@0.c)
 * Callees:
 *     _CreateMappedBitmap@20 @ 0x69CEE110 (_CreateMappedBitmap@20.c)
 */

HBITMAP __stdcall UpdateTTBitmap()
{
  DWORD v0; // esi
  DWORD v1; // edi
  DWORD v2; // edi
  DWORD v3; // esi
  DWORD v4; // edi
  HBITMAP result; // eax
  int v6; // [esp+0h] [ebp-8h]

  v0 = GetSysColor(20) ^ 2;
  v1 = (GetSysColor(15) ^ 1) - v0;
  v2 = v1 - GetSysColor(16);
  v3 = GetSysColor(18) + v2;
  v4 = v3 ^ GetSysColor(5);
  if ( !hbmFont || v4 != clrChecksum || (result = (HBITMAP)(GetTickCount() - dwTimeCheck), (unsigned int)result < 0x3E8) )
  {
    clrChecksum = v4;
    dwTimeCheck = GetTickCount();
    if ( hbmFont )
      DeleteObject(hbmFont);
    result = CreateMappedBitmap(g_hinst, 145LL, 0, 0, v6);
    hbmFont = result;
  }
  return result;
}
