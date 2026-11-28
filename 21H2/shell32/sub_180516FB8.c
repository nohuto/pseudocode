/*
 * XREFs of sub_180516FB8 @ 0x180516FB8
 * Callers:
 *     sub_180517974 @ 0x180517974 (sub_180517974.c)
 * Callees:
 *     __security_check_cookie @ 0x180114150 (__security_check_cookie.c)
 *     _guard_dispatch_icall_nop @ 0x180153CB0 (_guard_dispatch_icall_nop.c)
 *     sub_180516EE0 @ 0x180516EE0 (sub_180516EE0.c)
 */

__int64 __fastcall sub_180516FB8(__int64 a1, __int64 a2, __int64 a3, __int64 a4, _QWORD *a5)
{
  int v5; // ebx
  void *ppvObject; // [rsp+20h] [rbp-28h] BYREF
  IMalloc *pMalloc; // [rsp+28h] [rbp-20h] BYREF

  *a5 = 0LL;
  v5 = sub_180516EE0(a1, a2, &pMalloc);
  if ( v5 >= 0 )
  {
    v5 = CreateXmlReader(&stru_18061EBC8, &ppvObject, pMalloc);
    if ( v5 >= 0 )
    {
      v5 = (*(__int64 (__fastcall **)(void *, __int64, __int64))(*(_QWORD *)ppvObject + 40LL))(ppvObject, 6LL, 32LL);
      if ( v5 >= 0 )
        (**(void (__fastcall ***)(void *, const IID *, _QWORD *))ppvObject)(ppvObject, &stru_18061EBC8, a5);
      (*(void (__fastcall **)(void *))(*(_QWORD *)ppvObject + 16LL))(ppvObject);
    }
    ((void (__fastcall *)(IMalloc *))pMalloc->lpVtbl->Release)(pMalloc);
  }
  return (unsigned int)v5;
}
