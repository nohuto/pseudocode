/*
 * XREFs of PciIoArbiter_OverrideConflict @ 0x1C0057C90
 * Callers:
 *     <none>
 * Callees:
 *     <none>
 */

char __fastcall PciIoArbiter_OverrideConflict(__int64 a1, __int64 a2)
{
  char v3; // di
  unsigned __int64 Start; // rax
  unsigned __int64 v5; // r8
  bool v6; // cf
  unsigned __int8 Attributes; // r9
  PDRIVER_OBJECT *Owner; // rdx
  PDRIVER_OBJECT v10; // rax
  struct _RANGE_LIST_ITERATOR Iterator; // [rsp+20h] [rbp-28h] BYREF
  PRTL_RANGE Range; // [rsp+58h] [rbp+10h] BYREF

  Range = 0LL;
  memset(&Iterator, 0, sizeof(Iterator));
  if ( (*(_DWORD *)(*(_QWORD *)(a2 + 40) + 36LL) & 2) != 0 )
  {
    v3 = 0;
    RtlGetFirstRange(*(PRTL_RANGE_LIST *)(a1 + 48), &Iterator, &Range);
    while ( 1 )
    {
      if ( !Range )
        return v3;
      Start = Range->Start;
      v5 = *(_QWORD *)(a2 + 16);
      v6 = v5 < Range->Start;
      if ( v5 > Range->Start )
      {
        if ( Range->End < v5 )
          goto LABEL_5;
        v6 = v5 < Start;
      }
      if ( !v6 || *(_QWORD *)(a2 + 24) >= Start )
      {
        Attributes = Range->Attributes;
        if ( (Attributes & *(_BYTE *)(a2 + 67)) == 0 )
        {
          Owner = (PDRIVER_OBJECT *)Range->Owner;
          if ( Owner != *(PDRIVER_OBJECT **)(*(_QWORD *)(a2 + 32) + 32LL)
            || (*(_DWORD *)(*(_QWORD *)(a2 + 40) + 36LL) & 2) == 0
            || (Attributes & 4) == 0 )
          {
            if ( (*(_BYTE *)(*(_QWORD *)(*(_QWORD *)(a2 + 40) + 40LL) + 4LL) & 0x40) == 0 )
              return 0;
            v10 = Owner && Owner[1] == PciDriverObject ? Owner[8] : 0LL;
            if ( Owner && (!v10 || !LOBYTE(v10->DriverExtension)) )
              return 0;
          }
          v3 = 1;
          *(_QWORD *)(a2 + 8) = *(_QWORD *)(a2 + 24);
          *(_QWORD *)a2 = v5;
        }
      }
LABEL_5:
      RtlGetNextRange(&Iterator, &Range, 1u);
    }
  }
  return 0;
}
