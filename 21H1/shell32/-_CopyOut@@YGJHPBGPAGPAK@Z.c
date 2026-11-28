/*
 * XREFs of ?_CopyOut@@YGJHPBGPAGPAK@Z @ 0x69C1BD81
 * Callers:
 *     ?GetString@CAssocArray@@UAGJKW4ASSOCSTR@@PBGPAGPAK@Z @ 0x69C1B870 (-GetString@CAssocArray@@UAGJKW4ASSOCSTR@@PBGPAGPAK@Z.c)
 * Callees:
 *     ?StringCchCopyW@@YGJPAGIPBG@Z @ 0x69935790 (-StringCchCopyW@@YGJPAGIPBG@Z.c)
 */

int __userpurge _CopyOut@<eax>(
        unsigned __int16 *a1@<edx>,
        int a2@<ecx>,
        char *a3,
        unsigned __int16 *a4,
        unsigned __int16 *a5,
        unsigned int *a6)
{
  unsigned int v6; // edi
  char *v7; // esi
  int v8; // ecx
  int v9; // esi
  __int16 v11; // ax
  unsigned int v12; // [esp+0h] [ebp-Ch]
  const unsigned __int16 *v13; // [esp+4h] [ebp-8h]

  v6 = wcslen(a1);
  v7 = a3;
  if ( a3 )
  {
    if ( a2 && *(_DWORD *)a4 <= v6 )
    {
      v8 = -2147467261;
LABEL_5:
      v9 = v6;
      goto LABEL_6;
    }
    v8 = StringCchCopyW(*(_DWORD *)a4, a3, a1, v12, v13);
  }
  else
  {
    v8 = 1;
  }
  if ( v8 )
    goto LABEL_5;
  do
  {
    v11 = *(_WORD *)v7;
    v7 += 2;
  }
  while ( v11 );
  v9 = (v7 - (a3 + 2)) >> 1;
LABEL_6:
  *(_DWORD *)a4 = v9 + 1;
  return v8;
}
