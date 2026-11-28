/*
 * XREFs of ?_ReadFailOnWrongSize@@YGJPAUIStream@@PAXK@Z @ 0x69CF5F08
 * Callers:
 *     ?ReadDetailsContainerSizerValuesFromStream@@YGJPAUIStream@@PAK1@Z @ 0x69CF5DAD (-ReadDetailsContainerSizerValuesFromStream@@YGJPAUIStream@@PAK1@Z.c)
 *     ?_ReadSizerValuesFromStream@@YGJPAUIStream@@PAH111H@Z @ 0x69CF5F3D (-_ReadSizerValuesFromStream@@YGJPAUIStream@@PAH111H@Z.c)
 * Callees:
 *     ?__empty_global_delete@@YAXPAXI@Z @ 0x698A8FD0 (-__empty_global_delete@@YAXPAXI@Z.c)
 */

int __userpurge _ReadFailOnWrongSize@<eax>(int a1@<edx>, int a2@<ecx>, struct IStream *a3, void *a4, unsigned int a5)
{
  int result; // eax
  int v6; // [esp+4h] [ebp-4h] BYREF

  result = (*(int (__thiscall **)(_DWORD, int, int, int, int *))(*(_DWORD *)a2 + 12))(
             *(_DWORD *)(*(_DWORD *)a2 + 12),
             a2,
             a1,
             4,
             &v6);
  if ( result >= 0 )
    return v6 != 4 ? 0x80004005 : 0;
  return result;
}
