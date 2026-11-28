/*
 * XREFs of AssocCreateForClasses @ 0x1800BD930
 * Callers:
 *     sub_180238060 @ 0x180238060 (sub_180238060.c)
 *     sub_18031AF40 @ 0x18031AF40 (sub_18031AF40.c)
 *     sub_18038A9A0 @ 0x18038A9A0 (sub_18038A9A0.c)
 *     sub_1803E5C50 @ 0x1803E5C50 (sub_1803E5C50.c)
 *     sub_1804A47AC @ 0x1804A47AC (sub_1804A47AC.c)
 *     sub_1804CD7C0 @ 0x1804CD7C0 (sub_1804CD7C0.c)
 *     sub_18053A974 @ 0x18053A974 (sub_18053A974.c)
 * Callees:
 *     sub_1800BDA70 @ 0x1800BDA70 (sub_1800BDA70.c)
 *     sub_1800BDAFC @ 0x1800BDAFC (sub_1800BDAFC.c)
 *     __security_check_cookie @ 0x180114150 (__security_check_cookie.c)
 *     sub_180114470 @ 0x180114470 (sub_180114470.c)
 *     _guard_dispatch_icall_nop @ 0x180153CB0 (_guard_dispatch_icall_nop.c)
 */

HRESULT __stdcall AssocCreateForClasses(
        const ASSOCIATIONELEMENT *rgClasses,
        ULONG cClasses,
        const IID *const riid,
        void **ppv)
{
  int v8; // edi
  __int64 v9; // rax
  void *v10; // rbx
  CLSID clsid; // [rsp+20h] [rbp-58h] BYREF
  void *ppva; // [rsp+30h] [rbp-48h] BYREF

  *ppv = 0LL;
  clsid = (CLSID)xmmword_180620FB8;
  v8 = AssocCreate(&clsid, &stru_180620E40, &ppva);
  if ( v8 >= 0 )
  {
    v9 = sub_180114470(56LL, &unk_180704D38);
    v10 = (void *)v9;
    if ( v9 )
    {
      *(_DWORD *)(v9 + 16) = 1;
      *(_QWORD *)v9 = off_1805C0F08;
      *(_QWORD *)(v9 + 8) = off_1805C0EE0;
      *(_QWORD *)(v9 + 24) = 0LL;
      *(_QWORD *)(v9 + 32) = 0LL;
      *(_QWORD *)(v9 + 40) = 0LL;
      *(_QWORD *)(v9 + 48) = 0LL;
    }
    else
    {
      v10 = 0LL;
    }
    if ( v10 )
    {
      v8 = sub_1800BDAFC(v10, rgClasses, cClasses, 0LL);
      if ( v8 >= 0 )
      {
        v8 = (*(__int64 (__fastcall **)(void *, void *))(*(_QWORD *)ppva + 24LL))(ppva, v10);
        if ( v8 >= 0 )
          v8 = (**(__int64 (__fastcall ***)(void *, const IID *const, void **))ppva)(ppva, riid, ppv);
      }
      sub_1800BDA70(v10);
    }
    else
    {
      v8 = -2147024882;
    }
    (*(void (__fastcall **)(void *))(*(_QWORD *)ppva + 16LL))(ppva);
  }
  return v8;
}
