/*
 * XREFs of ?AssignMessage@StoredCallContextInfo@details@wil@@AAEXPBG@Z @ 0x101E68D5
 * Callers:
 *     ?ContinueOnCurrentThread@?$ActivityBase@VShellPlacementLogging@Logging@CreativeFramework@@$00$0EAAAAAAAAAAA@$04$0A@U_TlgReflectorTag_Param0IsProviderType@@@wil@@QAE?AVActivityThreadWatcher@2@XZ @ 0x101E6B0D (-ContinueOnCurrentThread@-$ActivityBase@VShellPlacementLogging@Logging@CreativeFramework@@$00$0E.c)
 *     ?ContinueOnCurrentThread@?$ActivityBase@VInputDialTelemetry@InputDial@@$00$0EAAAAAAAAAAA@$04$0A@U_TlgReflectorTag_Param0IsProviderType@@@wil@@QAE?AVActivityThreadWatcher@2@XZ @ 0x102A1C1F (-ContinueOnCurrentThread@-$ActivityBase@VInputDialTelemetry@InputDial@@$00$0EAAAAAAAAAAA@$04$0A@.c)
 * Callees:
 *     <none>
 */

void __userpurge wil::details::StoredCallContextInfo::AssignMessage(
        wil::details::StoredCallContextInfo *this@<ecx>,
        int a2@<esi>,
        const unsigned __int16 *a3)
{
  unsigned int v4; // edx
  const void *v5; // esi
  HANDLE ProcessHeap; // eax
  void *v7; // eax
  SIZE_T v8; // [esp-8h] [ebp-10h]
  rsize_t v9; // [esp-4h] [ebp-Ch]

  v4 = wcslen(a3);
  if ( v4 )
  {
    HIDWORD(v8) = a2;
    v5 = (const void *)(2 * v4 + 2);
    LODWORD(v8) = v5;
    ProcessHeap = GetProcessHeap();
    v7 = HeapAlloc(ProcessHeap, 0, v8);
    *((_DWORD *)this + 2) = v7;
    if ( v7 )
    {
      *((_BYTE *)this + 12) = 1;
      _memcpy_s(v7, __PAIR64__((unsigned int)a3, (unsigned int)v5), v5, v9);
    }
  }
}
