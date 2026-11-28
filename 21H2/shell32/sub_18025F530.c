/*
 * XREFs of sub_18025F530 @ 0x18025F530
 * Callers:
 *     sub_180124C1C @ 0x180124C1C (sub_180124C1C.c)
 * Callees:
 *     <none>
 */

__int64 __fastcall sub_18025F530(HWND hWnd, unsigned __int16 *a2)
{
  unsigned int v4; // ebx

  v4 = 1;
  if ( SetPropW(hWnd, L"CPLName", (HANDLE)*a2) && SetPropW(hWnd, L"AppletName", (HANDLE)a2[1]) )
  {
    if ( *((_DWORD *)a2 + 4) )
      return SetPropW(hWnd, L"CPLFlags", (HANDLE)*((unsigned int *)a2 + 4));
  }
  else
  {
    return 0;
  }
  return v4;
}
