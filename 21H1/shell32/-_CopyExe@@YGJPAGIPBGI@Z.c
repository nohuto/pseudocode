/*
 * XREFs of ?_CopyExe@@YGJPAGIPBGI@Z @ 0x699603CD
 * Callers:
 *     _SHEvaluateSystemCommandTemplateWithOptions@20 @ 0x699601EC (_SHEvaluateSystemCommandTemplateWithOptions@20.c)
 *     ?CopyRundllTarget@@YGJPBGPAGI@Z @ 0x69A71807 (-CopyRundllTarget@@YGJPBGPAGI@Z.c)
 *     ?_EvaluateUnquotedSpaces@@YGJPBGHJPAGKPAPBG@Z @ 0x69A72608 (-_EvaluateUnquotedSpaces@@YGJPBGHJPAGKPAPBG@Z.c)
 * Callees:
 *     ?StringCchCopyNW@@YGJPAGIPBGI@Z @ 0x6991C466 (-StringCchCopyNW@@YGJPAGIPBGI@Z.c)
 */

int __userpurge _CopyExe@<eax>(
        WCHAR *a1@<ecx>,
        unsigned __int16 *a2,
        unsigned int a3,
        const unsigned __int16 *a4,
        unsigned int a5)
{
  int v6; // edi
  const unsigned __int16 *v8; // [esp+0h] [ebp-8h]
  unsigned int v9; // [esp+4h] [ebp-4h]

  v6 = StringCchCopyNW(a2, a3, v8, v9);
  if ( v6 >= 0 )
    StrTrimW(a1, L" \t");
  return v6;
}
