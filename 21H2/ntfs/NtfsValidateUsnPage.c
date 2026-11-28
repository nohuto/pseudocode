/*
 * XREFs of NtfsValidateUsnPage @ 0x1C00FE3D0
 * Callers:
 *     NtfsReadUsnJournal @ 0x1C00FD3CC (NtfsReadUsnJournal.c)
 * Callees:
 *     __security_check_cookie @ 0x1C0033CA0 (__security_check_cookie.c)
 *     Feature_1216336186__private_IsEnabledDeviceUsage @ 0x1C00363AC (Feature_1216336186__private_IsEnabledDeviceUsage.c)
 */

char __fastcall NtfsValidateUsnPage(unsigned int *a1, __int64 a2, _QWORD *a3, __int64 a4, char *a5, __int64 *a6)
{
  char v7; // bl
  char v8; // r10
  unsigned int v9; // r14d
  char *v10; // rdi
  int v11; // r12d
  __int16 v12; // ax
  bool v13; // cf
  char v14; // cl
  __int64 v15; // r15
  __int16 v16; // cx
  char v18; // [rsp+10h] [rbp-10h] BYREF
  _QWORD *v19; // [rsp+20h] [rbp+0h]

  v19 = a3;
  v7 = 1;
  v8 = 0;
  v9 = 4096;
  if ( a4 < a2 + 4096 )
    v9 = a4 - a2;
  v10 = a5;
  if ( a5 )
  {
    *a5 = 0;
  }
  else
  {
    v10 = &v18;
    v18 = 1;
  }
  *a6 = a2;
  if ( !v9 )
    return v7;
  v11 = 62;
  while ( 1 )
  {
    if ( v9 >= 4 && *a1 )
    {
      v12 = *((_WORD *)a1 + 2);
      if ( v12 == 2 )
      {
        v13 = v9 < 0x3E;
      }
      else
      {
        if ( v12 != 4 )
        {
          v7 = 0;
          goto LABEL_18;
        }
        v13 = v9 < 0x50;
      }
      v14 = 0;
      if ( !v13 )
        v14 = v7;
      v7 = v14;
LABEL_18:
      if ( !v7 )
        return v7;
      goto LABEL_24;
    }
    if ( !*v10 && a2 == *a3 && v9 < 0x3E )
      goto LABEL_49;
    if ( v9 < 0x3E )
      return v7;
LABEL_24:
    v15 = *a1;
    if ( !(_DWORD)v15 )
      break;
    if ( (v15 & 7) != 0 )
      return 0;
    if ( (unsigned int)v15 > v9 )
      return 0;
    v16 = *((_WORD *)a1 + 2);
    if ( v16 == 2 && *((_QWORD *)a1 + 3) != *a6 )
      return 0;
    if ( v16 == 4 && *((_QWORD *)a1 + 5) != *a6
      || (unsigned int)Feature_1216336186__private_IsEnabledDeviceUsage()
      && *((_WORD *)a1 + 2) == 2
      && (v15 != ((*((unsigned __int16 *)a1 + 28) + 67LL) & 0xFFFFFFFFFFFFFFF8uLL) || *((_WORD *)a1 + 29) != 60) )
    {
      return 0;
    }
    v8 = 1;
    a3 = v19;
    if ( !*v10 && *a6 == *v19 )
      *v10 = 1;
    *a6 += v15;
    a1 = (unsigned int *)((char *)a1 + v15);
    a2 = *a6;
    v9 -= v15;
    if ( !v9 )
      return v7;
  }
  if ( !v8 )
    return 0;
  while ( !*(_BYTE *)a1 )
  {
    a1 = (unsigned int *)((char *)a1 + 1);
    if ( !--v11 )
      goto LABEL_46;
  }
  v7 = 0;
LABEL_46:
  if ( v7 && !*v10 && *a6 == *a3 )
LABEL_49:
    *v10 = 1;
  return v7;
}
