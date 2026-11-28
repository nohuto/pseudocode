/*
 * XREFs of ?s_CompareArrays@CFileSource@@CG_NPAV?$CRefCountedDPA@V?$CDPAItemIdList@U_ITEMIDLIST_ABSOLUTE@@@@@@0@Z @ 0x69CFA135
 * Callers:
 *     ?IsEqual@CFileSource@@QAE_NPAV1@@Z @ 0x69CF9749 (-IsEqual@CFileSource@@QAE_NPAV1@@Z.c)
 * Callees:
 *     _DPA_GetPtr@8 @ 0x699590A0 (_DPA_GetPtr@8.c)
 *     ?s_CompareItems@CFileSource@@CG_NPBU_ITEMIDLIST_ABSOLUTE@@0@Z @ 0x69CFA1A2 (-s_CompareItems@CFileSource@@CG_NPBU_ITEMIDLIST_ABSOLUTE@@0@Z.c)
 */

bool __usercall CFileSource::s_CompareArrays@<al>(
        HDPA *a1@<edx>,
        HDPA *a2@<ecx>,
        const struct _ITEMIDLIST_ABSOLUTE *a3@<ebx>,
        int a4@<edi>)
{
  bool result; // al
  unsigned int v5; // ebx
  unsigned int v6; // edi
  int v7; // eax
  INT_PTR v8; // [esp-Ch] [ebp-18h]
  INT_PTR v9; // [esp-Ch] [ebp-18h]
  const struct _ITEMIDLIST_ABSOLUTE *v10; // [esp-4h] [ebp-10h]
  HDPA *v11; // [esp+4h] [ebp-8h]

  v11 = a1;
  if ( a2 == a1 )
    return 1;
  v10 = a3;
  HIDWORD(v8) = a4;
  v5 = 0;
  if ( *a2 )
    v6 = *(_DWORD *)*a2;
  else
    v6 = 0;
  if ( *a1 )
    v7 = *(_DWORD *)*a1;
  else
    v7 = 0;
  if ( v6 != v7 )
    return 0;
  result = 1;
  do
  {
    if ( v5 >= v6 )
      break;
    LODWORD(v8) = v5;
    DPA_GetPtr(*a1, v8);
    LODWORD(v9) = v5;
    DPA_GetPtr(*a2, v9);
    result = CFileSource::s_CompareItems((const struct _ITEMIDLIST_ABSOLUTE *)HIDWORD(v8), v10);
    a1 = v11;
    ++v5;
  }
  while ( result );
  return result;
}
