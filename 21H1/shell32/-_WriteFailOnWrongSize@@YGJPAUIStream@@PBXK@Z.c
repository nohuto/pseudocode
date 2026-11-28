/*
 * XREFs of ?_WriteFailOnWrongSize@@YGJPAUIStream@@PBXK@Z @ 0x69CF600C
 * Callers:
 *     ?_SaveToStream@CDetailsContainer@@AAEJXZ @ 0x69BF7D19 (-_SaveToStream@CDetailsContainer@@AAEJXZ.c)
 *     ?WriteSizerValuesToStream@@YGJPAUIStream@@PAH111@Z @ 0x69CF5DF0 (-WriteSizerValuesToStream@@YGJPAUIStream@@PAH111@Z.c)
 * Callees:
 *     ?__empty_global_delete@@YAXPAXI@Z @ 0x698A8FD0 (-__empty_global_delete@@YAXPAXI@Z.c)
 */

int __userpurge _WriteFailOnWrongSize@<eax>(
        int a1@<edx>,
        int a2@<ecx>,
        struct IStream *a3,
        const void *a4,
        unsigned int a5)
{
  int result; // eax
  int v6; // [esp+4h] [ebp-4h] BYREF

  result = (*(int (__thiscall **)(_DWORD, int, int, int, int *))(*(_DWORD *)a2 + 16))(
             *(_DWORD *)(*(_DWORD *)a2 + 16),
             a2,
             a1,
             4,
             &v6);
  if ( result >= 0 )
    return v6 != 4 ? 0x80004005 : 0;
  return result;
}
