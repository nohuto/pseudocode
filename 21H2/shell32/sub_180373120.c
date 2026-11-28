/*
 * XREFs of sub_180373120 @ 0x180373120
 * Callers:
 *     <none>
 * Callees:
 *     sub_1800ABDEC @ 0x1800ABDEC (sub_1800ABDEC.c)
 *     _guard_dispatch_icall_nop @ 0x180153CB0 (_guard_dispatch_icall_nop.c)
 *     SHELL32_CDBurn_GetCDInfo_0 @ 0x1801EBCA4 (SHELL32_CDBurn_GetCDInfo_0.c)
 */

__int64 __fastcall sub_180373120(_QWORD *a1)
{
  __int64 v2; // rdi
  _QWORD *v3; // rcx
  __int64 v4; // rdx
  _DWORD *v5; // rax
  unsigned int v6; // ebx
  __int64 v7; // rcx
  unsigned int *v8; // rax
  int v10; // [rsp+38h] [rbp+10h] BYREF
  DWORD v11; // [rsp+40h] [rbp+18h] BYREF

  v2 = 0LL;
  if ( !sub_1800ABDEC((__int64)a1) )
  {
    v6 = 0;
    if ( (*(unsigned int (__fastcall **)(_QWORD *))(*v3 + 536LL))(v3) )
      v6 = 2;
    if ( !(*(unsigned int (__fastcall **)(_QWORD *))(*a1 + 528LL))(a1) )
      return v6;
LABEL_17:
    v6 |= 0x40u;
    return v6;
  }
  v4 = v3[72];
  v5 = &unk_18065FD94;
  v6 = 0;
  v7 = 8LL;
  do
  {
    if ( (*(_DWORD *)(v4 + 56) & *(v5 - 1)) != 0 )
      v6 |= *v5;
    v5 += 2;
    --v7;
  }
  while ( v7 );
  if ( (*(_DWORD *)(v4 + 48) & 0x20000000) != 0 )
    goto LABEL_17;
  if ( (*(unsigned int (__fastcall **)(_QWORD *))(*a1 + 392LL))(a1)
    && (int)SHELL32_CDBurn_GetCDInfo_0(*(_QWORD *)(a1[72] + 8LL), &v11, &v10) >= 0 )
  {
    v8 = dword_18065FDD0;
    v6 = 0;
    while ( v10 != *v8 )
    {
      v2 = (unsigned int)(v2 + 1);
      v8 += 2;
      if ( (unsigned int)v2 >= 0xC )
        return v6;
    }
    return dword_18065FDD0[2 * v2 + 1];
  }
  return v6;
}
