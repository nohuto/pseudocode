/*
 * XREFs of sub_180278270 @ 0x180278270
 * Callers:
 *     sub_180277F9C @ 0x180277F9C (sub_180277F9C.c)
 * Callees:
 *     sub_180085790 @ 0x180085790 (sub_180085790.c)
 *     __security_check_cookie @ 0x180114150 (__security_check_cookie.c)
 *     memset @ 0x18011552C (memset.c)
 *     sub_180278534 @ 0x180278534 (sub_180278534.c)
 */

__int64 __fastcall sub_180278270(_QWORD *a1, __int64 a2, __int64 a3)
{
  unsigned int v4; // ebx
  __int64 v5; // rcx
  int v6; // edi
  __int64 v7; // rcx
  __int64 v8; // r8
  __int16 v9; // r14
  int v10; // ebp
  __int64 v11; // rdi
  SHORT KeyState; // ax
  BOOLEAN v13; // dl
  unsigned int v14; // edi
  __int64 v15; // rcx
  __int64 v16; // rcx
  __int64 v17; // r8
  _BYTE OutputBuffer[80]; // [rsp+30h] [rbp-88h] BYREF
  _BYTE v20[16]; // [rsp+80h] [rbp-38h] BYREF

  if ( (qword_180705B40 & 1) != 0 )
    sub_180085790((__int64)a1, &stru_18064B0A0, a3, 1u, (PEVENT_DATA_DESCRIPTOR)v20);
  v4 = 0;
  v5 = *a1 & 0x20000LL;
  v6 = (*a1 >> 14) & 4 | 0x100000;
  if ( !v5 )
    v6 = (*a1 >> 14) & 4;
  if ( (qword_180705B40 & 0x4000000) != 0 )
  {
    sub_180085790(v5, &stru_18064BC60, a3, 1u, (PEVENT_DATA_DESCRIPTOR)v20);
    if ( (qword_180705B40 & 0x4000000) != 0 )
      sub_180085790(v7, &stru_18064B4A0, v8, 1u, (PEVENT_DATA_DESCRIPTOR)v20);
  }
  v9 = *(_WORD *)a1;
  if ( *(_WORD *)a1 == 1 )
  {
    v15 = 0LL;
    goto LABEL_28;
  }
  if ( *(_WORD *)a1 == 2 )
  {
    v14 = v6 | 1;
LABEL_25:
    v15 = v14;
LABEL_28:
    v4 = sub_180278534(v15, 0LL);
    goto LABEL_29;
  }
  v10 = 2;
  if ( *(_WORD *)a1 == 4 )
  {
    if ( GetAsyncKeyState(16) < 0 )
      v10 = 66;
    v14 = v10 | v6;
    goto LABEL_25;
  }
  if ( *(_WORD *)a1 == 8 || *(_WORD *)a1 == 16 || *(_WORD *)a1 == 32 || *(_WORD *)a1 == 64 )
  {
    memset(OutputBuffer, 0, 0x4CuLL);
    NtPowerInformation(SystemPowerCapabilities, 0LL, 0, OutputBuffer, 0x4Cu);
    if ( (v9 & 0x10) != 0 && OutputBuffer[20] )
    {
      NtPowerInformation(ScreenOff, 0LL, 0, 0LL, 0);
    }
    else
    {
      v11 = *a1 & 0x100020LL;
      if ( (*a1 & 0x10000LL) != 0 || (KeyState = GetKeyState(17), v13 = 0, KeyState < 0) )
        v13 = 1;
      SetSuspendState((*(_BYTE *)a1 & 0x40) != 0, v13, v11 != 0);
    }
  }
LABEL_29:
  LocalFree(a1);
  if ( (qword_180705B40 & 1) != 0 )
    sub_180085790(v16, &stru_18064C280, v17, 1u, (PEVENT_DATA_DESCRIPTOR)v20);
  return v4;
}
