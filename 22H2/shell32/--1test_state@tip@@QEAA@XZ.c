/*
 * XREFs of ??1test_state@tip@@QEAA@XZ @ 0x18013CF7C
 * Callers:
 *     ??1?$shared_data@$0A@$0A@$00@details@tip@@QEAA@XZ @ 0x18013CA40 (--1-$shared_data@$0A@$0A@$00@details@tip@@QEAA@XZ.c)
 * Callees:
 *     ??_GStoredFailureInfo@wil@@QEAAPEAXI@Z @ 0x18013D998 (--_GStoredFailureInfo@wil@@QEAAPEAXI@Z.c)
 *     ?clear@?$vector_nothrow@Utest_flag@tip@@@tip@@QEAAXXZ @ 0x180143C08 (-clear@-$vector_nothrow@Utest_flag@tip@@@tip@@QEAAXXZ.c)
 *     ??1?$unique_any_t@V?$unique_storage@U?$resource_policy@PEADP6AXPEAX@Z$1?CoTaskMemFree@@YAX0@ZU?$integral_constant@_K$0A@@wistd@@PEADPEAD$0A@$$T@details@wil@@@details@wil@@@wil@@QEAA@XZ @ 0x1801FE0D8 (--1-$unique_any_t@V-$unique_storage@U-$resource_policy@PEADP6AXPEAX@Z$1-CoTaskMemFree@@YAX0@ZU-$.c)
 */

void __fastcall tip::test_state::~test_state(tip::test_state *this)
{
  unsigned int v2; // edx
  void *v3; // rdi
  unsigned __int64 v4; // rsi
  HANDLE ProcessHeap; // rax
  void *v6; // rdi
  unsigned __int64 v7; // rsi
  __int64 v8; // rdi
  HANDLE v9; // rax

  tip::vector_nothrow<tip::test_flag>::clear((char *)this + 112);
  v3 = (void *)*((_QWORD *)this + 11);
  if ( v3 )
  {
    v4 = 0LL;
    if ( *((_QWORD *)this + 13) )
    {
      do
        wil::unique_any_t<wil::details::unique_storage<wil::details::resource_policy<char *,void (*)(void *),&void CoTaskMemFree(void *),wistd::integral_constant<unsigned __int64,0>,char *,char *,0,std::nullptr_t>>>::~unique_any_t<wil::details::unique_storage<wil::details::resource_policy<char *,void (*)(void *),&void CoTaskMemFree(void *),wistd::integral_constant<unsigned __int64,0>,char *,char *,0,std::nullptr_t>>>(*((_QWORD *)this + 11) + 8 * v4++);
      while ( v4 < *((_QWORD *)this + 13) );
      v3 = (void *)*((_QWORD *)this + 11);
    }
    ProcessHeap = GetProcessHeap();
    HeapFree(ProcessHeap, 0, v3);
    *((_QWORD *)this + 11) = 0LL;
  }
  *((_QWORD *)this + 12) = 0LL;
  *((_QWORD *)this + 13) = 0LL;
  v6 = (void *)*((_QWORD *)this + 8);
  if ( v6 )
  {
    v7 = 0LL;
    if ( *((_QWORD *)this + 10) )
    {
      v8 = 0LL;
      do
      {
        wil::StoredFailureInfo::`scalar deleting destructor'((wil::StoredFailureInfo *)(v8 + *((_QWORD *)this + 8)), v2);
        ++v7;
        v8 += 160LL;
      }
      while ( v7 < *((_QWORD *)this + 10) );
      v6 = (void *)*((_QWORD *)this + 8);
    }
    v9 = GetProcessHeap();
    HeapFree(v9, 0, v6);
    *((_QWORD *)this + 8) = 0LL;
  }
  *((_QWORD *)this + 9) = 0LL;
  *((_QWORD *)this + 10) = 0LL;
  wil::unique_any_t<wil::details::unique_storage<wil::details::resource_policy<char *,void (*)(void *),&void CoTaskMemFree(void *),wistd::integral_constant<unsigned __int64,0>,char *,char *,0,std::nullptr_t>>>::~unique_any_t<wil::details::unique_storage<wil::details::resource_policy<char *,void (*)(void *),&void CoTaskMemFree(void *),wistd::integral_constant<unsigned __int64,0>,char *,char *,0,std::nullptr_t>>>(this);
}
