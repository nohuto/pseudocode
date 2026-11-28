/*
 * XREFs of sub_1803A7D28 @ 0x1803A7D28
 * Callers:
 *     sub_1803A9200 @ 0x1803A9200 (sub_1803A9200.c)
 * Callees:
 *     SHGetItemFromDataObject @ 0x18004A5D0 (SHGetItemFromDataObject.c)
 *     __security_check_cookie @ 0x180114150 (__security_check_cookie.c)
 *     _guard_dispatch_icall_nop @ 0x180153CB0 (_guard_dispatch_icall_nop.c)
 *     sub_180234C68 @ 0x180234C68 (sub_180234C68.c)
 *     sub_1803A7454 @ 0x1803A7454 (sub_1803A7454.c)
 */

char __fastcall sub_1803A7D28(IDataObject *a1)
{
  char v1; // bl
  void *ppv; // [rsp+20h] [rbp-28h] BYREF
  _BYTE v4[8]; // [rsp+28h] [rbp-20h] BYREF

  v1 = 0;
  if ( SHGetItemFromDataObject(a1, DOGIF_DEFAULT, &riid, &ppv) >= 0 )
  {
    if ( (!(*(unsigned int (__fastcall **)(void *, __int64, _BYTE *))(*(_QWORD *)ppv + 48LL))(ppv, 0x40000000LL, v4)
       || sub_180234C68((__int64 (__fastcall ***)(_QWORD, const IID *, __int64 *))ppv, 2))
      && !sub_1803A7454((__int64)ppv) )
    {
      v1 = 1;
    }
    (*(void (__fastcall **)(void *))(*(_QWORD *)ppv + 16LL))(ppv);
  }
  return v1;
}
