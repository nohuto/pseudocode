/*
 * XREFs of sub_18042E61C @ 0x18042E61C
 * Callers:
 *     sub_18042F590 @ 0x18042F590 (sub_18042F590.c)
 *     sub_18042F80C @ 0x18042F80C (sub_18042F80C.c)
 * Callees:
 *     sub_18000B75C @ 0x18000B75C (sub_18000B75C.c)
 *     sub_1800E6030 @ 0x1800E6030 (sub_1800E6030.c)
 *     __security_check_cookie @ 0x180114150 (__security_check_cookie.c)
 *     _guard_dispatch_icall_nop @ 0x180153CB0 (_guard_dispatch_icall_nop.c)
 *     sub_18042EE60 @ 0x18042EE60 (sub_18042EE60.c)
 */

__int64 __fastcall sub_18042E61C(
        __int64 a1,
        int (__fastcall ***a2)(_QWORD, void *, __int64 *),
        __int64 a3,
        int a4,
        __int64 a5)
{
  __int64 result; // rax
  unsigned int i; // ebx
  unsigned int v11; // [rsp+30h] [rbp-30h] BYREF
  HLOCAL hMem; // [rsp+38h] [rbp-28h] BYREF
  __int64 v13; // [rsp+40h] [rbp-20h] BYREF
  unsigned int v14; // [rsp+48h] [rbp-18h] BYREF

  result = (*(__int64 (__fastcall **)(__int64, unsigned int *))(*(_QWORD *)a3 + 24LL))(a3, &v14);
  if ( (int)result >= 0 )
  {
    if ( (**a2)(a2, &unk_18066B570, &v13) >= 0 )
    {
      if ( (int)sub_1800E6030(a3, &hMem, &v11) >= 0 )
      {
        (*(void (__fastcall **)(__int64, HLOCAL, _QWORD))(*(_QWORD *)v13 + 24LL))(v13, hMem, v11);
        LocalFree(hMem);
      }
      (*(void (__fastcall **)(__int64))(*(_QWORD *)v13 + 16LL))(v13);
    }
    for ( i = 0; ; ++i )
    {
      result = sub_18000B75C(a1);
      if ( !(_DWORD)result || i >= v14 )
        break;
      if ( (*(int (__fastcall **)(__int64, _QWORD, const IID *, HLOCAL *))(*(_QWORD *)a3 + 32LL))(
             a3,
             i,
             &stru_180620708,
             &hMem) >= 0 )
      {
        sub_18042EE60(a1, (_DWORD)a2, (_DWORD)hMem, a4, a5);
        (*(void (__fastcall **)(HLOCAL))(*(_QWORD *)hMem + 16LL))(hMem);
      }
    }
  }
  return result;
}
