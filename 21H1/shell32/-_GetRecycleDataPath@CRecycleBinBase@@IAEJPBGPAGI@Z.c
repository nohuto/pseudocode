/*
 * XREFs of ?_GetRecycleDataPath@CRecycleBinBase@@IAEJPBGPAGI@Z @ 0x69C5437C
 * Callers:
 *     ?_GetRecycleDataHandle@CRecycleBinBase@@IAEJPBGW4RecycleDataOpenFlags@@PAPAX@Z @ 0x69C542E1 (-_GetRecycleDataHandle@CRecycleBinBase@@IAEJPBGW4RecycleDataOpenFlags@@PAPAX@Z.c)
 *     ?_RemoveRecycleData@CRecycleBinBase@@IAEJPBG@Z @ 0x69C54BE0 (-_RemoveRecycleData@CRecycleBinBase@@IAEJPBG@Z.c)
 * Callees:
 *     ?StringCchCatW@@YGJPAGIPBG@Z @ 0x6992F410 (-StringCchCatW@@YGJPAGIPBG@Z.c)
 *     ?StringCchCopyW@@YGJPAGIPBG@Z @ 0x69935790 (-StringCchCopyW@@YGJPAGIPBG@Z.c)
 */

int __thiscall CRecycleBinBase::_GetRecycleDataPath(CRecycleBinBase *this, WCHAR *pszPath, char *a3, unsigned int a4)
{
  LPWSTR FileNameW; // ebx
  int v5; // esi
  size_t v7; // [esp-8h] [ebp-10h]
  unsigned int v8; // [esp+0h] [ebp-8h]
  const WCHAR *v9; // [esp+0h] [ebp-8h]
  unsigned int v10; // [esp+0h] [ebp-8h]
  const unsigned __int16 *v11; // [esp+4h] [ebp-4h]
  const unsigned __int16 *v12; // [esp+4h] [ebp-4h]

  FileNameW = PathFindFileNameW(pszPath);
  v5 = -2147024809;
  if ( CompareStringOrdinal(FileNameW, 2, L"$R", -1, 1) == 2 )
  {
    v5 = StringCchCopyW(260, a3, pszPath, v8, v11);
    if ( v5 >= 0 )
    {
      if ( PathRemoveFileSpecW((LPWSTR)a3) )
      {
        HIDWORD(v7) = L"$I";
        LODWORD(v7) = 260;
        v5 = PathCchAppend((PWSTR)a3, v7, v9);
        if ( v5 >= 0 )
          return StringCchCatW(260, a3, FileNameW + 2, v10, v12);
      }
      else
      {
        return -2147467259;
      }
    }
  }
  return v5;
}
