/*
 * XREFs of Stream_ReadStringCoAllocW @ 0x180122680
 * Callers:
 *     ?Load@?$CLookupTable@VCRecoveryTable@@URECOVERY_ENTRY@@@@QEAAJPEAUIStream@@PEAPEAU_HashTable@@@Z @ 0x1800AE7B0 (-Load@-$CLookupTable@VCRecoveryTable@@URECOVERY_ENTRY@@@@QEAAJPEAUIStream@@PEAPEAU_HashTable@@@Z.c)
 * Callees:
 *     ??$_AllocArray@GVCTCoAllocPolicy@@@@YAJPEAXK_KPEAPEAG@Z @ 0x1800B4840 (--$_AllocArray@GVCTCoAllocPolicy@@@@YAJPEAXK_KPEAPEAG@Z.c)
 *     __security_check_cookie @ 0x180113DD0 (__security_check_cookie.c)
 *     _guard_dispatch_icall_nop @ 0x180151490 (_guard_dispatch_icall_nop.c)
 *     ??1?$CCoTaskMemPtr@E@@QEAA@XZ @ 0x1801FDFE4 (--1-$CCoTaskMemPtr@E@@QEAA@XZ.c)
 */

__int64 __fastcall Stream_ReadStringCoAllocW(__int64 *a1, __int64 a2, _QWORD *a3)
{
  __int64 v4; // rax
  int v6; // ebx
  unsigned __int16 v7; // ax
  _WORD *v8; // rdi
  unsigned __int16 v10; // [rsp+30h] [rbp-38h] BYREF
  _WORD *v11; // [rsp+38h] [rbp-30h] BYREF

  *a3 = 0LL;
  v4 = *a1;
  v10 = 0;
  v6 = (*(__int64 (__fastcall **)(__int64 *, unsigned __int16 *, __int64, _QWORD))(v4 + 24))(a1, &v10, 2LL, 0LL);
  if ( v6 >= 0 )
  {
    v7 = v10;
    if ( v10 >= 0x104u )
    {
      v7 = 260;
      v10 = 260;
    }
    v11 = 0LL;
    v6 = _AllocArray<unsigned short,CTCoAllocPolicy>((void *)0x104, 1u, (unsigned int)v7 + 1, (void **)&v11);
    if ( v6 >= 0 )
    {
      v8 = v11;
      v6 = (*(__int64 (__fastcall **)(__int64 *, _WORD *, _QWORD, _QWORD))(*a1 + 24))(
             a1,
             v11,
             2 * (unsigned int)v10,
             0LL);
      if ( v6 >= 0 )
      {
        v11 = 0LL;
        v8[v10] = 0;
        *a3 = v8;
      }
    }
    CCoTaskMemPtr<unsigned char>::~CCoTaskMemPtr<unsigned char>(&v11);
  }
  return (unsigned int)v6;
}
