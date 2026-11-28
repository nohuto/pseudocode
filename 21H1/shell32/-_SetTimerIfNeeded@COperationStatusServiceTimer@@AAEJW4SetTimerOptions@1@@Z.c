/*
 * XREFs of ?_SetTimerIfNeeded@COperationStatusServiceTimer@@AAEJW4SetTimerOptions@1@@Z @ 0x69B2AC20
 * Callers:
 *     ?Set@COperationStatusServiceTimer@@QAEJXZ @ 0x69B21235 (-Set@COperationStatusServiceTimer@@QAEJXZ.c)
 *     ?SetToHumanMode@COperationStatusServiceTimer@@QAEJXZ @ 0x69B218AA (-SetToHumanMode@COperationStatusServiceTimer@@QAEJXZ.c)
 *     ?_UpdateTiles@COperationStatusService@@AAEXXZ @ 0x69B2C53A (-_UpdateTiles@COperationStatusService@@AAEXXZ.c)
 * Callees:
 *     <none>
 */

signed int __thiscall COperationStatusServiceTimer::_SetTimerIfNeeded(_DWORD *this, int a2)
{
  int v2; // esi
  signed int result; // eax
  bool v5; // sf
  UINT_PTR v6; // [esp-Ch] [ebp-14h]
  void (__cdecl *v7)(HWND, UINT, UINT_PTR, DWORD); // [esp+0h] [ebp-8h]

  v2 = 0;
  if ( a2 )
  {
    if ( a2 == 1 )
      v2 = 66;
  }
  else
  {
    v2 = 250;
  }
  result = 0;
  if ( this[1] != v2 || *((_BYTE *)this + 8) )
  {
    HIDWORD(v6) = v2;
    LODWORD(v6) = 100;
    if ( (unsigned int)SetTimer((HWND)*this, v6, 0, v7) )
    {
      result = 0;
      this[1] = v2;
      *((_BYTE *)this + 8) = 0;
    }
    else
    {
      result = GetLastError();
      v5 = result < 0;
      if ( result > 0 )
      {
        result = (unsigned __int16)result | 0x80070000;
        v5 = result < 0;
      }
      if ( !v5 )
        return -2147467259;
    }
  }
  return result;
}
