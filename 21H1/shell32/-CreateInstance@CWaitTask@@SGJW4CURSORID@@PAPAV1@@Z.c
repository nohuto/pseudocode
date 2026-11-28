/*
 * XREFs of ?CreateInstance@CWaitTask@@SGJW4CURSORID@@PAPAV1@@Z @ 0x698FB666
 * Callers:
 *     ?Start@CWaitCursorManager@@UAGJW4CURSORID@@@Z @ 0x698FB620 (-Start@CWaitCursorManager@@UAGJW4CURSORID@@@Z.c)
 * Callees:
 *     ?_Init@CWaitTask@@AAEJXZ @ 0x698FB6C8 (-_Init@CWaitTask@@AAEJXZ.c)
 *     ??0CWaitTask@@AAE@W4CURSORID@@@Z @ 0x698FB70E (--0CWaitTask@@AAE@W4CURSORID@@@Z.c)
 *     ?Release@CWaitTask@@QAGKXZ @ 0x6995A0EA (-Release@CWaitTask@@QAGKXZ.c)
 *     @__security_check_cookie@4 @ 0x6997BDB0 (@__security_check_cookie@4.c)
 *     ??2@YAPAXIABUnothrow_t@std@@@Z @ 0x6997C03D (--2@YAPAXIABUnothrow_t@std@@@Z.c)
 *     ??3@YAXPAXABUnothrow_t@std@@@Z @ 0x6997C4DC (--3@YAXPAXABUnothrow_t@std@@@Z.c)
 *     __EH_epilog3 @ 0x699A8155 (__EH_epilog3.c)
 *     __EH_prolog3 @ 0x699A818C (__EH_prolog3.c)
 */

int __fastcall CWaitTask::CreateInstance(int a1, _DWORD *a2)
{
  void *v3; // esi
  int v4; // edi
  void *v5; // eax
  CWaitTask *v7; // [esp+0h] [ebp-24h]

  v3 = 0;
  v4 = -2147024882;
  *a2 = 0;
  v5 = operator new(0x38u, (const struct std::nothrow_t *)&std::nothrow);
  if ( v5 )
    v3 = (void *)CWaitTask::CWaitTask(v5, a1);
  if ( v3 )
  {
    v4 = CWaitTask::_Init(v3);
    if ( v4 < 0 )
      CWaitTask::Release(v7);
    else
      *a2 = v3;
  }
  return v4;
}
