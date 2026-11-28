/*
 * XREFs of ?SetConflictCount@CollectedConflictTelemetry@@QAEXK@Z @ 0x69C3229F
 * Callers:
 *     ?_Initialize@ConflictInterruptElement@@AAEJABVCDUIResourceManager@@_KW4OPERATION_TYPE@@PAUIConflictInterrupt@@PAUIOperationDataReader@@PBVOperationTileHeader@@@Z @ 0x69B263C4 (-_Initialize@ConflictInterruptElement@@AAEJABVCDUIResourceManager@@_KW4OPERATION_TYPE@@PAUIConfl.c)
 * Callees:
 *     ??_H@YGXPAXIIP6EPAX0@Z@Z @ 0x69934D13 (--_H@YGXPAXIIP6EPAX0@Z@Z.c)
 *     @__security_check_cookie@4 @ 0x6997BDB0 (@__security_check_cookie@4.c)
 *     ??_V@YAXPAXI@Z @ 0x6997C02D (--_V@YAXPAXI@Z.c)
 *     ??_U@YAPAXIABUnothrow_t@std@@@Z @ 0x6997C874 (--_U@YAPAXIABUnothrow_t@std@@@Z.c)
 *     __EH_epilog3 @ 0x699A8155 (__EH_epilog3.c)
 *     __EH_prolog3 @ 0x699A818C (__EH_prolog3.c)
 */

void __thiscall CollectedConflictTelemetry::SetConflictCount(CollectedConflictTelemetry *this, char *a2)
{
  bool v3; // zf
  HANDLE ProcessHeap; // eax
  PiiSafeKnownFolder *v5; // eax
  PiiSafeKnownFolder *v6; // esi
  void *v7; // [esp-4h] [ebp-24h]
  unsigned int v8; // [esp+0h] [ebp-20h]
  void *(__thiscall *v9)(void *); // [esp+4h] [ebp-1Ch]

  v3 = *(_DWORD *)this == 0;
  *((_DWORD *)this + 1) = a2;
  if ( !v3 )
  {
    v7 = *(void **)this;
    ProcessHeap = GetProcessHeap();
    HeapFree(ProcessHeap, 0, v7);
  }
  v5 = (PiiSafeKnownFolder *)operator new[](12 * (_DWORD)a2);
  v6 = v5;
  if ( v5 )
    `vector constructor iterator'(12, v5, a2, IndividualConflictTelemetry::IndividualConflictTelemetry, v8, v9);
  else
    v6 = 0;
  *(_DWORD *)this = v6;
}
