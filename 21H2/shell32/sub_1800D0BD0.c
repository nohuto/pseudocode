/*
 * XREFs of sub_1800D0BD0 @ 0x1800D0BD0
 * Callers:
 *     sub_1800D0B10 @ 0x1800D0B10 (sub_1800D0B10.c)
 * Callees:
 *     sub_180018090 @ 0x180018090 (sub_180018090.c)
 *     sub_1800D13B0 @ 0x1800D13B0 (sub_1800D13B0.c)
 *     sub_1800D1F30 @ 0x1800D1F30 (sub_1800D1F30.c)
 *     sub_1800D2830 @ 0x1800D2830 (sub_1800D2830.c)
 *     __security_check_cookie @ 0x180114150 (__security_check_cookie.c)
 *     _guard_dispatch_icall_nop @ 0x180153CB0 (_guard_dispatch_icall_nop.c)
 */

// Hidden C++ exception states: #wind=1
__int64 __fastcall sub_1800D0BD0(const FILETIME *a1, const WCHAR *a2)
{
  int v4; // edi
  DWORD v5; // ecx
  __int64 v7[2]; // [rsp+20h] [rbp-29h] BYREF
  _BYTE v8[16]; // [rsp+30h] [rbp-19h] BYREF
  unsigned int v9; // [rsp+40h] [rbp-9h]
  int v10; // [rsp+44h] [rbp-5h]
  FILETIME FileTime2; // [rsp+48h] [rbp-1h] BYREF

  v7[0] = 0LL;
  sub_180018090(v7);
  v4 = sub_1800D2830(a2);
  if ( v4 >= 0 )
  {
    v4 = (*(__int64 (__fastcall **)(__int64, _BYTE *, __int64))(*(_QWORD *)v7[0] + 96LL))(v7[0], v8, 1LL);
    if ( v4 >= 0 )
    {
      if ( !(unsigned __int8)sub_1800D1F30(a2, &a1[5])
        || CompareFileTime(a1 + 70, &FileTime2)
        || v10
        || a1[71].dwLowDateTime != v9 )
      {
        sub_1800D13B0(a1);
        if ( v10 || (v5 = v9, v9 >= 0x1312D00) )
        {
          v4 = -2147467259;
        }
        else
        {
          a1[70] = FileTime2;
          a1[71].dwLowDateTime = v5;
        }
      }
      else
      {
        v4 = 1;
      }
    }
  }
  sub_180018090(v7);
  return (unsigned int)v4;
}
