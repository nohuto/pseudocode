/*
 * XREFs of ??$_Push_heap@PAVString@Internal@Windows@@HV123@@std@@YGXPAVString@Internal@Windows@@HH$$QAV123@@Z @ 0x101D7E1B
 * Callers:
 *     ??$_Adjust_heap@PAVString@Internal@Windows@@HV123@@std@@YGXPAVString@Internal@Windows@@HH$$QAV123@@Z @ 0x101D7B25 (--$_Adjust_heap@PAVString@Internal@Windows@@HV123@@std@@YGXPAVString@Internal@Windows@@HH$$QAV12.c)
 * Callees:
 *     ??MInternal@Windows@@YG_NABVString@01@0@Z @ 0x101D8828 (--MInternal@Windows@@YG_NABVString@01@0@Z.c)
 */

int __fastcall std::_Push_heap<Windows::Internal::String *,int,Windows::Internal::String>(
        int a1,
        int a2,
        int a3,
        int *a4)
{
  int v4; // esi
  int result; // eax
  int v7; // [esp+Ch] [ebp-8h]
  _DWORD *v8; // [esp+10h] [ebp-4h]

  v4 = a2;
  if ( a3 < a2 )
  {
    do
    {
      v7 = (v4 - 1) / 2;
      v8 = (_DWORD *)(a1 + 4 * v7);
      if ( !(unsigned __int8)Windows::Internal::operator<(v8, a4) )
        break;
      if ( *(_DWORD *)(a1 + 4 * v4) )
      {
        WindowsDeleteString(*(HSTRING *)(a1 + 4 * v4));
        *(_DWORD *)(a1 + 4 * v4) = 0;
      }
      *(_DWORD *)(a1 + 4 * v4) = *v8;
      v4 = (v4 - 1) / 2;
      *v8 = 0;
    }
    while ( a3 < v7 );
  }
  if ( *(_DWORD *)(a1 + 4 * v4) )
  {
    WindowsDeleteString(*(HSTRING *)(a1 + 4 * v4));
    *(_DWORD *)(a1 + 4 * v4) = 0;
  }
  result = *a4;
  *(_DWORD *)(a1 + 4 * v4) = *a4;
  *a4 = 0;
  return result;
}
