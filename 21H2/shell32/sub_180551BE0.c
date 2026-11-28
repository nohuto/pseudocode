/*
 * XREFs of sub_180551BE0 @ 0x180551BE0
 * Callers:
 *     <none>
 * Callees:
 *     ILFindLastID @ 0x18008DDF0 (ILFindLastID.c)
 *     __security_check_cookie @ 0x180114150 (__security_check_cookie.c)
 *     _guard_dispatch_icall_nop @ 0x180153CB0 (_guard_dispatch_icall_nop.c)
 *     sub_18054C270 @ 0x18054C270 (sub_18054C270.c)
 *     sub_18055197C @ 0x18055197C (sub_18055197C.c)
 *     sub_180551F0C @ 0x180551F0C (sub_180551F0C.c)
 */

__int64 __fastcall sub_180551BE0(__int64 a1, _QWORD *a2)
{
  int v4; // edi
  _WORD *v5; // rax
  LPITEMIDLIST ID; // rax
  __int64 v8; // [rsp+20h] [rbp-28h] BYREF

  *a2 = 0LL;
  if ( *(_DWORD *)(a1 + 24) )
  {
    return (unsigned int)-2147024891;
  }
  else
  {
    v5 = *(_WORD **)(a1 + 128);
    if ( v5 && *v5 )
    {
      v4 = sub_18055197C(a1, (void **)&v8);
      if ( v4 < 0 )
      {
        *a2 = 0LL;
        return (unsigned int)v4;
      }
    }
    else
    {
      v8 = a1;
      (*(void (__fastcall **)(__int64))(*(_QWORD *)a1 + 8LL))(a1);
    }
    ID = ILFindLastID(*(LPCITEMIDLIST *)(a1 + 128));
    v4 = sub_18054C270(v8, (__int64)ID, a2);
    if ( v4 >= 0 && *(_DWORD *)(a1 + 24) )
      v4 = sub_180551F0C(a2);
    (*(void (__fastcall **)(__int64))(*(_QWORD *)v8 + 16LL))(v8);
  }
  return (unsigned int)v4;
}
