/*
 * XREFs of ?_GetFirstFastBackEntry@CTravelLog@@IAEJPAPAVCTravelEntry@@@Z @ 0x69B86961
 * Callers:
 *     ?FastBack@CTravelLog@@UAGJPAUIUnknown@@@Z @ 0x69B85700 (-FastBack@CTravelLog@@UAGJPAUIUnknown@@@Z.c)
 *     ?GetFirstFastBackEntry@CTravelLog@@UAGJPAPAUITravelEntry@@@Z @ 0x69B85900 (-GetFirstFastBackEntry@CTravelLog@@UAGJPAPAUITravelEntry@@@Z.c)
 * Callees:
 *     <none>
 */

int __thiscall CTravelLog::_GetFirstFastBackEntry(CTravelLog *this, struct CTravelEntry **a2)
{
  int v2; // eax
  int v3; // esi
  int v4; // eax
  volatile signed __int32 *v5; // ecx
  unsigned int v6; // ebx
  unsigned int v7; // edx

  v2 = *((_DWORD *)this + 6);
  v3 = -2147467259;
  *a2 = 0;
  if ( v2 )
  {
    v4 = *(_DWORD *)(v2 + 68);
    v5 = 0;
    v6 = 0;
    if ( v4 )
    {
      do
      {
        v7 = (*(_BYTE *)(v4 + 76) & 7) != 0;
        if ( (*(_DWORD *)(v4 + 76) & 0x40000000) != 0 )
          v7 = 2;
        if ( v7 > v6 )
        {
          v5 = (volatile signed __int32 *)v4;
          v6 = v7;
        }
        v4 = *(_DWORD *)(v4 + 68);
      }
      while ( v4 );
      if ( v5 )
      {
        _InterlockedIncrement(v5 + 4);
        *a2 = (struct CTravelEntry *)v5;
        return 0;
      }
    }
  }
  return v3;
}
