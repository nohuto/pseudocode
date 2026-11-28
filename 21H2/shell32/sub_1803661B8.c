/*
 * XREFs of sub_1803661B8 @ 0x1803661B8
 * Callers:
 *     sub_180363820 @ 0x180363820 (sub_180363820.c)
 *     sub_1803639F0 @ 0x1803639F0 (sub_1803639F0.c)
 *     sub_180364EF0 @ 0x180364EF0 (sub_180364EF0.c)
 * Callees:
 *     __security_check_cookie @ 0x180114150 (__security_check_cookie.c)
 *     _guard_dispatch_icall_nop @ 0x180153CB0 (_guard_dispatch_icall_nop.c)
 */

__int64 __fastcall sub_1803661B8(__int64 a1)
{
  __int64 v1; // rdi
  HRESULT v2; // ebx
  void *ppv; // [rsp+20h] [rbp-18h] BYREF

  v1 = a1 + 232;
  if ( *(_QWORD *)(a1 + 232) )
  {
    return 0;
  }
  else
  {
    v2 = PSEnumeratePropertyDescriptions(PDEF_VIEWABLE, &stru_180650F40, &ppv);
    if ( v2 >= 0 )
    {
      v2 = (*(__int64 (__fastcall **)(void *, PROPERTYKEY **, __int64))(*(_QWORD *)ppv + 24LL))(
             ppv,
             &off_1805F9560,
             6LL);
      if ( v2 >= 0 )
        v2 = (**(__int64 (__fastcall ***)(void *, const IID *, __int64))ppv)(ppv, &stru_1806180F8, v1);
      (*(void (__fastcall **)(void *))(*(_QWORD *)ppv + 16LL))(ppv);
    }
  }
  return (unsigned int)v2;
}
