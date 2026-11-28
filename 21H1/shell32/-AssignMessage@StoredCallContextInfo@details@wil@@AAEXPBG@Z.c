/*
 * XREFs of ?AssignMessage@StoredCallContextInfo@details@wil@@AAEXPBG@Z @ 0x69A7A7D5
 * Callers:
 *     ?ContinueOnCurrentThread@?$ActivityBase@VLibraryLogging@@$00$0CAAAAAAAAAAA@$04$0A@U_TlgReflectorTag_Param0IsProviderType@@@wil@@QAE?AVActivityThreadWatcher@2@XZ @ 0x69A7A82F (-ContinueOnCurrentThread@-$ActivityBase@VLibraryLogging@@$00$0CAAAAAAAAAAA@$04$0A@U_TlgReflector.c)
 * Callees:
 *     memcpy_s_0 @ 0x69A1E946 (memcpy_s_0.c)
 */

void __userpurge wil::details::StoredCallContextInfo::AssignMessage(
        wil::details::StoredCallContextInfo *this@<ecx>,
        int a2@<esi>,
        unsigned __int16 *Src)
{
  unsigned int v4; // edx
  unsigned int v5; // esi
  HANDLE ProcessHeap; // eax
  void *v7; // eax
  SIZE_T v8; // [esp-8h] [ebp-10h]
  size_t v9; // [esp-8h] [ebp-10h]

  v4 = wcslen(Src);
  if ( v4 )
  {
    HIDWORD(v8) = a2;
    v5 = 2 * v4 + 2;
    LODWORD(v8) = v5;
    ProcessHeap = GetProcessHeap();
    v7 = HeapAlloc(ProcessHeap, 0, v8);
    *((_DWORD *)this + 2) = v7;
    if ( v7 )
    {
      LODWORD(v9) = v5;
      *((_BYTE *)this + 12) = 1;
      memcpy_s_0(v7, v5, 0, Src, v9);
    }
  }
}
