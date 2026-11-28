/*
 * XREFs of InetGetAllPortReservationParameters @ 0x1C00F1370
 * Callers:
 *     <none>
 * Callees:
 *     _guard_dispatch_icall_nop @ 0x1C00A6EB0 (_guard_dispatch_icall_nop.c)
 *     InetQueryPortReservation @ 0x1C00F1B44 (InetQueryPortReservation.c)
 */

__int64 __fastcall InetGetAllPortReservationParameters(__int64 a1)
{
  int v2; // ecx
  __int64 result; // rax
  struct _ERESOURCE *v4; // rax

  v2 = *(_DWORD *)(a1 + 32);
  if ( v2 )
  {
    result = 3221225485LL;
    if ( (unsigned int)(v2 - 1) <= 1 )
      return 2147483674LL;
  }
  else
  {
    v4 = (struct _ERESOURCE *)(*(__int64 (**)(void))(a1 + 8))();
    return (unsigned __int8)InetQueryPortReservation(v4) == 0 ? 0xC0000225 : 0;
  }
  return result;
}
