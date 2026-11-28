/*
 * XREFs of ?resize_old@?$vector_nothrow@V?$unique_any_t@V?$unique_storage@U?$resource_policy@PEADP6AXPEAX@Z$1?CoTaskMemFree@@YAX0@ZU?$integral_constant@_K$0A@@wistd@@PEADPEAD$0A@$$T@details@wil@@@details@wil@@@wil@@@tip@@QEAAX_K@Z @ 0x1400451F4
 * Callers:
 *     ??$load_nothrow@V?$unique_any_t@V?$unique_storage@U?$resource_policy@PEADP6AXPEAX@Z$1?CoTaskMemFree@@YAX0@ZU?$integral_constant@_K$0A@@wistd@@PEADPEAD$0A@$$T@details@wil@@@details@wil@@@wil@@@tson@@YAXAEAVinput_archive@0@AEAV?$vector_nothrow@V?$unique_any_t@V?$unique_storage@U?$resource_policy@PEADP6AXPEAX@Z$1?CoTaskMemFree@@YAX0@ZU?$integral_constant@_K$0A@@wistd@@PEADPEAD$0A@$$T@details@wil@@@details@wil@@@wil@@@tip@@@Z @ 0x14003DDC0 (--$load_nothrow@V-$unique_any_t@V-$unique_storage@U-$resource_policy@PEADP6AXPEAX@Z$1-CoTaskMemF.c)
 * Callees:
 *     <none>
 */

int __fastcall tip::vector_nothrow<wil::unique_any_t<wil::details::unique_storage<wil::details::resource_policy<char *,void (*)(void *),&void CoTaskMemFree(void *),wistd::integral_constant<unsigned __int64,0>,char *,char *,0,std::nullptr_t>>>>::resize_old(
        __int64 a1,
        __int64 a2)
{
  SIZE_T v3; // rbx
  HANDLE ProcessHeap; // rax
  _QWORD *v6; // rax
  _QWORD *v7; // rbx
  unsigned __int64 i; // r8
  _QWORD *v9; // rcx
  HANDLE v10; // rax

  v3 = 8 * a2;
  ProcessHeap = GetProcessHeap();
  v6 = HeapAlloc(ProcessHeap, 0, v3);
  v7 = v6;
  if ( v6 )
  {
    for ( i = 0LL; i < *(_QWORD *)(a1 + 16); ++i )
    {
      v9 = *(_QWORD **)a1;
      v6[i] = *(_QWORD *)(*(_QWORD *)a1 + 8 * i);
      v9[i] = 0LL;
    }
    v10 = GetProcessHeap();
    LODWORD(v6) = HeapFree(v10, 0, *(LPVOID *)a1);
    *(_QWORD *)a1 = v7;
    *(_QWORD *)(a1 + 8) = a2;
  }
  return (int)v6;
}
