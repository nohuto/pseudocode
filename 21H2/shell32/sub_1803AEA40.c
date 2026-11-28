/*
 * XREFs of sub_1803AEA40 @ 0x1803AEA40
 * Callers:
 *     <none>
 * Callees:
 *     sub_18005D200 @ 0x18005D200 (sub_18005D200.c)
 *     __security_check_cookie @ 0x180114150 (__security_check_cookie.c)
 *     _guard_dispatch_icall_nop @ 0x180153CB0 (_guard_dispatch_icall_nop.c)
 */

__int64 __fastcall sub_1803AEA40(__int64 a1, unsigned int a2)
{
  int v2; // edi
  unsigned int v3; // ebx
  int v4; // r15d
  int i; // r14d
  int v8; // edx
  unsigned int v9; // r8d
  void *v10; // rcx
  void *v12; // [rsp+20h] [rbp-38h] BYREF

  v2 = 0;
  v3 = 0;
  v4 = *(_DWORD *)(a1 + 12) & 0x20;
  for ( i = *(_DWORD *)(a1 + 12) & 1; v3 < a2; ++v3 )
  {
    v8 = *(_DWORD *)(a1 + 16);
    v9 = v8 + *(_DWORD *)(a1 + 20);
    if ( !v4 )
      v9 = *(_DWORD *)(a1 + 20) - v8;
    if ( v9 || i )
    {
      v2 = sub_18005D200(*(_QWORD *)(a1 + 24), *(_QWORD *)(a1 + 32), v9, &v12);
      if ( v2 < 0 )
        break;
      v10 = v12;
      ++*(_DWORD *)(a1 + 16);
      (*(void (__fastcall **)(void *))(*(_QWORD *)v10 + 16LL))(v10);
    }
    else
    {
      --v3;
      *(_DWORD *)(a1 + 16) = v8 + 1;
    }
  }
  if ( v3 != a2 )
    return 1;
  return (unsigned int)v2;
}
