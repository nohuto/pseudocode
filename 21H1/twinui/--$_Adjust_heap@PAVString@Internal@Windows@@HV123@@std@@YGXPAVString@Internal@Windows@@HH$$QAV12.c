/*
 * XREFs of ??$_Adjust_heap@PAVString@Internal@Windows@@HV123@@std@@YGXPAVString@Internal@Windows@@HH$$QAV123@@Z @ 0x101D7B25
 * Callers:
 *     ??$_Make_heap@PAVString@Internal@Windows@@HV123@@std@@YGXPAVString@Internal@Windows@@0PAH0@Z @ 0x101D7CF7 (--$_Make_heap@PAVString@Internal@Windows@@HV123@@std@@YGXPAVString@Internal@Windows@@0PAH0@Z.c)
 *     ??$_Sort_heap@PAVString@Internal@Windows@@@std@@YGXPAVString@Internal@Windows@@0@Z @ 0x101D7F65 (--$_Sort_heap@PAVString@Internal@Windows@@@std@@YGXPAVString@Internal@Windows@@0@Z.c)
 * Callees:
 *     ??$_Push_heap@PAVString@Internal@Windows@@HV123@@std@@YGXPAVString@Internal@Windows@@HH$$QAV123@@Z @ 0x101D7E1B (--$_Push_heap@PAVString@Internal@Windows@@HV123@@std@@YGXPAVString@Internal@Windows@@HH$$QAV123@.c)
 *     ??MInternal@Windows@@YG_NABVString@01@0@Z @ 0x101D8828 (--MInternal@Windows@@YG_NABVString@01@0@Z.c)
 */

int __fastcall std::_Adjust_heap<Windows::Internal::String *,int,Windows::Internal::String>(
        int a1,
        int a2,
        int a3,
        int a4)
{
  int v4; // edi
  int i; // ebx
  int v7; // ecx

  v4 = a2;
  for ( i = 2 * a2 + 2; ; i = 2 * i + 2 )
  {
    v7 = a3;
    if ( i >= a3 )
      break;
    if ( (unsigned __int8)Windows::Internal::operator<(a1 + 4 * i, a1 + 4 * i - 4) )
      --i;
    if ( *(_DWORD *)(a1 + 4 * v4) )
    {
      WindowsDeleteString(*(HSTRING *)(a1 + 4 * v4));
      *(_DWORD *)(a1 + 4 * v4) = 0;
    }
    *(_DWORD *)(a1 + 4 * v4) = *(_DWORD *)(a1 + 4 * i);
    v4 = i;
    *(_DWORD *)(a1 + 4 * i) = 0;
  }
  if ( i == a3 )
  {
    if ( *(_DWORD *)(a1 + 4 * v4) )
    {
      WindowsDeleteString(*(HSTRING *)(a1 + 4 * v4));
      *(_DWORD *)(a1 + 4 * v4) = 0;
      v7 = a3;
    }
    *(_DWORD *)(a1 + 4 * v4) = *(_DWORD *)(a1 + 4 * v7 - 4);
    *(_DWORD *)(a1 + 4 * v7 - 4) = 0;
  }
  return std::_Push_heap<Windows::Internal::String *,int,Windows::Internal::String>(a2, a4);
}
