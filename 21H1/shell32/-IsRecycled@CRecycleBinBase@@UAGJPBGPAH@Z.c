/*
 * XREFs of ?IsRecycled@CRecycleBinBase@@UAGJPBGPAH@Z @ 0x6991A840
 * Callers:
 *     ?IsRecycled@CRecycleBinManager@@UAGJPBGPAH@Z @ 0x6991A770 (-IsRecycled@CRecycleBinManager@@UAGJPBGPAH@Z.c)
 * Callees:
 *     _PathComparePaths@8 @ 0x6990C740 (_PathComparePaths@8.c)
 *     ?_ValidateRecycleBin@CRecycleBinBase@@IAEJXZ @ 0x6991A898 (-_ValidateRecycleBin@CRecycleBinBase@@IAEJXZ.c)
 */

int __stdcall CRecycleBinBase::IsRecycled(LPCWSTR *this, LPCWSTR pszFile2, int *a3)
{
  int v3; // esi
  int v4; // edi
  int v5; // ecx
  WCHAR *v7; // edi

  v3 = CRecycleBinBase::_ValidateRecycleBin((CRecycleBinBase *)this);
  if ( v3 < 0 )
    return v3;
  v4 = PathCommonPrefixW(this[6], pszFile2, 0);
  v3 = 1;
  if ( v4 != lstrlenW(this[6]) )
    goto LABEL_3;
  if ( pszFile2[v4] == 92 )
    ++v4;
  v7 = (WCHAR *)&pszFile2[v4];
  v3 = 0;
  if ( !PathIsFileSpecW(v7) )
    goto LABEL_3;
  if ( (PathComparePaths(v7, L"desktop.ini") & 2) != 0 )
  {
    v3 = 1;
LABEL_3:
    v5 = 0;
    goto LABEL_4;
  }
  v5 = 1;
  v3 = 0;
LABEL_4:
  if ( a3 )
    *a3 = v5;
  return v3;
}
