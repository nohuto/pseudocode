/*
 * XREFs of NtfsValidateUsnPage @ 0x1C011213C
 * Callers:
 *     NtfsReadUsnJournal @ 0x1C0111220 (NtfsReadUsnJournal.c)
 * Callees:
 *     __security_check_cookie @ 0x1C0032E20 (__security_check_cookie.c)
 */

char __fastcall NtfsValidateUsnPage(unsigned int *a1, __int64 a2, _QWORD *a3, __int64 a4, int *a5, __int64 *a6)
{
  char v6; // si
  __int64 v8; // rdi
  char v10; // r10
  unsigned int v11; // r11d
  int *v12; // rdx
  int v13; // r8d
  __int16 v14; // ax
  char v15; // cl
  bool v16; // cf
  __int64 v17; // rcx
  __int16 v18; // di
  int v20; // [rsp+0h] [rbp-10h] BYREF

  v6 = 0;
  v8 = a2;
  v10 = 1;
  v11 = 4096;
  if ( a4 < a2 + 4096 )
    v11 = a4 - a2;
  v12 = a5;
  if ( a5 )
  {
    *(_BYTE *)a5 = 0;
  }
  else
  {
    v12 = &v20;
    LOBYTE(v20) = 1;
  }
  *a6 = v8;
  if ( !v11 )
    return v10;
  v13 = 62;
  while ( 1 )
  {
    if ( v11 >= 4 && *a1 )
    {
      v14 = *((_WORD *)a1 + 2);
      if ( v14 == 2 )
      {
        v15 = 0;
        v16 = v11 < 0x3E;
      }
      else
      {
        if ( v14 != 4 )
        {
          v10 = 0;
          goto LABEL_14;
        }
        v15 = 0;
        v16 = v11 < 0x50;
      }
      if ( !v16 )
        v15 = v10;
      v10 = v15;
LABEL_14:
      if ( !v10 )
        return v10;
      goto LABEL_15;
    }
    if ( !*(_BYTE *)v12 && v11 < 0x3E && v8 == *a3 )
      goto LABEL_38;
    if ( v11 < 0x3E )
      return v10;
LABEL_15:
    v17 = *a1;
    if ( !(_DWORD)v17 )
      break;
    if ( (v17 & 7) != 0 )
      return 0;
    if ( (unsigned int)v17 > v11 )
      return 0;
    v18 = *((_WORD *)a1 + 2);
    if ( v18 == 2 && *((_QWORD *)a1 + 3) != *a6 )
      return 0;
    if ( v18 == 4 && *((_QWORD *)a1 + 5) != *a6 )
      return 0;
    v6 = 1;
    if ( !*(_BYTE *)v12 && *a6 == *a3 )
      *(_BYTE *)v12 = 1;
    *a6 += v17;
    a1 = (unsigned int *)((char *)a1 + v17);
    v8 = *a6;
    v11 -= v17;
    if ( !v11 )
      return v10;
  }
  if ( !v6 )
    return 0;
  while ( !*(_BYTE *)a1 )
  {
    a1 = (unsigned int *)((char *)a1 + 1);
    if ( !--v13 )
      goto LABEL_32;
  }
  v10 = 0;
LABEL_32:
  if ( v10 && !*(_BYTE *)v12 && *a6 == *a3 )
LABEL_38:
    *(_BYTE *)v12 = 1;
  return v10;
}
