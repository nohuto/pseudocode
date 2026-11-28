/*
 * XREFs of sub_18022AF68 @ 0x18022AF68
 * Callers:
 *     sub_180229E9C @ 0x180229E9C (sub_180229E9C.c)
 * Callees:
 *     __security_check_cookie @ 0x180114150 (__security_check_cookie.c)
 *     _guard_dispatch_icall_nop @ 0x180153CB0 (_guard_dispatch_icall_nop.c)
 *     sub_18053A27C @ 0x18053A27C (sub_18053A27C.c)
 */

__int64 __fastcall sub_18022AF68(__int64 a1, __int64 a2, _QWORD *a3)
{
  HRESULT v4; // ebx
  void *ppv; // [rsp+20h] [rbp-18h] BYREF

  *a3 = 0LL;
  v4 = PSCreateMemoryPropertyStore(&stru_180620348, &ppv);
  if ( v4 >= 0 )
  {
    v4 = sub_18053A27C(ppv, L"ForceHasSubFolder");
    if ( v4 >= 0 )
    {
      v4 = sub_18053A27C(ppv, L"UseAutoListIcon");
      if ( v4 >= 0 )
        v4 = (**(__int64 (__fastcall ***)(void *, const IID *, _QWORD *))ppv)(ppv, &stru_180620348, a3);
    }
    (*(void (__fastcall **)(void *))(*(_QWORD *)ppv + 16LL))(ppv);
  }
  return (unsigned int)v4;
}
