/*
 * XREFs of ?PiiFilterpAddItemSorted@@YGJPAU_PII_FILTER@@PAG1@Z @ 0x100F1ECF
 * Callers:
 *     ?PiiFilterpAddProfiles@@YGJPAU_PII_FILTER@@@Z @ 0x100F1981 (-PiiFilterpAddProfiles@@YGJPAU_PII_FILTER@@@Z.c)
 *     ?PiiFilterpAddEnvironment@@YGJPAU_PII_FILTER@@@Z @ 0x100F1BBD (-PiiFilterpAddEnvironment@@YGJPAU_PII_FILTER@@@Z.c)
 * Callees:
 *     ?ULongLongToULong@@YGJ_KPAK@Z @ 0x100A7ACD (-ULongLongToULong@@YGJ_KPAK@Z.c)
 *     ?Insert@RtlNameValueArray@@QAEJPBG00K@Z @ 0x100F1D49 (-Insert@RtlNameValueArray@@QAEJPBG00K@Z.c)
 */

int __userpurge PiiFilterpAddItemSorted@<eax>(
        const unsigned __int16 *a1@<edx>,
        int a2@<ecx>,
        struct _PII_FILTER *a3,
        unsigned __int16 *a4,
        unsigned __int16 *a5)
{
  const unsigned __int16 *v6; // esi
  unsigned int v7; // ecx
  unsigned int v9; // edi
  unsigned int i; // esi
  _WORD **v11; // eax
  _WORD *v12; // ecx
  int v13; // edx
  unsigned int *v16; // [esp+0h] [ebp-18h]
  int v18; // [esp+14h] [ebp-4h] BYREF

  v6 = a1;
  v7 = (unsigned int)(a1 + 1);
  while ( *v6++ )
    ;
  v9 = 0;
  for ( i = (int)((int)v6 - v7) >> 1; v9 < *(_DWORD *)(a2 + 8); ++v9 )
  {
    v11 = 0;
    if ( v9 < *(_DWORD *)(a2 + 8) )
    {
      if ( ULongLongToULong(&v18, v9 * (unsigned __int64)*(unsigned int *)(a2 + 4), v16) < 0
        || (v11 = (_WORD **)(*(_DWORD *)(a2 + 20) + v18), (unsigned int)v11 < *(_DWORD *)(a2 + 20)) )
      {
        v11 = 0;
      }
    }
    v12 = *v11;
    v13 = (int)(*v11 + 1);
    while ( *v12++ )
      ;
    v7 = ((int)v12 - v13) >> 1;
    if ( i > v7 )
      break;
  }
  return RtlNameValueArray::Insert((PVOID *)a2, (const unsigned __int16 *)v7, a1, (const unsigned __int16 *)a3, v9);
}
