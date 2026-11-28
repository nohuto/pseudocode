/*
 * XREFs of ?_HandleDiskFull@CFSTransfer@@AAEJXZ @ 0x69C18512
 * Callers:
 *     ?_HandleBaseApiErrorsDest@CFSTransfer@@AAEJJK@Z @ 0x69C182DD (-_HandleBaseApiErrorsDest@CFSTransfer@@AAEJJK@Z.c)
 * Callees:
 *     <none>
 */

int __thiscall CFSTransfer::_HandleDiskFull(LPCWSTR *this)
{
  int v2; // esi
  int DriveNumberW; // eax

  v2 = 2555907;
  if ( this[38] )
  {
    if ( !PathIsUNCW(this[38]) )
    {
      DriveNumberW = PathGetDriveNumberW(this[38]);
      if ( DriveType(DriveNumberW) == 2 )
        return -2144927730;
    }
  }
  return v2;
}
