/*
 * XREFs of ?OnItemSelected@CMVPEditControl@@UEAAJPEBG@Z @ 0x1803509C0
 * Callers:
 *     <none>
 * Callees:
 *     __security_check_cookie @ 0x180113DD0 (__security_check_cookie.c)
 *     ?_GetCurrentSegment@CMVPEditControl@@AEAAJPEAPEAGPEAU_charrange@@@Z @ 0x180352D4C (-_GetCurrentSegment@CMVPEditControl@@AEAAJPEAPEAGPEAU_charrange@@@Z.c)
 *     ?_GetCurrentSegmentRange@CMVPEditControl@@AEAAJPEAU_charrange@@H@Z @ 0x180352DF4 (-_GetCurrentSegmentRange@CMVPEditControl@@AEAAJPEAU_charrange@@H@Z.c)
 *     ?_InsertValue@CMVPEditControl@@AEAAJPEBGKG@Z @ 0x180353B0C (-_InsertValue@CMVPEditControl@@AEAAJPEBGKG@Z.c)
 *     ?_SetSelEx@CMVPEditControl@@AEAAXPEBU_charrange@@@Z @ 0x180356384 (-_SetSelEx@CMVPEditControl@@AEAAXPEBU_charrange@@@Z.c)
 */

__int64 __fastcall CMVPEditControl::OnItemSelected(CMVPEditControl *this, const unsigned __int16 *a2)
{
  char v2; // al
  int CurrentSegment; // ebx
  CMVPEditControl *v6; // rsi
  unsigned __int16 **v7; // rbx
  unsigned __int16 *v8; // rax
  unsigned __int16 v9; // bx
  unsigned int v10; // eax
  struct _charrange v12; // [rsp+20h] [rbp-28h] BYREF

  v2 = *((_BYTE *)this + 376);
  CurrentSegment = 0;
  if ( (v2 & 2) == 0 )
  {
    v6 = (CMVPEditControl *)((char *)this - 328);
    *((_BYTE *)this + 376) = v2 | 2;
    if ( *((_DWORD *)this + 36) )
      goto LABEL_7;
    v7 = (unsigned __int16 **)((char *)this + 136);
    CoTaskMemFree(*((LPVOID *)this + 17));
    *v7 = 0LL;
    CurrentSegment = CMVPEditControl::_GetCurrentSegment(v6, v7, 0LL);
    if ( CurrentSegment >= 0 )
    {
      CurrentSegment = CMVPEditControl::_GetCurrentSegmentRange(v6, &v12, 1);
      if ( !CurrentSegment )
        CMVPEditControl::_SetSelEx(v6, &v12);
      if ( CurrentSegment >= 0 )
      {
LABEL_7:
        v8 = (unsigned __int16 *)*((_QWORD *)this + 14);
        ++*((_DWORD *)this + 36);
        v9 = *v8;
        v10 = lstrlenW(a2);
        CurrentSegment = CMVPEditControl::_InsertValue(v6, a2, v10, v9);
      }
    }
    *((_BYTE *)this + 376) &= ~2u;
  }
  return (unsigned int)CurrentSegment;
}
