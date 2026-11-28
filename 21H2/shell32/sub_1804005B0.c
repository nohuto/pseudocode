/*
 * XREFs of sub_1804005B0 @ 0x1804005B0
 * Callers:
 *     <none>
 * Callees:
 *     sub_18001757C @ 0x18001757C (sub_18001757C.c)
 *     __security_check_cookie @ 0x180114150 (__security_check_cookie.c)
 *     _guard_dispatch_icall_nop @ 0x180153CB0 (_guard_dispatch_icall_nop.c)
 *     sub_1803FCF10 @ 0x1803FCF10 (sub_1803FCF10.c)
 *     sub_180400B74 @ 0x180400B74 (sub_180400B74.c)
 *     sub_180404B50 @ 0x180404B50 (sub_180404B50.c)
 *     sub_18040627C @ 0x18040627C (sub_18040627C.c)
 */

// Hidden C++ exception states: #wind=1
__int64 __fastcall sub_1804005B0(__int64 a1, HSTRING a2, _QWORD *a3)
{
  int v6; // eax
  __int64 v7; // r8
  int v8; // ebx
  __int64 (__fastcall *v9)(__int64, HSTRING, __int64 *); // rbx
  __int64 v10; // rcx
  __int64 v11; // rcx
  __int64 v13; // [rsp+30h] [rbp-58h] BYREF
  __int64 v14; // [rsp+38h] [rbp-50h] BYREF
  PCWSTR StringRawBuffer; // [rsp+40h] [rbp-48h] BYREF
  __int64 v16; // [rsp+48h] [rbp-40h] BYREF

  *a3 = 0LL;
  v6 = sub_180400B74(a2) - 1;
  if ( v6 )
  {
    if ( v6 == 1 )
    {
      v8 = sub_18040627C(a1 - 32, a2, v7, a3);
      if ( v8 < 0 )
      {
        v10 = *(_QWORD *)(a1 + 160);
        v8 = v10 ? (*(__int64 (__fastcall **)(__int64, HSTRING, _QWORD *))(*(_QWORD *)v10 + 48LL))(v10, a2, a3) : 0;
        if ( v8 >= 0 && *a3 )
          sub_180404B50(a1 - 32);
      }
    }
    else
    {
      v8 = sub_18040627C(a1 - 32, a2, v7, a3);
      if ( v8 < 0 )
      {
        v16 = 0LL;
        v9 = *(__int64 (__fastcall **)(__int64, HSTRING, __int64 *))(*(_QWORD *)(a1 + 16) + 48LL);
        sub_18001757C(&v16);
        v8 = v9(a1 + 16, a2, &v16);
        if ( v8 >= 0 )
        {
          v13 = a1 - 32;
          v14 = v16;
          StringRawBuffer = WindowsGetStringRawBuffer(a2, 0LL);
          v8 = sub_1803FCF10(a3, &StringRawBuffer, &v14, (int *)(a1 + 180), &v13);
          if ( v8 >= 0 )
            sub_180404B50(a1 - 32);
        }
        sub_18001757C(&v16);
      }
    }
  }
  else
  {
    v11 = *(_QWORD *)(a1 + 152);
    if ( v11 )
      return (unsigned int)(*(__int64 (__fastcall **)(__int64, HSTRING, _QWORD *))(*(_QWORD *)v11 + 48LL))(v11, a2, a3);
    else
      return 0;
  }
  return (unsigned int)v8;
}
