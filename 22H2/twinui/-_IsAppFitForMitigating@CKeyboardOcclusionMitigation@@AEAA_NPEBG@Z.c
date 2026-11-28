/*
 * XREFs of ?_IsAppFitForMitigating@CKeyboardOcclusionMitigation@@AEAA_NPEBG@Z @ 0x18028FAAC
 * Callers:
 *     ?_MitigateWindow@CKeyboardOcclusionMitigation@@AEAA_NPEAUHWND__@@@Z @ 0x1800674FC (-_MitigateWindow@CKeyboardOcclusionMitigation@@AEAA_NPEAUHWND__@@@Z.c)
 * Callees:
 *     <none>
 */

char __fastcall CKeyboardOcclusionMitigation::_IsAppFitForMitigating(
        CKeyboardOcclusionMitigation *this,
        const unsigned __int16 *a2)
{
  const wchar_t **v2; // rdi
  unsigned int v5; // ebx
  int v6; // ebx
  const wchar_t **i; // rdi
  const wchar_t *v8; // rcx
  size_t v9; // r8
  _QWORD v11[5]; // [rsp+20h] [rbp-28h] BYREF
  const wchar_t *v12; // [rsp+60h] [rbp+18h] BYREF

  v11[0] = L"FoxitReader.exe";
  v2 = (const wchar_t **)v11;
  v11[1] = L"FoxitPhantomPDF.exe";
  v5 = 0;
  while ( _wcsicmp(*v2, a2) )
  {
    ++v5;
    ++v2;
    if ( v5 >= 2 )
    {
      if ( *((_DWORD *)this + 64) != 1 )
        return 1;
      v6 = 0;
      v12 = L"NAVER.LINEwin8";
      for ( i = &v12; ; ++i )
      {
        v8 = *i;
        v9 = -1LL;
        do
          ++v9;
        while ( v8[v9] );
        if ( !_wcsnicmp(v8, a2, v9) )
          break;
        if ( ++v6 )
          return 1;
      }
      return 0;
    }
  }
  return 0;
}
