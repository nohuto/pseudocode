/*
 * XREFs of ?ULongLongAdd@@YGJ_K0PA_K@Z @ 0x103197A5
 * Callers:
 *     ?GetFutureFileTime@@YGJKPAU_FILETIME@@@Z @ 0x10318687 (-GetFutureFileTime@@YGJKPAU_FILETIME@@@Z.c)
 *     ?ULongLongMult@@YGJ_K0PA_K@Z @ 0x103197DF (-ULongLongMult@@YGJ_K0PA_K@Z.c)
 * Callees:
 *     <none>
 */

int __userpurge ULongLongAdd@<eax>(__int64 *a1@<ecx>, unsigned __int64 a2, unsigned __int64 a3, unsigned __int64 *a4)
{
  __int64 v4; // rax
  int v6; // ecx

  v4 = a3 + a2;
  if ( a3 + a2 < a2 )
  {
    v4 = -1LL;
    v6 = -2147024362;
  }
  else
  {
    v6 = 0;
  }
  *a1 = v4;
  LODWORD(v4) = v6;
  return v4;
}
