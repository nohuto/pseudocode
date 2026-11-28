/*
 * XREFs of ?_HandleWrongType@CFSTransfer@@AAEJXZ @ 0x69C18871
 * Callers:
 *     ?_HandleBaseApiErrorsDest@CFSTransfer@@AAEJJK@Z @ 0x69C182DD (-_HandleBaseApiErrorsDest@CFSTransfer@@AAEJJK@Z.c)
 * Callees:
 *     <none>
 */

int __thiscall CFSTransfer::_HandleWrongType(LPCWSTR *this)
{
  int v2; // esi
  DWORD FileAttributesW; // eax
  int v4; // eax

  v2 = 2555907;
  if ( this[38] )
  {
    FileAttributesW = GetFileAttributesW(this[38]);
    if ( FileAttributesW != -1 )
    {
      v4 = FileAttributesW & 0x10;
      if ( ((_BYTE)this[30] & 0x10) != 0 )
      {
        return v4 != 0 ? 2555907 : -2144927733;
      }
      else if ( v4 )
      {
        return -2144927732;
      }
    }
  }
  return v2;
}
