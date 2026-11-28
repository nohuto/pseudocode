/*
 * XREFs of _NotifyLinkTrackingServiceOfMove@16 @ 0x69A116D8
 * Callers:
 *     _SHELL32_NotifyLinkTrackingServiceOfMove@16 @ 0x69AD4940 (_SHELL32_NotifyLinkTrackingServiceOfMove@16.c)
 *     ?_AttemptToNotifyLinkTrackingService@CFSTransfer@@AAEXXZ @ 0x69C163E0 (-_AttemptToNotifyLinkTrackingService@CFSTransfer@@AAEXXZ.c)
 * Callees:
 *     @__security_check_cookie@4 @ 0x6997BDB0 (@__security_check_cookie@4.c)
 *     _BasepNotifyTrackingService@16 @ 0x69A1146C (_BasepNotifyTrackingService@16.c)
 *     _SHDuplicateHandle@8 @ 0x69A11819 (_SHDuplicateHandle@8.c)
 */

unsigned int __fastcall NotifyLinkTrackingServiceOfMove(
        HANDLE hSourceHandle,
        PCWSTR DosFileName,
        void *a3,
        PCWSTR DosFileNamea)
{
  int v5; // eax
  int v6; // eax
  signed int v7; // esi
  int v8; // eax
  signed int v9; // eax
  signed int v10; // eax
  signed int v11; // eax
  HANDLE hObject; // [esp+0h] [ebp-50h] BYREF
  STRING String2; // [esp+4h] [ebp-4Ch] BYREF
  char v15; // [esp+Ch] [ebp-44h] BYREF
  PVOID v16; // [esp+10h] [ebp-40h]
  _OBJECT_ATTRIBUTES v17; // [esp+14h] [ebp-3Ch] BYREF
  _UNICODE_STRING NtFileName; // [esp+2Ch] [ebp-24h] BYREF

  *(_DWORD *)&NtFileName.Length = 0;
  v17.SecurityDescriptor = 0;
  NtFileName.Buffer = 0;
  v17.SecurityQualityOfService = 0;
  v5 = RtlDosPathNameToNtPathName_U_WithStatus(DosFileName, &NtFileName, 0, 0);
  if ( v5 < 0 )
  {
    v11 = RtlNtStatusToDosError(v5);
    v7 = v11;
    if ( v11 > 0 )
      return (unsigned __int16)v11 | 0x80070000;
  }
  else
  {
    v6 = RtlDosPathNameToNtPathName_U_WithStatus(DosFileNamea, (PUNICODE_STRING)&v17, 0, 0);
    if ( v6 < 0 )
    {
      v10 = RtlNtStatusToDosError(v6);
      v7 = v10;
      if ( v10 > 0 )
        v7 = (unsigned __int16)v10 | 0x80070000;
    }
    else
    {
      v7 = SHDuplicateHandle(hSourceHandle, &hObject);
      if ( v7 >= 0 )
      {
        v17.Length = 24;
        v17.ObjectName = (PUNICODE_STRING)&v15;
        v17.Attributes = 64;
        v7 = 0;
        v17.RootDirectory = 0;
        v17.SecurityDescriptor = 0;
        v17.SecurityQualityOfService = 0;
        v8 = BasepNotifyTrackingService(&hObject, &v17, a3, &String2);
        if ( v8 < 0 )
        {
          v9 = RtlNtStatusToDosError(v8);
          v7 = v9;
          if ( v9 > 0 )
            v7 = (unsigned __int16)v9 | 0x80070000;
        }
        CloseHandle(hObject);
      }
      RtlFreeHeap(NtCurrentPeb()->ProcessHeap, 0, String2.Buffer);
    }
    RtlFreeHeap(NtCurrentPeb()->ProcessHeap, 0, v16);
  }
  return v7;
}
