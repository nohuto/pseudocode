/*
 * XREFs of ?Advise@CTypeAheadFramework@@UAGJPAUISearchTypeAheadEventsSink@@PAK@Z @ 0x69CA9030
 * Callers:
 *     <none>
 * Callees:
 *     ?Advise@?$CEventSource@UISearchTypeAheadEventsSink@@@@QAEJPAUISearchTypeAheadEventsSink@@PAK@Z @ 0x69CA8F94 (-Advise@-$CEventSource@UISearchTypeAheadEventsSink@@@@QAEJPAUISearchTypeAheadEventsSink@@PAK@Z.c)
 */

int __userpurge CTypeAheadFramework::Advise@<eax>(
        void **a1@<ebx>,
        CTypeAheadFramework *this,
        struct ISearchTypeAheadEventsSink *a3,
        unsigned int *a4)
{
  *a4 = 0;
  CEventSource<ISearchTypeAheadEventsSink>::Advise((_DWORD *)this + 10, a1, a3, (int *)a4);
  return 0;
}
