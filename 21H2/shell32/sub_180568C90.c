/*
 * XREFs of sub_180568C90 @ 0x180568C90
 * Callers:
 *     <none>
 * Callees:
 *     __security_check_cookie @ 0x180114150 (__security_check_cookie.c)
 *     _guard_dispatch_icall_nop @ 0x180153CB0 (_guard_dispatch_icall_nop.c)
 *     sub_1805677A4 @ 0x1805677A4 (sub_1805677A4.c)
 *     sub_1805691D0 @ 0x1805691D0 (sub_1805691D0.c)
 */

__int64 __fastcall sub_180568C90(__int64 a1, __int128 *a2, BSTR *a3)
{
  __int64 v4; // xmm1_8
  BSTR v6; // rax
  __int64 *v7; // rcx
  __int64 v8; // rax
  __int128 v9; // [rsp+20h] [rbp-108h] BYREF
  __int64 v10; // [rsp+30h] [rbp-F8h]
  WCHAR Buffer[104]; // [rsp+40h] [rbp-E8h] BYREF

  *a3 = 0LL;
  v4 = *((_QWORD *)a2 + 2);
  switch ( (*(_DWORD *)(a1 + 128) >> 1) & 7 )
  {
    case 1:
      v7 = *(__int64 **)(a1 + 40);
      if ( v7 )
      {
        v8 = *v7;
        v9 = *a2;
        v10 = v4;
        return (*(__int64 (__fastcall **)(__int64 *, __int128 *))(v8 + 96))(v7, &v9);
      }
      break;
    case 2:
      if ( (int)sub_1805677A4(a1, a3) < 0 )
      {
        LoadStringW(hInstance, 0x3236u, Buffer, 100);
        v6 = SysAllocString(Buffer);
        *a3 = v6;
        if ( !v6 )
          return 2147942414LL;
      }
      break;
    case 4:
      v9 = *a2;
      v10 = v4;
      return sub_1805691D0(a1, &v9);
  }
  return 2147614723LL;
}
