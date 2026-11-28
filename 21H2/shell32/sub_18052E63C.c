/*
 * XREFs of sub_18052E63C @ 0x18052E63C
 * Callers:
 *     sub_1802D1E68 @ 0x1802D1E68 (sub_1802D1E68.c)
 * Callees:
 *     sub_18008B750 @ 0x18008B750 (sub_18008B750.c)
 *     _guard_dispatch_icall_nop @ 0x180153CB0 (_guard_dispatch_icall_nop.c)
 *     sub_18052CEF4 @ 0x18052CEF4 (sub_18052CEF4.c)
 *     sub_18052DDC8 @ 0x18052DDC8 (sub_18052DDC8.c)
 */

__int64 __fastcall sub_18052E63C(__int64 a1, const WCHAR *a2, const void *a3, unsigned int a4, _WORD *a5)
{
  int inited; // ebx
  HRESULT v10; // r12d
  int v11; // eax
  __int64 v12; // r8
  void *v13; // rdi
  void *pv; // [rsp+30h] [rbp-20h] BYREF
  PROPVARIANT ppropvar; // [rsp+38h] [rbp-18h] BYREF
  UINT cb; // [rsp+80h] [rbp+30h] BYREF

  inited = -2147024809;
  if ( a1 )
  {
    v10 = sub_18008B750();
    pv = 0LL;
    cb = 0;
    v11 = sub_18052DDC8(a2, a3, a4, a5, &pv, &cb);
    v13 = pv;
    inited = v11;
    if ( v11 >= 0 )
    {
      inited = sub_18052CEF4(a1, &pv, v12);
      if ( inited >= 0 )
      {
        memset(&ppropvar, 0, sizeof(ppropvar));
        if ( v13 )
        {
          inited = InitPropVariantFromBuffer(v13, cb, &ppropvar);
          ppropvar.vt = 65;
        }
        if ( inited >= 0 )
        {
          inited = (*(__int64 (__fastcall **)(void *, __int128 *, PROPVARIANT *))(*(_QWORD *)pv + 48LL))(
                     pv,
                     &xmmword_180626250,
                     &ppropvar);
          if ( inited >= 0 )
            inited = (*(__int64 (__fastcall **)(void *))(*(_QWORD *)pv + 56LL))(pv);
          PropVariantClear(&ppropvar);
        }
        (*(void (__fastcall **)(void *))(*(_QWORD *)pv + 16LL))(pv);
      }
    }
    LocalFree(v13);
    if ( !v10 )
      CoUninitialize();
  }
  return (unsigned int)inited;
}
