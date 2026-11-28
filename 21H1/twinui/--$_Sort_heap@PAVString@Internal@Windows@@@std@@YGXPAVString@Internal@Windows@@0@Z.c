/*
 * XREFs of ??$_Sort_heap@PAVString@Internal@Windows@@@std@@YGXPAVString@Internal@Windows@@0@Z @ 0x101D7F65
 * Callers:
 *     ??$_Sort@PAVString@Internal@Windows@@H@std@@YGXPAVString@Internal@Windows@@0H@Z @ 0x101D7E99 (--$_Sort@PAVString@Internal@Windows@@H@std@@YGXPAVString@Internal@Windows@@0H@Z.c)
 * Callees:
 *     ??$_Adjust_heap@PAVString@Internal@Windows@@HV123@@std@@YGXPAVString@Internal@Windows@@HH$$QAV123@@Z @ 0x101D7B25 (--$_Adjust_heap@PAVString@Internal@Windows@@HV123@@std@@YGXPAVString@Internal@Windows@@HH$$QAV12.c)
 */

signed int __fastcall std::_Sort_heap<Windows::Internal::String *>(HSTRING *a1, int a2)
{
  int v3; // esi
  signed int result; // eax
  HSTRING *v5; // edi
  HSTRING v6; // eax
  HSTRING string; // [esp+8h] [ebp-4h] BYREF

  v3 = a2 - (_DWORD)a1;
  result = (a2 - (_DWORD)a1) & 0xFFFFFFFC;
  if ( result > 4 )
  {
    v5 = (HSTRING *)(a2 - 4);
    do
    {
      v6 = *v5;
      *v5 = 0;
      string = v6;
      *v5 = *a1;
      *a1 = 0;
      std::_Adjust_heap<Windows::Internal::String *,int,Windows::Internal::String>(
        (int)a1,
        0,
        (v3 - 4) >> 2,
        (int)&string);
      if ( string )
        WindowsDeleteString(string);
      v3 = (char *)--v5 - (char *)a1 + 4;
      result = v3 & 0xFFFFFFFC;
    }
    while ( (int)(v3 & 0xFFFFFFFC) > 4 );
  }
  return result;
}
