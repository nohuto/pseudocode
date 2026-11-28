/*
 * XREFs of ?_PathFindInSystem@@YGJPBGPAGI@Z @ 0x698E06AC
 * Callers:
 *     ?_EvaluateRelative@@YGJPBGPAGK@Z @ 0x698E061C (-_EvaluateRelative@@YGJPBGPAGK@Z.c)
 *     ?CopyRundllTarget@@YGJPBGPAGI@Z @ 0x69A71807 (-CopyRundllTarget@@YGJPBGPAGI@Z.c)
 * Callees:
 *     ?_PathFindInFolder@@YGJABU_GUID@@PBGPAGI@Z @ 0x698E06D9 (-_PathFindInFolder@@YGJABU_GUID@@PBGPAGI@Z.c)
 */

int __userpurge _PathFindInSystem@<eax>(
        const struct _GUID *a1@<edx>,
        const unsigned __int16 *a2@<ecx>,
        const unsigned __int16 *a3,
        unsigned __int16 *a4,
        unsigned int a5)
{
  int result; // eax
  const unsigned __int16 *v7; // ecx
  unsigned __int16 *v8; // [esp+0h] [ebp-8h]
  unsigned __int16 *v9; // [esp+0h] [ebp-8h]
  unsigned int v10; // [esp+4h] [ebp-4h]
  unsigned int v11; // [esp+4h] [ebp-4h]

  result = _PathFindInFolder(a1, a2, v8, v10);
  if ( result < 0 )
    return _PathFindInFolder(a1, v7, v9, v11);
  return result;
}
