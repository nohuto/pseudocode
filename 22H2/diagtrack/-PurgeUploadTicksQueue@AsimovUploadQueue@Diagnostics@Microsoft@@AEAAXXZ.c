/*
 * XREFs of ?PurgeUploadTicksQueue@AsimovUploadQueue@Diagnostics@Microsoft@@AEAAXXZ @ 0x1800C0638
 * Callers:
 *     ?GetSuccessfulUploadTimesInTicks@AsimovUploadQueue@Diagnostics@Microsoft@@QEAA?AV?$queue@_KV?$deque@_KV?$allocator@_K@std@@@std@@@std@@XZ @ 0x1800C058C (-GetSuccessfulUploadTimesInTicks@AsimovUploadQueue@Diagnostics@Microsoft@@QEAA-AV-$queue@_KV-$de.c)
 *     ?ReportSuccessfulUploadTimeInTicks@AsimovUploadQueue@Diagnostics@Microsoft@@QEAAX_K@Z @ 0x1800C06FC (-ReportSuccessfulUploadTimeInTicks@AsimovUploadQueue@Diagnostics@Microsoft@@QEAAX_K@Z.c)
 * Callees:
 *     <none>
 */

void __fastcall Microsoft::Diagnostics::AsimovUploadQueue::PurgeUploadTicksQueue(
        Microsoft::Diagnostics::AsimovUploadQueue *this)
{
  ULONGLONG v2; // r8
  __int64 v3; // r9
  _QWORD *v4; // rdx
  __int64 v5; // rax
  __int64 v6; // r11
  __int64 v7; // r10
  __int64 v8; // rax

  v2 = GetTickCount64() - 172800000;
  while ( 1 )
  {
    v3 = *((_QWORD *)this + 100);
    if ( !v3 )
      break;
    v4 = (_QWORD *)*((_QWORD *)this + 96);
    v5 = v4 ? *v4 : 0LL;
    v6 = *((_QWORD *)this + 99) >> 1;
    v7 = *((_QWORD *)this + 99) & 1LL;
    if ( *(_QWORD *)(*(_QWORD *)(*(_QWORD *)(v5 + 8) + 8 * (v6 & (*(_QWORD *)(v5 + 16) - 1LL))) + 8 * v7) <= 0xA4CB800uLL )
      break;
    v8 = v4 ? *v4 : 0LL;
    if ( *(_QWORD *)(*(_QWORD *)(*(_QWORD *)(v8 + 8) + 8 * (v6 & (*(_QWORD *)(v8 + 16) - 1LL))) + 8 * v7) >= v2 )
      break;
    *((_QWORD *)this + 100) = v3 - 1;
    if ( v3 == 1 )
      *((_QWORD *)this + 99) = 0LL;
    else
      ++*((_QWORD *)this + 99);
  }
}
