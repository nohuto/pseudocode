/*
 * XREFs of sub_180355448 @ 0x180355448
 * Callers:
 *     sub_180356514 @ 0x180356514 (sub_180356514.c)
 *     sub_1803585A0 @ 0x1803585A0 (sub_1803585A0.c)
 *     sub_180358D10 @ 0x180358D10 (sub_180358D10.c)
 * Callees:
 *     sub_180026198 @ 0x180026198 (sub_180026198.c)
 *     __security_check_cookie @ 0x180114150 (__security_check_cookie.c)
 *     _guard_dispatch_icall_nop @ 0x180153CB0 (_guard_dispatch_icall_nop.c)
 *     sub_1803505C8 @ 0x1803505C8 (sub_1803505C8.c)
 *     sub_180355220 @ 0x180355220 (sub_180355220.c)
 */

__int64 __fastcall sub_180355448(__int64 a1, IUnknown *a2)
{
  int v4; // ebx
  __int64 v5; // rcx
  __int64 *v7; // [rsp+20h] [rbp-30h] BYREF
  PROPVARIANT pvar; // [rsp+28h] [rbp-28h] BYREF

  IUnknown_Set((IUnknown **)(a1 + 376), a2);
  v4 = 0;
  if ( a2 )
  {
    if ( ((__int64 (__fastcall *)(IUnknown *, const IID *, __int64 **))a2->lpVtbl->QueryInterface)(
           a2,
           &stru_180635B90,
           &v7) < 0 )
    {
      memset(&pvar, 0, sizeof(pvar));
      v4 = sub_180026198(a2, (__int64)&pvar);
      if ( v4 >= 0 )
      {
        v4 = sub_1803505C8(v5, (void **)&v7);
        if ( v4 >= 0 )
        {
          v4 = (*(__int64 (__fastcall **)(__int64 *, PROPVARIANT *))(*v7 + 48))(v7, &pvar);
          if ( v4 >= 0 )
            v4 = sub_180355220(a1, v7);
          (*(void (__fastcall **)(__int64 *))(*v7 + 16))(v7);
        }
        PropVariantClear(&pvar);
      }
    }
    else
    {
      v4 = sub_180355220(a1, v7);
      (*(void (__fastcall **)(__int64 *))(*v7 + 16))(v7);
    }
  }
  return (unsigned int)v4;
}
