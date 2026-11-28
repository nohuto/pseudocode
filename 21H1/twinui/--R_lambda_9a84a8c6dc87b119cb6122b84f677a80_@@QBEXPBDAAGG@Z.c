/*
 * XREFs of ??R_lambda_9a84a8c6dc87b119cb6122b84f677a80_@@QBEXPBDAAGG@Z @ 0x101A5A41
 * Callers:
 *     ?Serialize@SerializedFailure@details_abi@wil@@SG_NABUFEATURE_ERROR@@PAIPAXI@Z @ 0x101A6F41 (-Serialize@SerializedFailure@details_abi@wil@@SG_NABUFEATURE_ERROR@@PAIPAXI@Z.c)
 * Callees:
 *     <none>
 */

void __userpurge _lambda_9a84a8c6dc87b119cb6122b84f677a80_::operator()(
        int a1@<ecx>,
        int a2@<ebx>,
        const char *a3,
        unsigned __int16 *a4,
        unsigned __int16 a5)
{
  int v6; // eax
  unsigned int v7; // ebx
  rsize_t v8; // [esp-10h] [ebp-18h]
  rsize_t v9; // [esp-4h] [ebp-Ch]

  if ( a3 )
  {
    LODWORD(v9) = a2;
    if ( !a5 )
      goto LABEL_7;
    v6 = strcmp(a3, (const char *)(**(_DWORD **)a1 + a5));
    if ( v6 )
      v6 = v6 < 0 ? -1 : 1;
    if ( v6 )
    {
LABEL_7:
      v7 = strlen(a3) + 1;
      **(_DWORD **)(a1 + 4) += v7;
      if ( **(_DWORD **)(a1 + 4) <= **(_DWORD **)(a1 + 8) )
      {
        HIDWORD(v8) = a3;
        LODWORD(v8) = **(_DWORD **)(a1 + 16) - **(_DWORD **)(a1 + 12);
        _memcpy_s(**(void *const **)(a1 + 12), v8, (const void *const)v7, v9);
        *a4 = **(_WORD **)(a1 + 12) - **(_WORD **)a1;
        **(_DWORD **)(a1 + 12) += v7;
      }
    }
    else
    {
      *a4 = a5;
    }
  }
}
