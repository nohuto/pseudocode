/*
 * XREFs of ?CreateInstance@CWaitTask@@SAJW4CURSORID@@PEAPEAV1@@Z @ 0x1800CAC60
 * Callers:
 *     ?Start@CWaitCursorManager@@UEAAJW4CURSORID@@@Z @ 0x1800CAC10 (-Start@CWaitCursorManager@@UEAAJW4CURSORID@@@Z.c)
 * Callees:
 *     ?Release@CWaitTask@@QEAAKXZ @ 0x1800A7D4C (-Release@CWaitTask@@QEAAKXZ.c)
 *     ?_Init@CWaitTask@@AEAAJXZ @ 0x1800CACDC (-_Init@CWaitTask@@AEAAJXZ.c)
 *     ??0CWaitTask@@AEAA@W4CURSORID@@@Z @ 0x1800CAD5C (--0CWaitTask@@AEAA@W4CURSORID@@@Z.c)
 *     ??2@YAPEAX_KAEBUnothrow_t@std@@@Z @ 0x1801140F0 (--2@YAPEAX_KAEBUnothrow_t@std@@@Z.c)
 */

// Hidden C++ exception states: #wind=1
__int64 __fastcall CWaitTask::CreateInstance(unsigned int a1, _QWORD *a2)
{
  int v4; // edi
  void *v5; // rax
  void *v6; // rbx
  unsigned int v7; // edx

  v4 = -2147024882;
  *a2 = 0LL;
  v5 = operator new(0x60uLL, (const struct std::nothrow_t *)&std::nothrow);
  if ( v5 )
    v6 = (void *)CWaitTask::CWaitTask(v5, a1);
  else
    v6 = 0LL;
  if ( v6 )
  {
    v4 = CWaitTask::_Init(v6);
    if ( v4 < 0 )
      CWaitTask::Release((CWaitTask *)v6, v7);
    else
      *a2 = v6;
  }
  return (unsigned int)v4;
}
