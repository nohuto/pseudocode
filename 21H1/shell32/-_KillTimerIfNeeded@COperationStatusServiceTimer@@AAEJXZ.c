/*
 * XREFs of ?_KillTimerIfNeeded@COperationStatusServiceTimer@@AAEJXZ @ 0x69B272C1
 * Callers:
 *     ??1COperationStatusService@@EAE@XZ @ 0x69B1B96C (--1COperationStatusService@@EAE@XZ.c)
 *     ?_RemoveStatusTile@COperationStatusService@@AAEJK@Z @ 0x69B294CC (-_RemoveStatusTile@COperationStatusService@@AAEJK@Z.c)
 *     ?_UpdateTiles@COperationStatusService@@AAEXXZ @ 0x69B2C53A (-_UpdateTiles@COperationStatusService@@AAEXXZ.c)
 * Callees:
 *     <none>
 */

int __thiscall COperationStatusServiceTimer::_KillTimerIfNeeded(COperationStatusServiceTimer *this)
{
  int result; // eax
  bool v3; // sf
  UINT_PTR v4; // [esp-4h] [ebp-8h]

  result = 0;
  if ( !*((_BYTE *)this + 8) )
  {
    LODWORD(v4) = 100;
    if ( KillTimer(*(HWND *)this, v4) )
    {
      result = 0;
      *((_BYTE *)this + 8) = 1;
      *((_DWORD *)this + 1) = 0;
    }
    else
    {
      result = GetLastError();
      v3 = result < 0;
      if ( result > 0 )
      {
        result = (unsigned __int16)result | 0x80070000;
        v3 = result < 0;
      }
      if ( !v3 )
        return -2147467259;
    }
  }
  return result;
}
