/*
 * XREFs of ?StringCchCopyNExA@@YGJPADIPBDIPAPADPAIK@Z @ 0x69A606FD
 * Callers:
 *     ?PathCchCanonicalizeA@@YGJPADIPBD@Z @ 0x69A5F465 (-PathCchCanonicalizeA@@YGJPADIPBD@Z.c)
 * Callees:
 *     StringCopyWorkerA_1 @ 0x69A1A746 (StringCopyWorkerA_1.c)
 *     StringExValidateDestA @ 0x69A1A79A (StringExValidateDestA.c)
 */

HRESULT __userpurge StringCchCopyNExA@<eax>(
        int a1@<edx>,
        const char *a2@<ecx>,
        size_t cchDest,
        const char *a4,
        _DWORD *a5,
        char **a6,
        unsigned int *a7,
        unsigned int a8)
{
  const char *v9; // edi
  HRESULT v10; // ecx
  HRESULT v11; // eax
  size_t v13; // [esp-4h] [ebp-18h]
  size_t *v14; // [esp+0h] [ebp-14h]
  size_t v15; // [esp+4h] [ebp-10h]
  const char *v16; // [esp+4h] [ebp-10h]
  size_t v17; // [esp+8h] [ebp-Ch]
  char pszDest[4]; // [esp+10h] [ebp-4h] BYREF

  LODWORD(v13) = a2;
  v9 = a2;
  v10 = StringExValidateDestA(a2, v13, v15, (DWORD)a4);
  if ( v10 >= 0 )
  {
    if ( HIDWORD(cchDest) < 0x7FFFFFFF )
    {
      v10 = 0;
      if ( !a1 )
      {
        if ( HIDWORD(cchDest) && *(_BYTE *)cchDest )
        {
          if ( !v9 )
            return -2147024809;
          v10 = -2147024774;
        }
        goto LABEL_14;
      }
      *(_DWORD *)pszDest = 0;
      v11 = StringCopyWorkerA_1(pszDest, cchDest, v14, v16, v17);
      v9 += *(_DWORD *)pszDest;
      v10 = v11;
      a1 -= *(_DWORD *)pszDest;
      if ( v11 < 0 )
        goto LABEL_13;
    }
    else
    {
      v10 = -2147024809;
      if ( a1 )
        *v9 = 0;
    }
    if ( v10 >= 0 )
    {
LABEL_14:
      if ( HIDWORD(v17) )
        *(_DWORD *)HIDWORD(v17) = v9;
      if ( a5 )
        *a5 = a1;
      return v10;
    }
LABEL_13:
    if ( v10 != -2147024774 )
      return v10;
    goto LABEL_14;
  }
  if ( a1 )
    *v9 = 0;
  return v10;
}
