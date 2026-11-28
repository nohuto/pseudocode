/*
 * XREFs of ?ReadDetailsContainerSizerValuesFromStream@@YGJPAUIStream@@PAK1@Z @ 0x69CF5DAD
 * Callers:
 *     ?LayoutInitialized@CDetailsContainer@@UAGJXZ @ 0x698E2F30 (-LayoutInitialized@CDetailsContainer@@UAGJXZ.c)
 * Callees:
 *     ?_ReadFailOnWrongSize@@YGJPAUIStream@@PAXK@Z @ 0x69CF5F08 (-_ReadFailOnWrongSize@@YGJPAUIStream@@PAXK@Z.c)
 */

int __userpurge ReadDetailsContainerSizerValuesFromStream@<eax>(
        IStream_vtbl **a1@<edx>,
        struct IStream *a2@<ecx>,
        struct IStream *a3,
        unsigned int *a4,
        unsigned int *a5)
{
  struct IStream *v6; // ecx
  int FailOnWrongSize; // esi
  void *v9; // [esp+0h] [ebp-10h]
  void *v10; // [esp+0h] [ebp-10h]
  unsigned int v11; // [esp+4h] [ebp-Ch]
  unsigned int v12; // [esp+4h] [ebp-Ch]
  IStream_vtbl *v13; // [esp+Ch] [ebp-4h]

  FailOnWrongSize = _ReadFailOnWrongSize(a2, v9, v11);
  if ( FailOnWrongSize >= 0 )
  {
    *a1 = v13;
    FailOnWrongSize = _ReadFailOnWrongSize(v6, v10, v12);
    if ( FailOnWrongSize >= 0 )
      a3->__vftable = v13;
  }
  return FailOnWrongSize;
}
