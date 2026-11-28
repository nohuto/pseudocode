/*
 * XREFs of ?OnItemSelected@CMVPEditControl@@UAGJPBG@Z @ 0x69B39FD0
 * Callers:
 *     <none>
 * Callees:
 *     @__security_check_cookie@4 @ 0x6997BDB0 (@__security_check_cookie@4.c)
 *     ?_GetCurrentSegment@CMVPEditControl@@AAEJPAPAGPAU_charrange@@@Z @ 0x69B3B960 (-_GetCurrentSegment@CMVPEditControl@@AAEJPAPAGPAU_charrange@@@Z.c)
 *     ?_GetCurrentSegmentRange@CMVPEditControl@@AAEJPAU_charrange@@H@Z @ 0x69B3B9D1 (-_GetCurrentSegmentRange@CMVPEditControl@@AAEJPAU_charrange@@H@Z.c)
 *     ?_InsertValue@CMVPEditControl@@AAEJPBGKG@Z @ 0x69B3C2D7 (-_InsertValue@CMVPEditControl@@AAEJPBGKG@Z.c)
 *     ?_SetSelEx@CMVPEditControl@@AAEXPBU_charrange@@@Z @ 0x69B3E32E (-_SetSelEx@CMVPEditControl@@AAEXPBU_charrange@@@Z.c)
 */

int __stdcall CMVPEditControl::OnItemSelected(CMVPEditControl *this, const unsigned __int16 *a2)
{
  int CurrentSegment; // ebx
  char v3; // al
  bool v4; // sf
  unsigned __int16 *v5; // eax
  const unsigned __int16 *v6; // ebx
  unsigned __int16 v7; // si
  unsigned int v8; // eax
  struct _charrange v10; // [esp+8h] [ebp-1Ch] BYREF
  LPCWSTR lpString; // [esp+10h] [ebp-14h]
  CMVPEditControl *v12; // [esp+14h] [ebp-10h]
  struct _charrange v13; // [esp+18h] [ebp-Ch] BYREF

  CurrentSegment = 0;
  lpString = a2;
  v3 = *((_BYTE *)this + 264);
  if ( (v3 & 2) == 0 )
  {
    *((_BYTE *)this + 264) = v3 | 2;
    v12 = (CMVPEditControl *)((char *)this - 204);
    if ( *((_DWORD *)this + 19) )
    {
      v12 = (CMVPEditControl *)((char *)this - 204);
    }
    else
    {
      CoTaskMemFree(*((LPVOID *)this + 18));
      *((_DWORD *)this + 18) = 0;
      CurrentSegment = CMVPEditControl::_GetCurrentSegment(
                         (CMVPEditControl *)((char *)this - 204),
                         (unsigned __int16 **)this + 18,
                         0);
      if ( CurrentSegment < 0 )
        goto LABEL_10;
      CurrentSegment = CMVPEditControl::_GetCurrentSegmentRange((CMVPEditControl *)((char *)this - 204), &v10, 1);
      v4 = CurrentSegment < 0;
      if ( !CurrentSegment )
      {
        v13 = v10;
        CMVPEditControl::_SetSelEx((CMVPEditControl *)((char *)this - 204), &v13);
        v4 = 0;
      }
      if ( v4 )
        goto LABEL_10;
    }
    v5 = (unsigned __int16 *)*((_DWORD *)this + 14);
    ++*((_DWORD *)this + 19);
    v6 = lpString;
    v7 = *v5;
    v8 = lstrlenW(lpString);
    CurrentSegment = CMVPEditControl::_InsertValue(v12, v6, v8, v7);
LABEL_10:
    *((_BYTE *)this + 264) &= ~2u;
  }
  return CurrentSegment;
}
