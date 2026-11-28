/*
 * XREFs of LookupPreVistaLangId @ 0x69CC4368
 * Callers:
 *     LookupLangID @ 0x69CC431C (LookupLangID.c)
 * Callees:
 *     __wcsicmp @ 0x6997CD92 (__wcsicmp.c)
 *     _memcpy @ 0x699A8481 (_memcpy.c)
 */

void __userpurge LookupPreVistaLangId(wchar_t *String1@<ecx>, const wchar_t *a2@<edx>, int a3@<esi>, void *a4)
{
  const wchar_t *v4; // edi
  int v6; // edx
  int v7; // ecx
  unsigned int v8; // eax
  int v9; // esi
  const wchar_t *v10; // eax
  _WORD *v11; // ecx
  _WORD *v12; // edx
  _WORD *v14; // ecx
  _WORD *v15; // edx
  size_t v17; // [esp-8h] [ebp-14h]
  int v18; // [esp+8h] [ebp-4h]

  v4 = String1;
  if ( !String1 || !a2 || !a4 )
    return;
  HIDWORD(v17) = a3;
  v6 = 0;
  v18 = 0;
  while ( 1 )
  {
    v7 = *v4;
    if ( (unsigned __int16)(v7 - 97) <= 0x19u )
    {
      v8 = v7 - 97;
      goto LABEL_9;
    }
    if ( (unsigned __int16)(v7 - 65) <= 0x19u )
      break;
LABEL_15:
    ++v6;
    v4 = a2;
    v18 = v6;
    if ( v6 >= 2 )
      return;
  }
  v8 = v7 - 65;
LABEL_9:
  if ( v8 >= 0x1A )
    goto LABEL_15;
  _mm_lfence();
  v9 = dword_6982AF70[v8];
  if ( !v9 )
    goto LABEL_15;
  v10 = *(const wchar_t **)v9;
  if ( !**(_WORD **)v9 )
    goto LABEL_15;
  while ( _wcsicmp(v4, v10) )
  {
    v9 += 8;
    v10 = *(const wchar_t **)v9;
    if ( !**(_WORD **)v9 )
    {
      v6 = v18;
      goto LABEL_15;
    }
  }
  v11 = *(_WORD **)(v9 + 4);
  v12 = v11 + 1;
  while ( *v11++ )
    ;
  if ( (unsigned int)(v11 - v12) < 0x55 )
  {
    v14 = *(_WORD **)(v9 + 4);
    v15 = v14 + 1;
    while ( *v14++ )
      ;
    LODWORD(v17) = 2 * (v14 - v15) + 2;
    memcpy(a4, *(const void **)(v9 + 4), v17);
  }
}
