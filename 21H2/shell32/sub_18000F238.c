/*
 * XREFs of sub_18000F238 @ 0x18000F238
 * Callers:
 *     sub_18000F18C @ 0x18000F18C (sub_18000F18C.c)
 * Callees:
 *     sub_18000F388 @ 0x18000F388 (sub_18000F388.c)
 *     sub_18000F4CC @ 0x18000F4CC (sub_18000F4CC.c)
 *     sub_180044E20 @ 0x180044E20 (sub_180044E20.c)
 *     __security_check_cookie @ 0x180114150 (__security_check_cookie.c)
 *     memset @ 0x18011552C (memset.c)
 *     ??_H@YAXPEAX_K1P6APEAX0@Z@Z @ 0x1801E7B3C (--_H@YAXPEAX_K1P6APEAX0@Z@Z.c)
 */

__int64 __fastcall sub_18000F238(_WORD *Buf1)
{
  _QWORD *v2; // rax
  __int64 v4; // rcx
  __int64 v5; // rax
  _QWORD *v6; // rax
  int v7; // [rsp+30h] [rbp-88h]
  size_t v8; // [rsp+38h] [rbp-80h]
  int v9[2]; // [rsp+40h] [rbp-78h] BYREF
  _BYTE Src[80]; // [rsp+50h] [rbp-68h] BYREF

  *(_QWORD *)v9 = 0LL;
  if ( (unsigned __int8)sub_18000F4CC() )
  {
    v2 = (_QWORD *)Global_WindowsStorage_Untyped_pFileClassCacheTable();
    if ( (int)sub_18000F388(*v2, Buf1, (int)v9) < 0 )
    {
      memset(Src, 0, 0x48uLL);
      `vector constructor iterator'(
        &Src[48],
        8uLL,
        3uLL,
        (void *(*)(void *))__crt_deferred_errno_cache::__crt_deferred_errno_cache);
      v4 = *(_QWORD *)Global_WindowsStorage_Untyped_pFileClassCacheTable();
      v5 = -1LL;
      do
        ++v5;
      while ( Buf1[v5] );
      LODWORD(v8) = 0;
      if ( (int)sub_180044E20(v4, Src, 72, v7, v8) >= 0 )
      {
        v6 = (_QWORD *)Global_WindowsStorage_Untyped_pFileClassCacheTable();
        sub_18000F388(*v6, Buf1, (int)v9);
      }
    }
  }
  return *(_QWORD *)v9;
}
