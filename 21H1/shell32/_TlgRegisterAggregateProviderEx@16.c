/*
 * XREFs of _TlgRegisterAggregateProviderEx@16 @ 0x69956B40
 * Callers:
 *     _ATL_DllMain@12 @ 0x69957EFF (_ATL_DllMain@12.c)
 * Callees:
 *     CreateTlgAggregateSession @ 0x69956D9B (CreateTlgAggregateSession.c)
 *     @__security_check_cookie@4 @ 0x6997BDB0 (@__security_check_cookie@4.c)
 *     _TraceLoggingRegisterEx_EventRegister_EventSetInformation@12 @ 0x69CBC42E (_TraceLoggingRegisterEx_EventRegister_EventSetInformation@12.c)
 *     DestroyAggregateSession @ 0x69CC3525 (DestroyAggregateSession.c)
 */

int __stdcall TlgRegisterAggregateProviderEx(int a1, int a2)
{
  _DWORD *TlgAggregateSession; // eax
  void *v3; // esi
  unsigned int v4; // ecx
  int v5; // ebx
  unsigned int i; // edx
  unsigned int v7; // ecx
  unsigned int v8; // ecx
  signed int v9; // eax
  unsigned int v10; // edi
  bool v11; // sf
  int v12; // eax
  int *v13; // ecx
  GUID ProviderId; // [esp+8h] [ebp-14h] BYREF

  TlgAggregateSession = (_DWORD *)CreateTlgAggregateSession(1);
  v3 = TlgAggregateSession;
  if ( !TlgAggregateSession )
    return TraceLoggingRegisterEx_EventRegister_EventSetInformation(&dword_69D41CD0, 0);
  TlgAggregateSession[46] = 0;
  v4 = 0;
  TlgAggregateSession[47] = 0;
  TlgAggregateSession[48] = &dword_69D41CD0;
  ProviderId = (GUID)*((_OWORD *)off_69D41CD4 - 1);
  v5 = (unsigned __int64)(int)TlgAggregateSession >> 4;
  for ( i = 0; i < 0x10; i += 4 )
  {
    v7 = *((unsigned __int8 *)&ProviderId.Data1 + i + 3)
       + ((1025
         * (*((unsigned __int8 *)&ProviderId.Data1 + i + 2)
          + ((1025
            * (*((unsigned __int8 *)&ProviderId.Data1 + i + 1)
             + ((1025 * (v4 + *((unsigned __int8 *)&ProviderId.Data1 + i))) ^ ((1025
                                                                              * (v4
                                                                               + *((unsigned __int8 *)&ProviderId.Data1
                                                                                 + i))) >> 6)))) ^ ((1025 * (*((unsigned __int8 *)&ProviderId.Data1 + i + 1) + ((1025 * (v4 + *((unsigned __int8 *)&ProviderId.Data1 + i))) ^ ((1025 * (v4 + *((unsigned __int8 *)&ProviderId.Data1 + i))) >> 6)))) >> 6)))) ^ ((1025 * (*((unsigned __int8 *)&ProviderId.Data1 + i + 2) + ((1025 * (*((unsigned __int8 *)&ProviderId.Data1 + i + 1) + ((1025 * (v4 + *((unsigned __int8 *)&ProviderId.Data1 + i))) ^ ((1025 * (v4 + *((unsigned __int8 *)&ProviderId.Data1 + i))) >> 6)))) ^ ((1025 * (*((unsigned __int8 *)&ProviderId.Data1 + i + 1) + ((1025 * (v4 + *((unsigned __int8 *)&ProviderId.Data1 + i))) ^ ((1025 * (v4 + *((unsigned __int8 *)&ProviderId.Data1 + i))) >> 6)))) >> 6)))) >> 6));
    v4 = ((1025 * v7) >> 6) ^ (1025 * v7);
  }
  v8 = 1025
     * (HIBYTE(v5)
      + ((1025
        * (BYTE2(v5)
         + ((1025 * (BYTE1(v5) + ((1025 * (v4 + (unsigned __int8)v5)) ^ ((1025 * (v4 + (unsigned __int8)v5)) >> 6)))) ^ ((1025 * (BYTE1(v5) + ((1025 * (v4 + (unsigned __int8)v5)) ^ ((1025 * (v4 + (unsigned __int8)v5)) >> 6)))) >> 6)))) ^ ((1025 * (BYTE2(v5) + ((1025 * (BYTE1(v5) + ((1025 * (v4 + (unsigned __int8)v5)) ^ ((1025 * (v4 + (unsigned __int8)v5)) >> 6)))) ^ ((1025 * (BYTE1(v5) + ((1025 * (v4 + (unsigned __int8)v5)) ^ ((1025 * (v4 + (unsigned __int8)v5)) >> 6)))) >> 6)))) >> 6)));
  TlgAggregateSession[51] = 32769 * ((9 * ((v8 >> 6) ^ v8)) ^ ((9 * ((v8 >> 6) ^ v8)) >> 11)) % 0x927C0 + 600000;
  ProviderId = (GUID)*((_OWORD *)off_69D41CD4 - 1);
  dword_69D41CF0 = (int)TlgAggregateInternalRegisteredProviderEtwCallback;
  dword_69D41CF4 = (int)TlgAggregateSession;
  v9 = EventRegister(&ProviderId, _tlgEnableCallback, &dword_69D41CD0, &RegHandle);
  v10 = v9;
  v11 = v9 < 0;
  if ( v9 )
  {
    if ( v9 > 0 )
    {
      v10 = (unsigned __int16)v9 | 0x80070000;
      v11 = 1;
    }
    if ( v11 )
    {
      DestroyAggregateSession(v3);
      return v10;
    }
  }
  else
  {
    EventSetInformation(RegHandle, dword_69D41CEC, 2, off_69D41CD4, *(unsigned __int16 *)off_69D41CD4);
  }
  AcquireSRWLockExclusive(&stru_69D45C88);
  v12 = dword_69D45C8C;
  if ( !dword_69D45C8C )
  {
    ProviderId = (GUID)*((_OWORD *)off_69D41DB4 - 1);
    dword_69D41DD0 = (int)TlgAggregateInternalProviderCallback;
    dword_69D41DD4 = 0;
    if ( !EventRegister(&ProviderId, _tlgEnableCallback, &dword_69D41DB0, &dword_69D41DC8) )
      EventSetInformation(dword_69D41DC8, dword_69D41DCC, 2, off_69D41DB4, *(unsigned __int16 *)off_69D41DB4);
    v12 = dword_69D45C8C;
  }
  v13 = &dword_69D45C8C;
  if ( v12 )
  {
    while ( *(int **)(v12 + 192) != &dword_69D41CD0 )
    {
      v13 = (int *)(v12 + 196);
      v12 = *(_DWORD *)(v12 + 196);
      if ( !v12 )
        goto LABEL_11;
    }
  }
  else
  {
LABEL_11:
    *v13 = (int)v3;
  }
  ReleaseSRWLockExclusive(&stru_69D45C88);
  return 0;
}
