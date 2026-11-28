/*
 * XREFs of sub_1804233D0 @ 0x1804233D0
 * Callers:
 *     <none>
 * Callees:
 *     sub_180034C40 @ 0x180034C40 (sub_180034C40.c)
 *     sub_1800D1940 @ 0x1800D1940 (sub_1800D1940.c)
 *     __security_check_cookie @ 0x180114150 (__security_check_cookie.c)
 *     _guard_dispatch_icall_nop @ 0x180153CB0 (_guard_dispatch_icall_nop.c)
 *     sub_18042254C @ 0x18042254C (sub_18042254C.c)
 *     ??1?$basic_stringbuf@DU?$char_traits@D@std@@V?$allocator@D@2@@std@@UEAA@XZ_37 @ 0x180422860 (--1-$basic_stringbuf@DU-$char_traits@D@std@@V-$allocator@D@2@@std@@UEAA@XZ_37.c)
 *     sub_18042369C @ 0x18042369C (sub_18042369C.c)
 *     sub_18042394C @ 0x18042394C (sub_18042394C.c)
 */

__int64 __fastcall sub_1804233D0(__int64 a1, __int64 a2, __int64 a3)
{
  __int64 *ppv; // rdi
  HRESULT Instance; // eax
  unsigned int v8; // ebx
  int v9; // edx
  _QWORD v11[40]; // [rsp+30h] [rbp-168h] BYREF
  _UNKNOWN *retaddr; // [rsp+198h] [rbp+0h]

  sub_18042254C((__int64)v11, (__int64)"TaskServerDelegateStart");
  v11[0] = off_1805E8FC8;
  sub_18042369C(v11);
  ppv = (__int64 *)(a1 + 16);
  sub_180034C40(ppv);
  Instance = CoCreateInstance(&stru_180677C10, 0LL, 4u, &stru_18066A940, (LPVOID *)ppv);
  v8 = Instance;
  if ( Instance >= 0 )
  {
    Instance = (*(__int64 (__fastcall **)(__int64, __int64, __int64))(*(_QWORD *)*ppv + 24LL))(*ppv, a2, a3);
    v8 = Instance;
    if ( Instance >= 0 )
    {
      sub_18042394C(v11);
      v8 = 0;
      goto LABEL_7;
    }
    v9 = 105;
  }
  else
  {
    v9 = 104;
  }
  sub_1800D1940((int)retaddr, v9, (int)"shell\\shell32\\createobjecttask.cpp", Instance);
LABEL_7:
  std::stringbuf::~stringbuf(v11);
  return v8;
}
