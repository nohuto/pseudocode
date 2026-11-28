/*
 * XREFs of sub_18057F6B0 @ 0x18057F6B0
 * Callers:
 *     <none>
 * Callees:
 *     sub_18001C714 @ 0x18001C714 (sub_18001C714.c)
 *     sub_1800AAD7C @ 0x1800AAD7C (sub_1800AAD7C.c)
 *     sub_1800CA974 @ 0x1800CA974 (sub_1800CA974.c)
 *     _guard_dispatch_icall_nop @ 0x180153CB0 (_guard_dispatch_icall_nop.c)
 *     sub_180547514 @ 0x180547514 (sub_180547514.c)
 */

__int64 __fastcall sub_18057F6B0(__int64 a1, int a2, int a3, __int64 a4, char a5)
{
  __int64 v9; // rcx
  bool v10; // zf
  __int64 v12; // [rsp+40h] [rbp+8h] BYREF
  RTL_SRWLOCK *v13; // [rsp+58h] [rbp+20h] BYREF

  sub_1800CA974((RTL_SRWLOCK *)(a1 + 104), &v13);
  if ( a4 )
  {
    if ( *(_QWORD *)(a1 + 72) != a4 )
    {
      v12 = a4;
      sub_18001C714(&v12);
      v9 = *(_QWORD *)(a1 + 72);
      *(_QWORD *)(a1 + 72) = a4;
      if ( v9 )
        (*(void (__fastcall **)(__int64))(*(_QWORD *)v9 + 16LL))(v9);
    }
  }
  v10 = *(_DWORD *)(a1 + 80) == 0;
  *(_BYTE *)(a1 + 96) = a5;
  *(_DWORD *)(a1 + 60) = a2;
  if ( v10 )
    *(_DWORD *)(a1 + 80) = a3;
  else
    sub_180547514();
  sub_1800AAD7C(&v13);
  return 0LL;
}
