/*
 * XREFs of sub_1804B5130 @ 0x1804B5130
 * Callers:
 *     <none>
 * Callees:
 *     __security_check_cookie @ 0x180114150 (__security_check_cookie.c)
 *     _guard_dispatch_icall_nop @ 0x180153CB0 (_guard_dispatch_icall_nop.c)
 *     sub_1804B4418 @ 0x1804B4418 (sub_1804B4418.c)
 */

__int64 __fastcall sub_1804B5130(IUnknown *a1, __int64 a2)
{
  int v4; // ebx
  void *ppvObject; // [rsp+20h] [rbp-38h] BYREF
  __int64 v7; // [rsp+28h] [rbp-30h] BYREF
  __int128 v8; // [rsp+30h] [rbp-28h] BYREF

  v4 = CreateXmlWriter(&stru_180669FA0, &ppvObject, 0LL);
  if ( v4 >= 0 )
  {
    v4 = (*(__int64 (__fastcall **)(void *, __int64))(*(_QWORD *)ppvObject + 24LL))(ppvObject, a2);
    if ( v4 >= 0 )
    {
      (*(void (__fastcall **)(void *, __int64, __int64))(*(_QWORD *)ppvObject + 40LL))(ppvObject, 1LL, 1LL);
      v4 = (*(__int64 (__fastcall **)(void *, _QWORD))(*(_QWORD *)ppvObject + 208LL))(ppvObject, 0LL);
      if ( v4 >= 0 )
      {
        v4 = ((__int64 (__fastcall *)(IUnknown *, __int64 *))a1[-1].lpVtbl[2].AddRef)(&a1[-1], &v7);
        if ( v4 >= 0 )
        {
          v8 = 0LL;
          v4 = sub_1804B4418(&v8, (__int64)ppvObject, v7, a1);
          if ( v4 >= 0 )
            v4 = (*(__int64 (__fastcall **)(void *))(*(_QWORD *)ppvObject + 112LL))(ppvObject);
        }
      }
    }
    (*(void (__fastcall **)(void *))(*(_QWORD *)ppvObject + 16LL))(ppvObject);
  }
  return (unsigned int)v4;
}
