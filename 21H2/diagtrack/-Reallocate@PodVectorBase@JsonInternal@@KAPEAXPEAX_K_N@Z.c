/*
 * XREFs of ?Reallocate@PodVectorBase@JsonInternal@@KAPEAXPEAX_K_N@Z @ 0x1800F3530
 * Callers:
 *     ?EventRecordToJson@JsonEventReaderCEventInformation@@QEAAKAEAVJsonBuilder@@AEBU_EVENT_RECORD@@IAEBUCEventInformation@TdhTools@Performance@@@Z @ 0x18003CF80 (-EventRecordToJson@JsonEventReaderCEventInformation@@QEAAKAEAVJsonBuilder@@AEBU_EVENT_RECORD@@IA.c)
 *     ??0?$PodVector@I@JsonInternal@@QEAA@AEBV01@@Z @ 0x1800F34C4 (--0-$PodVector@I@JsonInternal@@QEAA@AEBV01@@Z.c)
 * Callees:
 *     <none>
 */

LPVOID __fastcall JsonInternal::PodVectorBase::Reallocate(void *lpMem, SIZE_T dwBytes, unsigned __int8 a3)
{
  DWORD v4; // ebx
  HANDLE ProcessHeap; // rax
  LPVOID result; // rax

  v4 = 8 * a3;
  ProcessHeap = GetProcessHeap();
  if ( lpMem )
    result = HeapReAlloc(ProcessHeap, v4, lpMem, dwBytes);
  else
    result = HeapAlloc(ProcessHeap, v4, dwBytes);
  if ( !result )
  {
    std::_Xbad_alloc();
    __debugbreak();
    JUMPOUT(0x1800F35A8LL);
  }
  return result;
}
