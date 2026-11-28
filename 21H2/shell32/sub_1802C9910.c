/*
 * XREFs of sub_1802C9910 @ 0x1802C9910
 * Callers:
 *     <none>
 * Callees:
 *     __security_check_cookie @ 0x180114150 (__security_check_cookie.c)
 *     _guard_dispatch_icall_nop @ 0x180153CB0 (_guard_dispatch_icall_nop.c)
 *     sub_1802C9C18 @ 0x1802C9C18 (sub_1802C9C18.c)
 */

__int64 __fastcall sub_1802C9910(__int64 a1, IStream *a2, const IID *a3, void **a4)
{
  HRESULT v8; // ebx
  int v9; // edi
  LPVOID ppv; // [rsp+20h] [rbp-58h] BYREF
  unsigned int pv; // [rsp+28h] [rbp-50h] BYREF

  *a4 = 0LL;
  pv = 0;
  v8 = IStream_Read(a2, &pv, 4u);
  if ( v8 >= 0 )
  {
    v9 = 0;
    if ( pv )
    {
      while ( 1 )
      {
        ppv = 0LL;
        v8 = CoUnmarshalInterface(a2, &stru_180634E90, &ppv);
        if ( v8 < 0 )
          break;
        v8 = sub_1802C9C18(a1 - 8, ppv);
        if ( v8 < 0 )
        {
          (*(void (__fastcall **)(LPVOID))(*(_QWORD *)ppv + 16LL))(ppv);
          goto LABEL_8;
        }
        if ( ++v9 >= pv )
          goto LABEL_8;
      }
    }
    else
    {
LABEL_8:
      if ( v8 >= 0 )
        return (unsigned int)QISearch((void *)(a1 - 8), &stru_1805D0F70, a3, a4);
    }
  }
  return (unsigned int)v8;
}
