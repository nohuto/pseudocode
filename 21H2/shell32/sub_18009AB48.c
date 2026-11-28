/*
 * XREFs of sub_18009AB48 @ 0x18009AB48
 * Callers:
 *     sub_18009C000 @ 0x18009C000 (sub_18009C000.c)
 * Callees:
 *     sub_180040E20 @ 0x180040E20 (sub_180040E20.c)
 *     sub_18004CA40 @ 0x18004CA40 (sub_18004CA40.c)
 *     __security_check_cookie @ 0x180114150 (__security_check_cookie.c)
 *     _guard_dispatch_icall_nop @ 0x180153CB0 (_guard_dispatch_icall_nop.c)
 */

__int64 __fastcall sub_18009AB48(__int64 a1)
{
  int v1; // edi
  __int64 v2; // rbx
  int v4; // esi
  __int64 v5; // rdx
  __int64 v6; // rcx
  __int64 i; // r14
  __int64 v8; // rax
  int v9; // eax
  __int64 v10; // r14
  __int64 v11; // rax
  __int64 v13; // rax
  int v14; // [rsp+20h] [rbp-28h] BYREF

  v1 = *(_DWORD *)(a1 + 48);
  v2 = 0LL;
  if ( v1 >= 0 )
  {
    *(_DWORD *)(a1 + 48) = *(_DWORD *)(sub_180040E20(*(_QWORD *)(a1 + 40), v1) + 16);
  }
  else
  {
    v4 = **(_DWORD **)(a1 + 40);
    if ( *(_DWORD *)Global_WindowsStorage_fEndInitialized(a1) || v4 > 48 )
    {
      for ( i = 0LL; i < 48; i += 8LL )
      {
        v14 = 0;
        v8 = Global_WindowsStorage_Untyped_rgshil(v6, v5);
        (*(void (__fastcall **)(_QWORD, int *))(**(_QWORD **)(i + v8) + 144LL))(*(_QWORD *)(i + v8), &v14);
        if ( v4 < v14 )
          v4 = v14;
      }
    }
    v9 = 0;
    v10 = 0LL;
    do
    {
      if ( v10 >= 48 )
        break;
      v11 = Global_WindowsStorage_Untyped_rgshil(v6, v5);
      v9 = (*(__int64 (__fastcall **)(_QWORD, _QWORD))(**(_QWORD **)(v10 + v11) + 152LL))(
             *(_QWORD *)(v10 + v11),
             (unsigned int)(v4 + 1));
      v10 += 8LL;
    }
    while ( v9 >= 0 );
    if ( v9 >= 0 && (unsigned int)sub_18004CA40(*(_QWORD *)(a1 + 40), v4, &unk_180704158) )
      v1 = v4;
    if ( v1 < 0 )
    {
      do
      {
        v13 = Global_WindowsStorage_Untyped_rgshil(v6, v5);
        (*(void (__fastcall **)(_QWORD, _QWORD))(**(_QWORD **)(v2 + v13) + 152LL))(
          *(_QWORD *)(v2 + v13),
          (unsigned int)v4);
        v2 += 8LL;
      }
      while ( v2 < 48 );
    }
  }
  return (unsigned int)v1;
}
