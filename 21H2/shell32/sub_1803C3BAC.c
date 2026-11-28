/*
 * XREFs of sub_1803C3BAC @ 0x1803C3BAC
 * Callers:
 *     sub_1803C3AAC @ 0x1803C3AAC (sub_1803C3AAC.c)
 *     sub_18047E0D4 @ 0x18047E0D4 (sub_18047E0D4.c)
 * Callees:
 *     __security_check_cookie @ 0x180114150 (__security_check_cookie.c)
 *     _guard_dispatch_icall_nop @ 0x180153CB0 (_guard_dispatch_icall_nop.c)
 *     sub_1803C35F8 @ 0x1803C35F8 (sub_1803C35F8.c)
 */

__int64 __fastcall sub_1803C3BAC(
        __int64 a1,
        const ITEMIDLIST *a2,
        __int64 a3,
        int a4,
        __int64 a5,
        int a6,
        IShellFolder *a7,
        const ITEMIDLIST *a8,
        __int64 a9,
        PROPVARIANT *a10)
{
  int v14; // ebx
  __int64 v16; // [rsp+68h] [rbp-60h] BYREF

  *(_OWORD *)&a10->vt = 0LL;
  a10->bstrblobVal.pData = 0LL;
  v14 = (*(__int64 (__fastcall **)(__int64, _QWORD, const ITEMIDLIST *, IShellFolder *, _QWORD, bool, const IID *, __int64 *))(*(_QWORD *)a1 + 80LL))(
          a1,
          0LL,
          a2,
          a7,
          0LL,
          a4 != 1,
          &stru_180618108,
          &v16);
  if ( v14 >= 0 )
  {
    v14 = sub_1803C35F8(v16, a3, a4, a5, a1, a2, 0LL, a7, a8, 0LL, a10);
    (*(void (__fastcall **)(__int64))(*(_QWORD *)v16 + 16LL))(v16);
  }
  return (unsigned int)v14;
}
