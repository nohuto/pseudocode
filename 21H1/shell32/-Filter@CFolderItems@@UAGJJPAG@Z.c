/*
 * XREFs of ?Filter@CFolderItems@@UAGJJPAG@Z @ 0x69CCC4F0
 * Callers:
 *     <none>
 * Callees:
 *     _Str_SetPtrW@8 @ 0x6995D8C0 (_Str_SetPtrW@8.c)
 *     ?_ResetIDListArray@CFolderItems@@IAEXXZ @ 0x69CCCFB4 (-_ResetIDListArray@CFolderItems@@IAEXXZ.c)
 */

int __stdcall CFolderItems::Filter(CFolderItems *this, int a2, LPCWSTR psz)
{
  int v3; // esi
  signed int v4; // esi

  v3 = *((_DWORD *)this + 10);
  if ( v3 )
    v4 = *(_DWORD *)(v3 + 12) != 0 ? 0x80070005 : 0;
  else
    v4 = -2147418113;
  if ( v4 >= 0 )
  {
    *((_DWORD *)this + 16) = a2;
    Str_SetPtrW((LPWSTR *)this + 17, psz);
    CFolderItems::_ResetIDListArray(this);
  }
  return v4;
}
