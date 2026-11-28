/*
 * XREFs of ?_ReadSizerValuesFromStream@@YGJPAUIStream@@PAH111H@Z @ 0x69CF5F3D
 * Callers:
 *     ?LoadFromStream@CDUISizerElement@@QAEJXZ @ 0x698B6D71 (-LoadFromStream@CDUISizerElement@@QAEJXZ.c)
 * Callees:
 *     ?_ReadFailOnWrongSize@@YGJPAUIStream@@PAXK@Z @ 0x69CF5F08 (-_ReadFailOnWrongSize@@YGJPAUIStream@@PAXK@Z.c)
 */

int __userpurge _ReadSizerValuesFromStream@<eax>(
        struct IStream **a1@<edx>,
        struct IStream *a2@<ecx>,
        struct IStream *a3,
        int *a4,
        int *a5,
        int *a6,
        int *a7,
        int a8)
{
  int FailOnWrongSize; // esi
  struct IStream *v9; // ecx
  struct IStream *v10; // ecx
  void *v12; // [esp+0h] [ebp-18h]
  void *v13; // [esp+0h] [ebp-18h]
  void *v14; // [esp+0h] [ebp-18h]
  void *v15; // [esp+0h] [ebp-18h]
  unsigned int v16; // [esp+4h] [ebp-14h]
  unsigned int v17; // [esp+4h] [ebp-14h]
  unsigned int v18; // [esp+4h] [ebp-14h]
  unsigned int v19; // [esp+4h] [ebp-14h]
  struct IStream *v22; // [esp+14h] [ebp-4h] BYREF

  FailOnWrongSize = 0;
  if ( a1 || a3 || a4 || a5 )
  {
    FailOnWrongSize = _ReadFailOnWrongSize((int)&v22, (int)a2, a2, v12, v16);
    if ( FailOnWrongSize >= 0 )
    {
      if ( a1 )
      {
        v9 = v22;
        *a1 = v22;
      }
      if ( a3 || a4 || a5 )
      {
        FailOnWrongSize = _ReadFailOnWrongSize((int)&v22, (int)a2, v9, v13, v17);
        if ( FailOnWrongSize >= 0 )
        {
          if ( a3 )
            a3->__vftable = (IStream_vtbl *)(v22 != 0);
          if ( a4 || a5 )
          {
            FailOnWrongSize = _ReadFailOnWrongSize((int)&v22, (int)a2, a3, v14, v18);
            if ( FailOnWrongSize >= 0 )
            {
              if ( a4 )
                *a4 = v22 != 0;
              if ( a5 )
              {
                FailOnWrongSize = _ReadFailOnWrongSize((int)&v22, (int)a2, v10, v15, v19);
                if ( FailOnWrongSize >= 0 )
                  *a5 = (char *)v22 - (char *)a6;
              }
            }
          }
        }
      }
    }
  }
  return FailOnWrongSize;
}
