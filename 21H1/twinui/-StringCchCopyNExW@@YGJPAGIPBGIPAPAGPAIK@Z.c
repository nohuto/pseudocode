/*
 * XREFs of ?StringCchCopyNExW@@YGJPAGIPBGIPAPAGPAIK@Z @ 0x100B4C50
 * Callers:
 *     ?GetPackageFullNameFromAppId@CallerIdentity@@YGJPBGPAPAG@Z @ 0x100B401C (-GetPackageFullNameFromAppId@CallerIdentity@@YGJPBGPAPAG@Z.c)
 *     ?GetRegKey@CDataPersistence@DataPersistence@@AAEJPBG0_NPAPAUHKEY__@@@Z @ 0x100B4370 (-GetRegKey@CDataPersistence@DataPersistence@@AAEJPBG0_NPAPAUHKEY__@@@Z.c)
 *     ??$_AllocStringWorker@VCTCoAllocPolicy@@@@YGJPAXKPBGIIPAPAG@Z @ 0x100B4BFD (--$_AllocStringWorker@VCTCoAllocPolicy@@@@YGJPAXKPBGIIPAPAG@Z.c)
 *     ??$_AllocStringWorker@VCTLocalAllocPolicy@@@@YGJPAXKPBGIIPAPAG@Z @ 0x103E4D37 (--$_AllocStringWorker@VCTLocalAllocPolicy@@@@YGJPAXKPBGIIPAPAG@Z.c)
 * Callees:
 *     _memset @ 0x10127BEE (_memset.c)
 */

int __userpurge StringCchCopyNExW@<eax>(
        unsigned int a1@<edx>,
        _WORD *a2@<ecx>,
        unsigned __int16 *a3,
        unsigned int a4,
        const unsigned __int16 *a5,
        unsigned int a6,
        unsigned __int16 **a7,
        unsigned int *a8,
        unsigned int a9)
{
  const WCHAR *v9; // ebx
  int v11; // ecx
  unsigned int v12; // edi
  unsigned int v13; // eax
  char *v14; // edx
  unsigned int v15; // edi
  int v16; // esi
  int v17; // ebx
  __int16 v18; // cx
  unsigned int v19; // eax
  unsigned int v21; // eax
  size_t v22; // [esp-4h] [ebp-1Ch]
  _WORD *v23; // [esp+Ch] [ebp-Ch]
  int v25; // [esp+14h] [ebp-4h]

  v9 = (const WCHAR *)a3;
  v11 = 0;
  v23 = a2;
  if ( !a2 && a1 || a1 > 0x7FFFFFFF )
    v11 = -2147024809;
  if ( v11 < 0 )
  {
    if ( a1 )
LABEL_26:
      *a2 = 0;
    return v11;
  }
  if ( a4 >= 0x7FFFFFFF )
  {
    v11 = -2147024809;
    if ( a1 )
      goto LABEL_26;
    return v11;
  }
  if ( !a3 )
    v9 = &pszDefault;
  v11 = 0;
  v12 = a3 != 0 ? a4 : 0;
  if ( !a1 )
  {
    if ( v12 && *v9 )
      return a2 != 0 ? -2147024774 : -2147024809;
    return v11;
  }
  v13 = a1;
  v25 = 0;
  v14 = (char *)a2;
  v15 = v12 - v13;
  v16 = 0;
  v17 = (char *)v9 - v14;
  while ( v15 + v13 )
  {
    v18 = *(_WORD *)&v14[v17];
    if ( !v18 )
      break;
    *(_WORD *)v14 = v18;
    ++v16;
    v14 += 2;
    if ( !--v13 )
    {
      v14 -= 2;
      v25 = -2147024774;
      --v16;
      break;
    }
  }
  v11 = v25;
  *(_WORD *)v14 = 0;
  v19 = a1 - v16;
  if ( v25 < 0 )
    return v11;
  if ( v19 <= 1 )
    return v11;
  v21 = 2 * v19;
  if ( v21 <= 2 )
    return v11;
  LODWORD(v22) = v21 - 2;
  memset(&v23[v16 + 1], 0, v22);
  return v25;
}
