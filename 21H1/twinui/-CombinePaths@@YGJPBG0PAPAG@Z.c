/*
 * XREFs of ?CombinePaths@@YGJPBG0PAPAG@Z @ 0x103E7D0A
 * Callers:
 *     ?Mtc_GetFullyQualifiedFilePath@@YGJPAUIShellItem2@@PBGPAPAG@Z @ 0x103CBCE2 (-Mtc_GetFullyQualifiedFilePath@@YGJPAUIShellItem2@@PBGPAPAG@Z.c)
 *     ?_GetFullyQualifiedFilePath@CLockScreenApplicationManagerBase@@IAEJPBG0PAUIPropertyStore@@PAPAGPAW4LS_IMAGE_QUALIFIERS@@PAK@Z @ 0x103E68F0 (-_GetFullyQualifiedFilePath@CLockScreenApplicationManagerBase@@IAEJPBG0PAUIPropertyStore@@PAPAGP.c)
 * Callees:
 *     ?SizeTAdd@@YGJIIPAI@Z @ 0x100ADB44 (-SizeTAdd@@YGJIIPAI@Z.c)
 *     ??$_AllocStringWorker@VCTCoAllocPolicy@@@@YGJPAXKPBGIIPAPAG@Z @ 0x100B4BFD (--$_AllocStringWorker@VCTCoAllocPolicy@@@@YGJPAXKPBGIIPAPAG@Z.c)
 *     _CoTaskMemFree@4 @ 0x10126CBA (_CoTaskMemFree@4.c)
 */

int __userpurge CombinePaths@<eax>(
        const unsigned __int16 *a1@<edx>,
        unsigned __int16 *a2@<ecx>,
        unsigned __int16 **a3,
        const unsigned __int16 *a4,
        unsigned __int16 **a5)
{
  _WORD *v6; // edx
  int v8; // esi
  int v9; // ecx
  unsigned int v11; // [esp+0h] [ebp-14h]
  unsigned int v12; // [esp+0h] [ebp-14h]
  const WCHAR *v13; // [esp+0h] [ebp-14h]
  unsigned int *v14; // [esp+4h] [ebp-10h]
  unsigned int *v15; // [esp+4h] [ebp-10h]
  unsigned __int16 *v16; // [esp+Ch] [ebp-8h]
  size_t cchPath; // [esp+10h] [ebp-4h] BYREF

  v16 = a2;
  v6 = a2 + 1;
  *a3 = 0;
  while ( *a2++ )
    ;
  LODWORD(cchPath) = a2 - v6;
  v8 = SizeTAdd(2, cchPath, (int *)&cchPath, v11, v14);
  if ( v8 >= 0 )
  {
    v8 = SizeTAdd(wcslen(a1), cchPath, (int *)&cchPath, v12, v15);
    if ( v8 >= 0 )
    {
      v8 = -2147418113;
      if ( (unsigned int)cchPath <= 0x104 )
      {
        v8 = _AllocStringWorker<CTCoAllocPolicy>(v16, cchPath, v9, a3);
        if ( v8 >= 0 )
        {
          v8 = PathCchAppend((PWSTR)*a3, __PAIR64__((unsigned int)a1, cchPath), v13);
          if ( v8 < 0 )
          {
            CoTaskMemFree(*a3);
            *a3 = 0;
          }
        }
      }
    }
  }
  return v8;
}
