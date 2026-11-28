/*
 * XREFs of ?StringCchCopyExA@@YGJPADIPBDPAPADPAIK@Z @ 0x69A60675
 * Callers:
 *     ?PathCchAddBackslashExA@@YGJPADIPAPADPAI@Z @ 0x69A5F396 (-PathCchAddBackslashExA@@YGJPADIPAPADPAI@Z.c)
 * Callees:
 *     StringCopyWorkerA_1 @ 0x69A1A746 (StringCopyWorkerA_1.c)
 *     StringExValidateDestA @ 0x69A1A79A (StringExValidateDestA.c)
 */

HRESULT __userpurge StringCchCopyExA@<eax>(
        int a1@<edx>,
        const char *a2@<ecx>,
        char *a3,
        DWORD a4,
        char *a5,
        char **a6,
        unsigned int *a7,
        unsigned int a8)
{
  const char *v9; // edi
  HRESULT v10; // ecx
  HRESULT v11; // eax
  size_t v13; // [esp-8h] [ebp-1Ch]
  size_t v14; // [esp-4h] [ebp-18h]
  size_t *v15; // [esp+0h] [ebp-14h]
  size_t v16; // [esp+4h] [ebp-10h]
  const char *v17; // [esp+4h] [ebp-10h]
  size_t v18; // [esp+8h] [ebp-Ch]
  char pszDest[4]; // [esp+10h] [ebp-4h] BYREF

  LODWORD(v14) = a2;
  v9 = a2;
  v10 = StringExValidateDestA(a2, v14, v16, a4);
  if ( v10 < 0 )
  {
    if ( a1 )
      *v9 = 0;
  }
  else
  {
    if ( a1 )
    {
      *(_DWORD *)pszDest = 0;
      HIDWORD(v13) = 2147483646;
      LODWORD(v13) = "\\";
      v11 = StringCopyWorkerA_1(pszDest, v13, v15, v17, v18);
      v9 += *(_DWORD *)pszDest;
      v10 = v11;
      a1 -= *(_DWORD *)pszDest;
      if ( v11 < 0 && v11 != -2147024774 )
        return v10;
    }
    else
    {
      if ( !v9 )
        return -2147024809;
      v10 = -2147024774;
    }
    if ( HIDWORD(v18) )
      *(_DWORD *)HIDWORD(v18) = v9;
    if ( a5 )
      *(_DWORD *)a5 = a1;
  }
  return v10;
}
