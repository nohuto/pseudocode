/*
 * XREFs of ?Next@CEnumShellItemsFromHDROP@@UAGJKPAPAUIShellItem@@PAK@Z @ 0x69A5F2D0
 * Callers:
 *     <none>
 * Callees:
 *     ??$SafeRelease@UIBrowserProgressSessionProvider@@@@YGXPAPAUIBrowserProgressSessionProvider@@@Z @ 0x698A7F5F (--$SafeRelease@UIBrowserProgressSessionProvider@@@@YGXPAPAUIBrowserProgressSessionProvider@@@Z.c)
 *     _SHCreateItemFromParsingName@16 @ 0x69913770 (_SHCreateItemFromParsingName@16.c)
 */

HRESULT __stdcall CEnumShellItemsFromHDROP::Next(
        CEnumShellItemsFromHDROP *this,
        unsigned int a2,
        struct IShellItem **ppv,
        unsigned int *a4)
{
  void **v4; // edi
  HRESULT v5; // ebx
  const WCHAR *v6; // eax
  unsigned int v7; // esi
  _WORD *v8; // ecx
  int *v11; // ebx
  _WORD *v12; // [esp+8h] [ebp-4h]
  HRESULT v13; // [esp+8h] [ebp-4h]

  if ( a4 )
  {
    *a4 = 0;
  }
  else if ( a2 != 1 )
  {
    return -2147024809;
  }
  v4 = (void **)ppv;
  v5 = 0;
  v6 = (const WCHAR *)*((_DWORD *)this + 3);
  v7 = 0;
  do
  {
    if ( !*v6 || v7 >= a2 )
      break;
    v5 = SHCreateItemFromParsingName(v6, 0, &_GUID_43826d1e_e718_42ee_bc55_a1e261c37bfe, v4);
    if ( v5 >= 0 )
    {
      ++v7;
      ++v4;
    }
    v8 = (_WORD *)*((_DWORD *)this + 3);
    v12 = v8 + 1;
    while ( *v8++ )
      ;
    v6 = (const WCHAR *)(*((_DWORD *)this + 3) + 2 * (v8 - v12) + 2);
    *((_DWORD *)this + 3) = v6;
  }
  while ( v5 >= 0 );
  v13 = v5;
  if ( v5 < 0 )
  {
    if ( v7 )
    {
      v11 = (int *)ppv;
      do
      {
        SafeRelease<IBrowserProgressSessionProvider>(v11++);
        --v7;
      }
      while ( v7 );
      return v13;
    }
  }
  else
  {
    if ( a4 )
      *a4 = v7;
    return v7 != a2;
  }
  return v5;
}
