/*
 * XREFs of ArbShareDriverExclusive @ 0x1C0055390
 * Callers:
 *     ArbFindSuitableRange @ 0x1C0055270 (ArbFindSuitableRange.c)
 * Callees:
 *     __security_check_cookie @ 0x1C0011620 (__security_check_cookie.c)
 *     RtlGetFirstRange_0 @ 0x1C00116A5 (RtlGetFirstRange_0.c)
 *     RtlGetNextRange_0 @ 0x1C00116B7 (RtlGetNextRange_0.c)
 */

char __fastcall ArbShareDriverExclusive(__int64 a1, __int64 a2)
{
  __int64 v3; // rcx
  char v4; // di
  int v6; // eax
  int v7; // eax
  __int64 v8; // rdx
  int v9; // ecx
  int v10; // ecx
  PRTL_RANGE v11; // rdx
  unsigned __int64 Start; // rcx
  unsigned __int64 v13; // rax
  bool v14; // cf
  unsigned __int8 Attributes; // r8
  _DEVICE_OBJECT *Owner; // rcx
  unsigned __int8 Flags; // al
  __int64 v19; // rdx
  __int64 v20; // rax
  bool v21; // zf
  PRTL_RANGE Range; // [rsp+30h] [rbp-50h] BYREF
  ULONG ResultLength; // [rsp+38h] [rbp-48h] BYREF
  struct _RANGE_LIST_ITERATOR Iterator; // [rsp+40h] [rbp-40h] BYREF
  wchar_t PropertyBuffer[8]; // [rsp+60h] [rbp-20h] BYREF

  Range = 0LL;
  ResultLength = 0;
  v3 = *(_QWORD *)(a2 + 32);
  v4 = 0;
  memset(&Iterator, 0, sizeof(Iterator));
  v6 = *(_DWORD *)(v3 + 44);
  if ( (v6 & 2) != 0 )
  {
    v4 = 1;
  }
  else if ( (v6 & 4) == 0
         && IoGetDeviceProperty(
              *(PDEVICE_OBJECT *)(v3 + 32),
              DevicePropertyEnumeratorName,
              0xAu,
              PropertyBuffer,
              &ResultLength) >= 0 )
  {
    v7 = _wcsicmp(PropertyBuffer, L"ROOT");
    v8 = *(_QWORD *)(a2 + 32);
    v9 = *(_DWORD *)(v8 + 44);
    if ( v7 )
    {
      v10 = v9 | 4;
    }
    else
    {
      v10 = v9 | 2;
      v4 = 1;
    }
    *(_DWORD *)(v8 + 44) = v10;
  }
  RtlGetFirstRange_0(*(PRTL_RANGE_LIST *)(a1 + 48), &Iterator, &Range);
  while ( 1 )
  {
    v11 = Range;
    if ( !Range )
      return 0;
    Start = Range->Start;
    v13 = *(_QWORD *)(a2 + 16);
    v14 = v13 < Range->Start;
    if ( v13 > Range->Start )
    {
      if ( Range->End < v13 )
        goto LABEL_12;
      v14 = v13 < Start;
    }
    if ( !v14 || *(_QWORD *)(a2 + 24) >= Start )
    {
      Attributes = Range->Attributes;
      if ( (Attributes & *(_BYTE *)(a2 + 67)) == 0
        && (*(_BYTE *)(*(_QWORD *)(*(_QWORD *)(a2 + 40) + 40LL) + 2LL) == 2 || (Attributes & 2) != 0) )
      {
        Owner = (_DEVICE_OBJECT *)Range->Owner;
        if ( Owner )
        {
          if ( v4 )
          {
            Flags = Range->Flags;
            if ( (Flags & 0x40) == 0 )
            {
              if ( (Flags & 0x20) != 0
                || IoGetDeviceProperty(Owner, DevicePropertyEnumeratorName, 0xAu, PropertyBuffer, &ResultLength) < 0 )
              {
                goto LABEL_37;
              }
              if ( !_wcsicmp(PropertyBuffer, L"ROOT") )
              {
                Range->Flags |= 0x20u;
LABEL_37:
                *(_QWORD *)a2 = *(_QWORD *)(a2 + 16);
                *(_QWORD *)(a2 + 8) = *(_QWORD *)(a2 + 24);
                v21 = *(_BYTE *)(*(_QWORD *)(*(_QWORD *)(a2 + 40) + 40LL) + 2LL) == 2;
                goto LABEL_39;
              }
              Range->Flags |= 0x40u;
              v11 = Range;
            }
            v4 = 0;
          }
          v19 = *((_QWORD *)v11->Owner + 3);
          if ( v19 )
            break;
        }
      }
    }
LABEL_12:
    RtlGetNextRange_0(&Iterator, &Range, 1u);
  }
  while ( 1 )
  {
    v20 = *(_QWORD *)(*(_QWORD *)(*(_QWORD *)(a2 + 32) + 32LL) + 24LL);
    if ( v20 )
      break;
LABEL_34:
    v19 = *(_QWORD *)(v19 + 24);
    if ( !v19 )
      goto LABEL_12;
  }
  while ( *(_QWORD *)(v19 + 8) != *(_QWORD *)(v20 + 8) )
  {
    v20 = *(_QWORD *)(v20 + 24);
    if ( !v20 )
      goto LABEL_34;
  }
  *(_QWORD *)a2 = *(_QWORD *)(a2 + 16);
  *(_QWORD *)(a2 + 8) = *(_QWORD *)(a2 + 24);
  v21 = *(_BYTE *)(*(_QWORD *)(*(_QWORD *)(a2 + 40) + 40LL) + 2LL) == 2;
LABEL_39:
  if ( v21 )
    *(_BYTE *)(a2 + 66) |= 2u;
  return 1;
}
