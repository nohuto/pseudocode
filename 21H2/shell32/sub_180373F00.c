/*
 * XREFs of sub_180373F00 @ 0x180373F00
 * Callers:
 *     <none>
 * Callees:
 *     sub_1800ABDEC @ 0x1800ABDEC (sub_1800ABDEC.c)
 *     _guard_dispatch_icall_nop @ 0x180153CB0 (_guard_dispatch_icall_nop.c)
 *     SHELL32_CDBurn_GetCDInfo_0 @ 0x1801EBCA4 (SHELL32_CDBurn_GetCDInfo_0.c)
 */

__int64 __fastcall sub_180373F00(__int64 a1)
{
  _QWORD *v1; // rcx
  __int64 v2; // rdi
  __int64 v3; // rcx
  _DWORD *v4; // rax
  unsigned int v5; // ebx
  __int64 v6; // rdx
  _DWORD *v7; // rax
  int v8; // ebx
  __int64 v9; // rcx
  const WCHAR *v10; // rax
  UINT DriveTypeW; // eax
  _DWORD *i; // rcx
  DWORD v14; // [rsp+38h] [rbp+10h] BYREF
  int v15; // [rsp+40h] [rbp+18h] BYREF

  v2 = 0LL;
  if ( sub_1800ABDEC(a1) )
  {
    v3 = v1[72];
    v4 = &unk_18065FFB4;
    v5 = 0;
    v6 = 6LL;
    do
    {
      if ( (*(_DWORD *)(v3 + 36) & *(v4 - 1)) != 0 )
        v5 |= *v4;
      v4 += 2;
      --v6;
    }
    while ( v6 );
    if ( v5 == 32 && (int)SHELL32_CDBurn_GetCDInfo_0(*(_QWORD *)(v3 + 8), &v14, &v15) >= 0 )
    {
      v7 = &unk_18065FF24;
      v8 = 0;
      v9 = 14LL;
      do
      {
        if ( (v14 & *(v7 - 1)) != 0 )
          v8 |= *v7;
        v7 += 2;
        --v9;
      }
      while ( v9 );
      return v8 | 0x20u;
    }
  }
  else
  {
    v10 = (const WCHAR *)(*(__int64 (__fastcall **)(_QWORD *))(*v1 + 568LL))(v1);
    DriveTypeW = GetDriveTypeW(v10);
    v5 = 0;
    for ( i = dword_18065FF90; DriveTypeW != *i; i += 2 )
    {
      v2 = (unsigned int)(v2 + 1);
      if ( (unsigned int)v2 >= 4 )
        return v5;
    }
    return (unsigned int)dword_18065FF90[2 * v2 + 1];
  }
  return v5;
}
