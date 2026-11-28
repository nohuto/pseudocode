/*
 * XREFs of ?_EvaluateUnquotedSpaces@@YGJPBGHJPAGKPAPBG@Z @ 0x69A72608
 * Callers:
 *     _SHEvaluateSystemCommandTemplateWithOptions@20 @ 0x699601EC (_SHEvaluateSystemCommandTemplateWithOptions@20.c)
 * Callees:
 *     ?_CopyExe@@YGJPAGIPBGI@Z @ 0x699603CD (-_CopyExe@@YGJPAGIPBGI@Z.c)
 *     ?_PathExeExists@@YGJPAG@Z @ 0x69960452 (-_PathExeExists@@YGJPAG@Z.c)
 *     ?_PathGuessNextBestArgs@@YGPAGPBG@Z @ 0x69A7269D (-_PathGuessNextBestArgs@@YGPAGPBG@Z.c)
 */

const unsigned __int16 *__userpurge _EvaluateUnquotedSpaces@<eax>(
        unsigned __int16 *a1@<ecx>,
        const unsigned __int16 *a2,
        WCHAR *a3,
        int a4,
        unsigned __int16 *a5,
        unsigned int a6,
        const unsigned __int16 **a7)
{
  unsigned __int16 *BestArgs; // eax
  unsigned __int16 *v10; // esi
  const unsigned __int16 *result; // eax
  const unsigned __int16 *v12; // [esp+0h] [ebp-10h]
  unsigned int v13; // [esp+4h] [ebp-Ch]

  do
  {
    BestArgs = _PathGuessNextBestArgs(v12);
    v10 = BestArgs;
    if ( BestArgs )
    {
      a2 = (const unsigned __int16 *)_CopyExe(a3, a1, BestArgs - a1, v12, v13);
      if ( (int)a2 < 0 )
        continue;
      a2 = (const unsigned __int16 *)_PathExeExists(a3);
    }
    if ( (int)a2 >= 0 )
      break;
  }
  while ( v10 && *v10 );
  result = a2;
  *(_DWORD *)a5 = v10;
  return result;
}
