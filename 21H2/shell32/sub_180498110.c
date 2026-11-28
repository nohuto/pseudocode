/*
 * XREFs of sub_180498110 @ 0x180498110
 * Callers:
 *     <none>
 * Callees:
 *     __security_check_cookie @ 0x180114150 (__security_check_cookie.c)
 *     memset @ 0x18011552C (memset.c)
 *     _guard_dispatch_icall_nop @ 0x180153CB0 (_guard_dispatch_icall_nop.c)
 *     sub_1803E603C @ 0x1803E603C (sub_1803E603C.c)
 *     sub_18049C0F8 @ 0x18049C0F8 (sub_18049C0F8.c)
 */

__int64 __fastcall sub_180498110(__int64 a1, __int64 a2)
{
  unsigned int v4; // esi
  unsigned int i; // ebx
  const WCHAR *v6; // rax
  WCHAR String1[128]; // [rsp+30h] [rbp-128h] BYREF

  v4 = -2147024809;
  if ( *(_QWORD *)(a2 + 16) >= 0x10000uLL )
  {
    memset(String1, 0, sizeof(String1));
    sub_1803E603C((__int64 *)(a1 & -(__int64)(a1 != 8)), a2, String1, 0x80u);
    for ( i = 0; i < 2; ++i )
    {
      v6 = (const WCHAR *)(*(__int64 (__fastcall **)(__int64, _QWORD))(*(_QWORD *)(a1 - 8) + 152LL))(a1 - 8, i);
      if ( CompareStringOrdinal(String1, -1, v6, -1, 1) == 2 )
        break;
    }
  }
  else
  {
    i = *(_DWORD *)(a2 + 16);
  }
  if ( i == *(_DWORD *)(a1 + 80)
    && (*(unsigned int (__fastcall **)(__int64, _QWORD))(*(_QWORD *)(a1 - 8) + 192LL))(a1 - 8, i) )
  {
    return (unsigned int)sub_18049C0F8(a1 - 8, 4LL);
  }
  return v4;
}
