/*
 * XREFs of ?_HandleReplace@CFSTransfer@@AAEJXZ @ 0x69C187F0
 * Callers:
 *     ?_HandleBaseApiErrorsDest@CFSTransfer@@AAEJJK@Z @ 0x69C182DD (-_HandleBaseApiErrorsDest@CFSTransfer@@AAEJJK@Z.c)
 * Callees:
 *     _ShowSuperHidden@0 @ 0x69A679B4 (_ShowSuperHidden@0.c)
 */

int __thiscall CFSTransfer::_HandleReplace(LPCWSTR *this)
{
  int v2; // ebx
  int v3; // esi
  DWORD FileAttributesW; // eax
  const WCHAR *v5; // edi

  v2 = 2555907;
  if ( this[21] != (LPCWSTR)4 )
  {
    v3 = 0;
    if ( !this[23] )
    {
      if ( this[38] )
      {
        FileAttributesW = GetFileAttributesW(this[38]);
        if ( FileAttributesW != -1 )
        {
          v2 = -2147024713;
          if ( !*((_BYTE *)this + 136)
            && ((unsigned __int8)FileAttributesW & (unsigned __int8)this[30] & 6) == 6
            && !ShowSuperHidden() )
          {
            v5 = (const WCHAR *)(this + 41);
            while ( StrCmpIW((&off_69829F80)[2 * v3], v5) )
            {
              if ( (unsigned int)++v3 >= 2 )
                return v2;
            }
            return dword_69829F84[2 * v3];
          }
        }
      }
    }
  }
  return v2;
}
