/*
 * XREFs of sub_1804533AC @ 0x1804533AC
 * Callers:
 *     sub_1800C4540 @ 0x1800C4540 (sub_1800C4540.c)
 * Callees:
 *     Shell_GetImageLists @ 0x180081E10 (Shell_GetImageLists.c)
 *     __security_check_cookie @ 0x180114150 (__security_check_cookie.c)
 *     _guard_dispatch_icall_nop @ 0x180153CB0 (_guard_dispatch_icall_nop.c)
 */

__int64 __fastcall sub_1804533AC(__int64 a1, __int64 a2)
{
  __int64 result; // rax
  HIMAGELIST phimlSmall; // [rsp+30h] [rbp-238h] BYREF
  WCHAR Buffer[264]; // [rsp+40h] [rbp-228h] BYREF

  result = (*(__int64 (__fastcall **)(__int64))(*(_QWORD *)a2 + 64LL))(a2);
  if ( (int)result >= 0 )
  {
    LoadStringW(hInstance, 0x5B4Bu, Buffer, 260);
    result = (*(__int64 (__fastcall **)(__int64, WCHAR *))(*(_QWORD *)a2 + 48LL))(a2, Buffer);
    if ( (int)result >= 0 )
    {
      Shell_GetImageLists(0LL, &phimlSmall);
      return (*(__int64 (__fastcall **)(_QWORD, __int64, HIMAGELIST))(**(_QWORD **)(a1 + 912) + 48LL))(
               *(_QWORD *)(a1 + 912),
               4LL,
               phimlSmall);
    }
  }
  return result;
}
