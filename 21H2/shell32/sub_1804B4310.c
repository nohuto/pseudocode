/*
 * XREFs of sub_1804B4310 @ 0x1804B4310
 * Callers:
 *     <none>
 * Callees:
 *     __security_check_cookie @ 0x180114150 (__security_check_cookie.c)
 *     sub_180138740 @ 0x180138740 (sub_180138740.c)
 *     _guard_dispatch_icall_nop @ 0x180153CB0 (_guard_dispatch_icall_nop.c)
 */

__int64 __fastcall sub_1804B4310(IUnknown *a1, IUnknown *a2)
{
  int v3; // ebx
  __int64 v4; // rdx
  void *ppvObject; // [rsp+30h] [rbp-28h] BYREF
  IXmlReaderInput *v7; // [rsp+38h] [rbp-20h] BYREF
  __int64 v8; // [rsp+40h] [rbp-18h] BYREF

  v3 = CreateXmlReaderInputWithEncodingName(a2, 0LL, &pszStart, 1, &pszStart, &v7);
  if ( v3 >= 0 )
  {
    v3 = CreateXmlReader(&stru_18061EBC8, &ppvObject, 0LL);
    if ( v3 >= 0 )
    {
      v3 = (*(__int64 (__fastcall **)(void *, IXmlReaderInput *))(*(_QWORD *)ppvObject + 24LL))(ppvObject, v7);
      if ( v3 >= 0 )
      {
        v3 = ((__int64 (__fastcall *)(IUnknown *, __int64 *))a1[-1].lpVtbl[2].AddRef)(&a1[-1], &v8);
        if ( v3 >= 0 )
          v3 = sub_180138740((int)ppvObject, v4, v8, a1);
      }
      (*(void (__fastcall **)(void *))(*(_QWORD *)ppvObject + 16LL))(ppvObject);
    }
    ((void (__fastcall *)(IXmlReaderInput *))v7->lpVtbl->Release)(v7);
  }
  return (unsigned int)v3;
}
