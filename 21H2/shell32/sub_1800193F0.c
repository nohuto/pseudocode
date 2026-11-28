/*
 * XREFs of sub_1800193F0 @ 0x1800193F0
 * Callers:
 *     sub_1800193A0 @ 0x1800193A0 (sub_1800193A0.c)
 * Callees:
 *     SHGetItemFromDataObject @ 0x18004A5D0 (SHGetItemFromDataObject.c)
 *     __security_check_cookie @ 0x180114150 (__security_check_cookie.c)
 *     _guard_dispatch_icall_nop @ 0x180153CB0 (_guard_dispatch_icall_nop.c)
 */

_BOOL8 __fastcall sub_1800193F0(__int64 a1, IDataObject *a2)
{
  BOOL v2; // ebx
  __int64 v4; // [rsp+30h] [rbp-28h] BYREF
  void *ppv; // [rsp+38h] [rbp-20h] BYREF

  v2 = 1;
  if ( SHGetItemFromDataObject(a2, DOGIF_TRAVERSE_LINK, &riid, &ppv) >= 0 )
  {
    if ( (*(int (__fastcall **)(void *, _QWORD, void *, const IID *, __int64 *))(*(_QWORD *)ppv + 24LL))(
           ppv,
           0LL,
           &unk_180618910,
           &stru_180620E10,
           &v4) >= 0 )
    {
      v2 = (*(int (__fastcall **)(__int64, __int64, const wchar_t *))(*(_QWORD *)v4 + 48LL))(
             v4,
             17760256LL,
             L"NoSendTo") < 0;
      (*(void (__fastcall **)(__int64))(*(_QWORD *)v4 + 16LL))(v4);
    }
    (*(void (__fastcall **)(void *))(*(_QWORD *)ppv + 16LL))(ppv);
  }
  return v2;
}
