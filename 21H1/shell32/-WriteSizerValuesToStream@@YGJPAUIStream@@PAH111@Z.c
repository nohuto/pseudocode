/*
 * XREFs of ?WriteSizerValuesToStream@@YGJPAUIStream@@PAH111@Z @ 0x69CF5DF0
 * Callers:
 *     ?SaveToStream@CDUISizerElement@@QAEJXZ @ 0x698B7156 (-SaveToStream@CDUISizerElement@@QAEJXZ.c)
 * Callees:
 *     ?_EnsureIntValueInStream@@YGJPAUIStream@@H@Z @ 0x69CF5E6C (-_EnsureIntValueInStream@@YGJPAUIStream@@H@Z.c)
 *     ?_WriteFailOnWrongSize@@YGJPAUIStream@@PBXK@Z @ 0x69CF600C (-_WriteFailOnWrongSize@@YGJPAUIStream@@PBXK@Z.c)
 */

int __userpurge WriteSizerValuesToStream@<eax>(
        int a1@<edx>,
        struct IStream *a2@<ecx>,
        struct IStream *a3,
        int *a4,
        int *a5,
        int *a6,
        int *a7)
{
  int result; // eax
  struct IStream *v8; // ecx
  struct IStream *v9; // ecx
  struct IStream *v10; // ecx
  struct IStream *v11; // [esp+0h] [ebp-Ch]
  const void *v12; // [esp+0h] [ebp-Ch]
  const void *v13; // [esp+0h] [ebp-Ch]
  const void *v14; // [esp+0h] [ebp-Ch]
  unsigned int v15; // [esp+4h] [ebp-8h]
  unsigned int v16; // [esp+4h] [ebp-8h]
  unsigned int v17; // [esp+4h] [ebp-8h]
  unsigned int v18; // [esp+4h] [ebp-8h]

  result = 0;
  if ( a1 )
  {
    result = _WriteFailOnWrongSize(a2, v11, v15);
  }
  else
  {
    if ( !a3 && !a4 && !a5 )
      return result;
    result = _EnsureIntValueInStream(v11, v15);
  }
  if ( result >= 0 && (a3 || a4 || a5) )
  {
    result = _WriteFailOnWrongSize(v8, v12, v16);
    if ( result >= 0 && (a4 || a5) )
    {
      result = _WriteFailOnWrongSize(v9, v13, v17);
      if ( result >= 0 )
      {
        if ( a5 )
          return _WriteFailOnWrongSize(v10, v14, v18);
      }
    }
  }
  return result;
}
