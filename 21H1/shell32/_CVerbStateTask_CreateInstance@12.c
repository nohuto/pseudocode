/*
 * XREFs of _CVerbStateTask_CreateInstance@12 @ 0x698E3950
 * Callers:
 *     <none>
 * Callees:
 *     ?QueryInterface@CVerbStateTask@@UAGJABU_GUID@@PAPAX@Z @ 0x698E39A0 (-QueryInterface@CVerbStateTask@@UAGJABU_GUID@@PAPAX@Z.c)
 *     ??0CVerbStateTask@@QAE@XZ @ 0x698E39D7 (--0CVerbStateTask@@QAE@XZ.c)
 *     ?Release@CRunnableTask@@UAGKXZ @ 0x69919220 (-Release@CRunnableTask@@UAGKXZ.c)
 *     ??2@YAPAXIABUnothrow_t@std@@@Z @ 0x6997C03D (--2@YAPAXIABUnothrow_t@std@@@Z.c)
 */

int __stdcall CVerbStateTask_CreateInstance(int a1, IID *riid, void **ppv)
{
  CVerbStateTask *v3; // esi
  CVerbStateTask *v4; // eax
  int Interface; // edi

  v3 = 0;
  *ppv = 0;
  v4 = (CVerbStateTask *)operator new(0x44u, (const struct std::nothrow_t *)&std::nothrow);
  if ( v4 )
    v3 = CVerbStateTask::CVerbStateTask(v4);
  if ( !v3 )
    return -2147024882;
  Interface = CVerbStateTask::QueryInterface(v3, riid, ppv);
  CRunnableTask::Release(v3);
  return Interface;
}
