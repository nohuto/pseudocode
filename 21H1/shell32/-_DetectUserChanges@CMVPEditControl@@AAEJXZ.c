/*
 * XREFs of ?_DetectUserChanges@CMVPEditControl@@AAEJXZ @ 0x69B3ADF5
 * Callers:
 *     ?_UpdateOnSelChange@CMVPEditControl@@AAEXXZ @ 0x69B3E85D (-_UpdateOnSelChange@CMVPEditControl@@AAEXXZ.c)
 *     ?_UpdateOnUpdate@CMVPEditControl@@AAEJXZ @ 0x69B3E90A (-_UpdateOnUpdate@CMVPEditControl@@AAEJXZ.c)
 * Callees:
 *     ?_UpdateSnapshots@CMVPEditControl@@AAEJXZ @ 0x69B3EA22 (-_UpdateSnapshots@CMVPEditControl@@AAEJXZ.c)
 */

int __usercall CMVPEditControl::_DetectUserChanges@<eax>(CMVPEditControl *this@<ecx>, int a2@<edi>)
{
  int updated; // ebx
  const WCHAR *v4; // ecx
  int v5; // edi
  BOOL v6; // ecx
  int v7; // eax
  LPARAM v9; // [esp-4h] [ebp-Ch]

  if ( !*((_DWORD *)this + 103) )
  {
    CoTaskMemFree(*((LPVOID *)this + 99));
    *((_DWORD *)this + 99) = *((_DWORD *)this + 96);
    *((_DWORD *)this + 96) = 0;
  }
  if ( !*((_DWORD *)this + 102) )
  {
    *((_DWORD *)this + 100) = *((_DWORD *)this + 97);
    *((_DWORD *)this + 101) = *((_DWORD *)this + 98);
  }
  updated = CMVPEditControl::_UpdateSnapshots(this);
  if ( updated >= 0 )
  {
    v4 = (const WCHAR *)*((_DWORD *)this + 99);
    LODWORD(v9) = a2;
    v5 = 1;
    v6 = !v4 || StrCmpCW(v4, *((LPCWSTR *)this + 96));
    v7 = *((_DWORD *)this + 101);
    *((_DWORD *)this + 103) = v6;
    if ( v7 == *((_DWORD *)this + 98) && *((_DWORD *)this + 100) == *((_DWORD *)this + 97) )
      v5 = 0;
    *((_DWORD *)this + 102) = v5;
    if ( v6 || v5 )
      PostMessageW(*((HWND *)this + 53), 0x402u, 0LL, v9);
  }
  return updated;
}
