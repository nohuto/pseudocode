/*
 * XREFs of sub_180008D18 @ 0x180008D18
 * Callers:
 *     sub_1800096AC @ 0x1800096AC (sub_1800096AC.c)
 * Callees:
 *     sub_18000927C @ 0x18000927C (sub_18000927C.c)
 *     sub_18001757C @ 0x18001757C (sub_18001757C.c)
 *     sub_180018454 @ 0x180018454 (sub_180018454.c)
 *     sub_180093F10 @ 0x180093F10 (sub_180093F10.c)
 *     __security_check_cookie @ 0x180114150 (__security_check_cookie.c)
 *     sub_18012230C @ 0x18012230C (sub_18012230C.c)
 *     _guard_dispatch_icall_nop @ 0x180153CB0 (_guard_dispatch_icall_nop.c)
 */

// Hidden C++ exception states: #wind=1
__int64 __fastcall sub_180008D18(__int64 a1, _QWORD *a2, const GUID *a3, int a4)
{
  int v5; // esi
  signed int v7; // ebx
  LSTATUS v8; // eax
  int v9; // r9d
  __int64 v10; // rdx
  _QWORD *v11; // rdx
  __int64 v13; // [rsp+30h] [rbp-D0h] BYREF
  HKEY phkResult[3]; // [rsp+38h] [rbp-C8h] BYREF
  OLECHAR sz[40]; // [rsp+50h] [rbp-B0h] BYREF
  WCHAR SubKey[264]; // [rsp+A0h] [rbp-60h] BYREF

  phkResult[1] = HKEY_DYN_DATA|0x7FFFFFF8LL;
  v5 = (int)a3;
  if ( (unsigned int)(StringFromGUID2(a3, sz, 39) - 1) > 0x26 )
  {
    return (unsigned int)-2147024774;
  }
  else
  {
    phkResult[0] = 0LL;
    v7 = sub_180093F10(
           SubKey,
           260LL,
           L"%s\\%s",
           L"Software\\Microsoft\\Windows\\CurrentVersion\\Explorer\\OSSyncStatusProviders",
           sz);
    if ( v7 >= 0 )
    {
      v8 = RegOpenKeyExW(HKEY_LOCAL_MACHINE, SubKey, 0, 1u, phkResult);
      v7 = v8;
      if ( v8 > 0 )
        v7 = (unsigned __int16)v8 | 0x80070000;
      if ( v7 >= 0 )
      {
        v13 = 0LL;
        sub_18001757C(&v13);
        v7 = sub_18000927C(v5, phkResult[0], a4, v9, (__int64)&v13);
        if ( v7 >= 0 )
        {
          v7 = 0;
          v10 = a2[1];
          if ( v10 != a2[3] || (v7 = sub_180018454(a2, v10 + 1), v7 >= 0) )
          {
            v11 = (_QWORD *)(*a2 + 8 * a2[1]++);
            if ( v11 )
            {
              *v11 = v13;
              if ( v13 )
                (*(void (__fastcall **)(__int64))(*(_QWORD *)v13 + 8LL))(v13);
            }
          }
        }
        sub_18001757C(&v13);
      }
    }
    sub_18012230C(phkResult);
  }
  return (unsigned int)v7;
}
