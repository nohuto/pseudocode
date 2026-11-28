/*
 * XREFs of ?OpenMutexInSession@@YAPEAXKPEAGK@Z @ 0x180020D70
 * Callers:
 *     ?CreateMutexInSession@CPenProcess@@AEAAPEAXXZ @ 0x18001F720 (-CreateMutexInSession@CPenProcess@@AEAAPEAXXZ.c)
 * Callees:
 *     ?_OpenSessionDirectory@@YAPEAXK@Z @ 0x180006DA0 (-_OpenSessionDirectory@@YAPEAXK@Z.c)
 *     WPP_SF_s @ 0x18001E6C8 (WPP_SF_s.c)
 *     WPP_SF_sSd @ 0x180020EF0 (WPP_SF_sSd.c)
 */

HANDLE __fastcall OpenMutexInSession(unsigned int a1, PCWSTR SourceString)
{
  HANDLE v4; // rbx
  NTSTATUS v5; // eax
  int v6; // r8d
  _UNKNOWN **v7; // rcx
  _UNICODE_STRING DestinationString; // [rsp+30h] [rbp-40h] BYREF
  _OBJECT_ATTRIBUTES ObjectAttributes; // [rsp+40h] [rbp-30h] BYREF
  HANDLE MutantHandle; // [rsp+98h] [rbp+28h] BYREF

  if ( WPP_GLOBAL_Control != (_UNKNOWN *)&WPP_GLOBAL_Control && (*((_BYTE *)WPP_GLOBAL_Control + 28) & 0x10) != 0 )
    WPP_SF_s(
      *((_QWORD *)WPP_GLOBAL_Control + 2),
      0xCu,
      (__int64)&WPP_5dcd8414c92c33ed143342dc983ec5b8_Traceguids,
      "PENSERVICE_OpenMutexInSession");
  MutantHandle = 0LL;
  v4 = _OpenSessionDirectory(a1);
  if ( v4 )
  {
    RtlInitUnicodeString(&DestinationString, SourceString);
    ObjectAttributes.Attributes = 0;
    ObjectAttributes.ObjectName = &DestinationString;
    ObjectAttributes.Length = 48;
    ObjectAttributes.RootDirectory = v4;
    *(_OWORD *)&ObjectAttributes.SecurityDescriptor = 0LL;
    v5 = NtOpenMutant(&MutantHandle, 0x1F0000u, &ObjectAttributes);
    if ( v5 < 0 )
    {
      if ( WPP_GLOBAL_Control != (_UNKNOWN *)&WPP_GLOBAL_Control && (*((_BYTE *)WPP_GLOBAL_Control + 28) & 4) != 0 )
        WPP_SF_sSd(
          *((_QWORD *)WPP_GLOBAL_Control + 2),
          13,
          v6,
          (unsigned int)"PENSERVICE_OpenMutexInSession",
          (__int64)SourceString,
          v5);
      MutantHandle = 0LL;
    }
    NtClose(v4);
  }
  if ( MutantHandle )
    goto LABEL_15;
  v7 = (_UNKNOWN **)WPP_GLOBAL_Control;
  if ( WPP_GLOBAL_Control == (_UNKNOWN *)&WPP_GLOBAL_Control )
    return MutantHandle;
  if ( (*((_BYTE *)WPP_GLOBAL_Control + 28) & 4) != 0 )
  {
    WPP_SF_s(
      *((_QWORD *)WPP_GLOBAL_Control + 2),
      0xEu,
      (__int64)&WPP_5dcd8414c92c33ed143342dc983ec5b8_Traceguids,
      "PENSERVICE_OpenMutexInSession");
LABEL_15:
    v7 = (_UNKNOWN **)WPP_GLOBAL_Control;
  }
  if ( v7 != &WPP_GLOBAL_Control && (*((_BYTE *)v7 + 28) & 0x10) != 0 )
    WPP_SF_s(
      (__int64)v7[2],
      0xFu,
      (__int64)&WPP_5dcd8414c92c33ed143342dc983ec5b8_Traceguids,
      "PENSERVICE_OpenMutexInSession");
  return MutantHandle;
}
