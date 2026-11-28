/*
 * XREFs of sub_1803AE938 @ 0x1803AE938
 * Callers:
 *     sub_1803AE150 @ 0x1803AE150 (sub_1803AE150.c)
 *     sub_1803AE8F0 @ 0x1803AE8F0 (sub_1803AE8F0.c)
 * Callees:
 *     sub_18005D200 @ 0x18005D200 (sub_18005D200.c)
 *     __security_check_cookie @ 0x180114150 (__security_check_cookie.c)
 *     _guard_dispatch_icall_nop @ 0x180153CB0 (_guard_dispatch_icall_nop.c)
 */

__int64 __fastcall sub_1803AE938(__int64 a1)
{
  int v2; // ecx
  __int64 result; // rax
  int v4; // eax
  int v5; // ecx
  int v6; // eax
  void *v7; // rcx
  void *v8; // [rsp+20h] [rbp-18h] BYREF

  v2 = *(_DWORD *)(a1 + 12);
  result = v2 & 0x30;
  if ( (_BYTE)result == 48 )
  {
    *(_DWORD *)(a1 + 20) = -1;
    while ( 1 )
    {
      v4 = sub_18005D200(*(_QWORD *)(a1 + 24), *(_QWORD *)(a1 + 32), *(_DWORD *)(a1 + 20), &v8);
      v5 = *(_DWORD *)(a1 + 20);
      if ( v4 < 0 )
        break;
      v6 = v5 - 1;
      v7 = v8;
      *(_DWORD *)(a1 + 20) = v6;
      (*(void (__fastcall **)(void *))(*(_QWORD *)v7 + 16LL))(v7);
    }
    result = (unsigned int)(v5 + 1);
  }
  else
  {
    if ( (v2 & 1) != 0 )
      return result;
    result = (v2 & 0x10) != 0 ? -1 : 1;
  }
  *(_DWORD *)(a1 + 20) = result;
  return result;
}
