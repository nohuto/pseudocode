/*
 * XREFs of sub_18023D544 @ 0x18023D544
 * Callers:
 *     SHELL32_CDBurn_GetStagingPathOrNormalPath_0 @ 0x180065E5C (SHELL32_CDBurn_GetStagingPathOrNormalPath_0.c)
 *     sub_18023D62C @ 0x18023D62C (sub_18023D62C.c)
 * Callees:
 *     __security_check_cookie @ 0x180114150 (__security_check_cookie.c)
 *     _guard_dispatch_icall_nop @ 0x180153CB0 (_guard_dispatch_icall_nop.c)
 *     sub_18023D77C @ 0x18023D77C (sub_18023D77C.c)
 */

__int64 __fastcall sub_18023D544(__int64 a1, _QWORD *a2, LPITEMIDLIST *a3)
{
  unsigned int v4; // ebx
  unsigned int v7; // edi
  int v8; // esi
  __int64 v9; // rax
  IUnknown *punk; // [rsp+30h] [rbp-58h] BYREF
  unsigned int v12; // [rsp+38h] [rbp-50h] BYREF
  _QWORD v13[2]; // [rsp+40h] [rbp-48h] BYREF

  *a3 = 0LL;
  v4 = 0;
  v7 = -2147467259;
  v8 = 1;
  do
  {
    if ( (*(int (__fastcall **)(__int64, _QWORD, unsigned int *))(*(_QWORD *)a1 + 128LL))(a1, v4, &v12) < 0 )
      break;
    if ( (*(int (__fastcall **)(__int64, _QWORD, _QWORD *, IUnknown **))(*(_QWORD *)a1 + 120LL))(a1, v12, v13, &punk) >= 0 )
    {
      v9 = v13[0] - *a2;
      if ( v13[0] == *a2 )
        v9 = v13[1] - a2[1];
      if ( !v9 )
      {
        v8 = 0;
        v7 = sub_18023D77C(punk, a3);
      }
      ((void (__fastcall *)(IUnknown *))punk->lpVtbl->Release)(punk);
    }
    ++v4;
  }
  while ( v8 );
  return v7;
}
