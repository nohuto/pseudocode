/*
 * XREFs of _CopyDataOut @ 0x69C1BD33
 * Callers:
 *     ?GetData@CAssocArray@@UAGJKW4ASSOCDATA@@PBGPAXPAK@Z @ 0x69C1B5F0 (-GetData@CAssocArray@@UAGJKW4ASSOCDATA@@PBGPAXPAK@Z.c)
 * Callees:
 *     _memcpy @ 0x699A8481 (_memcpy.c)
 */

int __fastcall CopyDataOut(char a1, int a2, void *a3, unsigned int *a4)
{
  unsigned int v5; // eax
  int result; // eax
  size_t v7; // [esp-4h] [ebp-Ch]

  if ( !a3 )
  {
    result = 1;
    goto LABEL_9;
  }
  v5 = *a4;
  if ( !a1 )
  {
    if ( v5 < *(_DWORD *)(a2 + 4) )
    {
LABEL_7:
      LODWORD(v7) = v5;
      memcpy(a3, (const void *)(a2 + 8), v7);
      result = 0;
      goto LABEL_9;
    }
LABEL_6:
    v5 = *(_DWORD *)(a2 + 4);
    goto LABEL_7;
  }
  if ( v5 >= *(_DWORD *)(a2 + 4) )
    goto LABEL_6;
  result = -2147467261;
LABEL_9:
  *a4 = *(_DWORD *)(a2 + 4);
  return result;
}
