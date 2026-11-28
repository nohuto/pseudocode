/*
 * XREFs of ?_CreateRecycleItemPath@CRecycleBinBase@@IAEJPBGPAGI@Z @ 0x69C54103
 * Callers:
 *     ?_PreRecycleItem@CRecycleBinBase@@IAEJPBGK_KPAGI@Z @ 0x69C5489D (-_PreRecycleItem@CRecycleBinBase@@IAEJPBGK_KPAGI@Z.c)
 * Callees:
 *     ?StringCchCatW@@YGJPAGIPBG@Z @ 0x6992F410 (-StringCchCatW@@YGJPAGIPBG@Z.c)
 *     ?StringCchCopyExW@@YGJPAGIPBGPAPAGPAIK@Z @ 0x6997680E (-StringCchCopyExW@@YGJPAGIPBGPAPAGPAIK@Z.c)
 *     @__security_check_cookie@4 @ 0x6997BDB0 (@__security_check_cookie@4.c)
 *     _GenRandomFileName@8 @ 0x69C54E9C (_GenRandomFileName@8.c)
 */

HRESULT __thiscall CRecycleBinBase::_CreateRecycleItemPath(
        CRecycleBinBase *this,
        const unsigned __int16 *a2,
        unsigned __int16 *pszPathOut,
        unsigned int a4)
{
  HRESULT v5; // esi
  unsigned __int16 *ExtensionW; // eax
  size_t v8; // [esp-Ch] [ebp-3Ch]
  unsigned int *v9; // [esp+0h] [ebp-30h]
  const WCHAR *v10; // [esp+0h] [ebp-30h]
  unsigned int v11; // [esp+0h] [ebp-30h]
  unsigned int v12; // [esp+4h] [ebp-2Ch]
  const unsigned __int16 *v13; // [esp+4h] [ebp-2Ch]
  PUCHAR pbBuffer; // [esp+10h] [ebp-20h] BYREF
  unsigned __int16 v15[2]; // [esp+14h] [ebp-1Ch] BYREF
  WCHAR pszPathIn[10]; // [esp+18h] [ebp-18h] BYREF

  v5 = StringCchCopyExW(9, pszPathIn, L"$R", &pbBuffer, v15, 0, v9, v12);
  if ( v5 >= 0 )
  {
    v5 = GenRandomFileName(pbBuffer);
    if ( v5 >= 0 )
    {
      HIDWORD(v8) = *((_DWORD *)this + 6);
      LODWORD(v8) = 260;
      v5 = PathCchCombine(pszPathOut, v8, pszPathIn, v10);
      if ( v5 >= 0 )
      {
        ExtensionW = PathFindExtensionW(a2);
        StringCchCatW(260, pszPathOut, ExtensionW, v11, v13);
      }
    }
  }
  return v5;
}
