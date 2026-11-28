/*
 * XREFs of ??$_Make_heap@PAVString@Internal@Windows@@HV123@@std@@YGXPAVString@Internal@Windows@@0PAH0@Z @ 0x101D7CF7
 * Callers:
 *     ??$_Sort@PAVString@Internal@Windows@@H@std@@YGXPAVString@Internal@Windows@@0H@Z @ 0x101D7E99 (--$_Sort@PAVString@Internal@Windows@@H@std@@YGXPAVString@Internal@Windows@@0H@Z.c)
 * Callees:
 *     ??$_Adjust_heap@PAVString@Internal@Windows@@HV123@@std@@YGXPAVString@Internal@Windows@@HH$$QAV123@@Z @ 0x101D7B25 (--$_Adjust_heap@PAVString@Internal@Windows@@HV123@@std@@YGXPAVString@Internal@Windows@@HH$$QAV12.c)
 */

int __fastcall std::_Make_heap<Windows::Internal::String *,int,Windows::Internal::String>(
        int a1,
        int a2,
        int a3,
        int a4)
{
  int v5; // edi
  int result; // eax
  int v7; // esi
  HSTRING v8; // eax
  HSTRING string; // [esp+Ch] [ebp-4h] BYREF

  v5 = (a2 - a1) >> 2;
  result = v5 - (v5 >> 31);
  v7 = v5 / 2;
  while ( v7 > 0 )
  {
    --v7;
    v8 = *(HSTRING *)(a1 + 4 * v7);
    *(_DWORD *)(a1 + 4 * v7) = 0;
    string = v8;
    result = std::_Adjust_heap<Windows::Internal::String *,int,Windows::Internal::String>(a1, v7, v5, (int)&string);
    if ( string )
      result = WindowsDeleteString(string);
  }
  return result;
}
