/*
 * XREFs of sub_180415FA0 @ 0x180415FA0
 * Callers:
 *     <none>
 * Callees:
 *     <none>
 */

HRESULT __fastcall sub_180415FA0(__int64 a1, WCHAR *a2, signed int a3, _DWORD *a4, _DWORD *a5)
{
  size_t v6; // rbx
  UINT SystemDirectoryW; // eax

  *a4 = *(_DWORD *)(a1 + 56);
  v6 = a3;
  *a5 = 3;
  SystemDirectoryW = GetSystemDirectoryW(a2, a3);
  if ( SystemDirectoryW && SystemDirectoryW <= (unsigned int)v6 )
    return PathCchAppend(a2, v6, L"imageres.dll");
  else
    return -2147024774;
}
